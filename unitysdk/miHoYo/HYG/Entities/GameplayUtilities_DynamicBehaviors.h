#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DYNAMICBEHAVIORS_GETBEHAVIORTAGBYATLTAG_OFFSET UNITYSDK_OFFSET(0x99FE410)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DYNAMICBEHAVIORS_GETBEHAVIORTAGBYPERFORMHOLDABLECONFIGID_OFFSET UNITYSDK_OFFSET(0x99FE270)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_DynamicBehaviors_TypeDefinitionIndex = 22191;

	class GameplayUtilities_DynamicBehaviors : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetBehaviorTagByPerformHoldableConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DYNAMICBEHAVIORS_GETBEHAVIORTAGBYPERFORMHOLDABLECONFIGID_OFFSET))(A798D77589A1327C);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetBehaviorTagByAtlTag(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DYNAMICBEHAVIORS_GETBEHAVIORTAGBYATLTAG_OFFSET))(AE3EDE2EB4DC8564);
		}
	};
}
