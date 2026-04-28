modded class PlayerBase
{
	// Глобальные списки админских предметов
	private ref TStringArray obfv_AdminClothes		= new TStringArray; // Список админской одежды
	private ref TStringArray obfv_AdminArmbands 	= new TStringArray;; // Список админских повязок
	private ref TStringArray obfv_AdminItems 		= new TStringArray;; // Список админских вещей (иные другие)

	void PlayerBase()
	{
		// Инициализируем списки
		obfm_InitAdminItems();
	}

	// Инициализация списков при загрузке класса
	void obfm_InitAdminItems()
	{
		// Админкая одежда на тело
		obfv_AdminClothes.Insert("BLANK_TTShirt_Admin");
		obfv_AdminClothes.Insert("BLANK_TTShirt_tAdmin");
		
		// Админские повязки
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Red");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Green");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Orange");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Pink");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_White");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Blue");
		obfv_AdminArmbands.Insert("BLANK_Tag_Admin_Purple");

		// Админкие вещи (дополнительно удаляются при смерти)
		obfv_AdminItems.Insert("BLANK_AK74");
		obfv_AdminItems.Insert("BLANK_FAL");
		obfv_AdminItems.Insert("BLANK_FAL_Mag1000");
		obfv_AdminItems.Insert("BLANK_FAL_Mag500");
		obfv_AdminItems.Insert("BLANK_FAL_Mag100");
		obfv_AdminItems.Insert("BLANK_AK74_Mag100");
		obfv_AdminItems.Insert("BLANK_AK74_Mag500");
		obfv_AdminItems.Insert("BLANK_AK74_Mag1000");
	}

	// Метод для проверки наличия админских предметов
	bool obfm_HasAdminItems()
	{
		// Проверяем слот "Body" на наличие админской одежды
		EntityAI obfv_bodyAttachment = FindAttachmentBySlotName("Body");
		if (obfv_bodyAttachment && obfv_AdminClothes.Find(obfv_bodyAttachment.GetType()) >= 0)
		{
			return true;
		}

		// Проверяем слот "Armband" на наличие админской повязки
		EntityAI obfv_armbandAttachment = FindAttachmentBySlotName("Armband");
		if (obfv_armbandAttachment && obfv_AdminArmbands.Find(obfv_armbandAttachment.GetType()) >= 0)
		{
			return true;
		}

		return false;
	}

    // Переопределение метода CanBeTargetedByAI для проверки, может ли игрок быть целью ИИ
    override bool CanBeTargetedByAI(EntityAI ai)
    {
		// Проверям есть ли на игроке админская вещь
        if(obfm_HasAdminItems()) 
		{
			return false;
		}

        // Если ни админская одежда, ни админский армбенд не обнаружены, вызываем базовый метод
        return super.CanBeTargetedByAI(ai) && !IsUnconscious() && !IsInVehicle();
    }

	// Метод, вызываемый при смерти игрока
	override void EEKilled(Object killer)
	{
		super.EEKilled(killer);

		// Получаем инвентарь игрока
		array<EntityAI> obfv_playerItems = new array<EntityAI>;
		GetInventory().EnumerateInventory(InventoryTraversalType.PREORDER, obfv_playerItems);

		// Удаляем админские предметы из инвентаря
		foreach (EntityAI obfv_item : obfv_playerItems)
		{
			if(obfv_item)
			{
				string obfv_itemType = obfv_item.GetType();
				if (obfv_AdminClothes.Find(obfv_itemType) >= 0 || obfv_AdminArmbands.Find(obfv_itemType) >= 0 || obfv_AdminItems.Find(obfv_itemType) >= 0)
				{
					GetGame().ObjectDelete(obfv_item);
				}
			}
		}
	}
}