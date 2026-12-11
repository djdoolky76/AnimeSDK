#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCFIRSTMEET_GETNPCFIRSTMEETREWARDITEMDEFAULT_OFFSET UNITYSDK_OFFSET(0x9964420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCFIRSTMEET_GETNPCFIRSTMEETREWARDITEM_OFFSET UNITYSDK_OFFSET(0x9963D20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcFirstMeet_TypeDefinitionIndex = 22109;

	class GameplayUtilities_NpcFirstMeet : public ::System::Object
	{
	public:
		static ::System::UInt32 GetNpcFirstMeetRewardItem(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCFIRSTMEET_GETNPCFIRSTMEETREWARDITEM_OFFSET))(B5E838D11F7E6DA5, A49D34EC4D431153);
		}

		static ::System::UInt32 GetNpcFirstMeetRewardItemDefault(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCFIRSTMEET_GETNPCFIRSTMEETREWARDITEMDEFAULT_OFFSET))(B5E838D11F7E6DA5);
		}
	};
}
