#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCSPECIALREWARD_GETNPCSPECIALREWARDID_OFFSET UNITYSDK_OFFSET(0x99ACFC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCSPECIALREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x99AD0F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcSpecialReward_TypeDefinitionIndex = 22147;

	class GameplayUtilities_NpcSpecialReward : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCSPECIALREWARD__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetNpcSpecialRewardId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCSPECIALREWARD_GETNPCSPECIALREWARDID_OFFSET))();
		}
	};
}
