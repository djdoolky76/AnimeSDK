#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionSourceType_TypeDefinitionIndex = 17747;

	enum class ConditionSourceType : ::System::Int32
	{
		None = 0,
		PlayerTracker = 1,
		BlueprintDecoration = 2,
		MitaiOrderRelease = 3,
		MitaiOrderUnlock = 4,
		MuseumUnlock = 5,
		MuseumFinish = 6,
		OpenState = 7,
		Achievement = 8,
		Recipe = 9,
		PlantTree = 10,
		Stock = 11,
		Gm = 12,
		NpcTaskRefresh = 13,
		NpcFavorUnlock = 14,
		NpcHomeQuest = 15,
		NpcInteract = 16,
		DailyTaskShow = 17,
		NpcTracker = 18,
		NpcTrackerMount = 19,
		NpcTrackerUnmount = 20,
		StellarSeaStar = 21,
		MiChapterStart = 22,
		MiTaskStart = 23,
		MiTaskFinish = 24,
		MiTaskFail = 25,
		MainCampActivateDecoration = 26,
		MainCampDeactivateDecoration = 27,
		NpcAffairStep = 28,
		NpcAffairTrigger = 29,
		NpcHomeQuestVisible = 30,
		CookRecipeCategory = 31,
		NpcAffairSubmitItem = 32,
		NpcSpecialInteractQte = 33,
		WeatherExtendUnlock = 34,
		ChefLevelUnlock = 35,
		MiTaskFlow = 36,
		NpcEventFurniture = 37,
		DefaultSceneOccupyActivate = 38,
		DefaultSceneOccupyDeactivate = 39,
		ActivityGadgetRefresh = 40,
		NpcAffairStepFreeze = 41,
		CropPlantLevelUpgrade = 42,
		Max = 65536,
	};
}
