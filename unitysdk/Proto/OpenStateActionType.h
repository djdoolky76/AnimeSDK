#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OpenStateActionType_TypeDefinitionIndex = 37599;

	enum class OpenStateActionType : ::System::Int32
	{
		OpenStateActNone = 0,
		OpenStateActUnlockStar = 1,
		OpenStateActLockStar = 2,
		OpenStateActToggleGameClockSync = 3,
		OpenStateActOpenTargetState = 4,
		OpenStateActCloseTargetState = 5,
		OpenStateActRefreshOutSceneFish = 6,
		OpenStateActSetHouseGadgetState = 7,
		OpenStateActHandbookOpenGallery = 8,
		OpenStateActSetMilestoneDailyTaskUnlock = 11,
		OpenStateActSetMilestoneDailyTaskAmplification = 12,
		OpenStateActRefreshMilestoneDailyTask = 13,
		OpenStateActRaiseWarehouseCapacity = 14,
		OpenStateActSendLetters = 15,
		OpenStateActSendLettersByGlobalMemory = 16,
		OpenStateActOpenSceneEntityGuideMark = 17,
		OpenStateActRefreshTask = 18,
		OpenStateActDispatchMuseumCoupon = 19,
		OpenStateActCreateMuseumDisplayEntity = 20,
		OpenStateActRefreshMuseumSouvenirShop = 21,
		OpenStateActSetStoreLevel = 22,
		OpenStateActMainSceneAddExtraCropNum = 23,
		OpenStateActExtraLucaHeartEffectSlot = 24,
		OpenStateActReplaceMainSceneResource = 25,
		OpenStateActUnlockCookware = 26,
		OpenStateActUnlockWeather = 27,
		OpenStateActAddNpcSettleDownNum = 28,
		OpenStateActUnlockFertilizer = 29,
		OpenStateActUnlockCropTag = 30,
		OpenStateActSetPlantLevel = 31,
	};
}
