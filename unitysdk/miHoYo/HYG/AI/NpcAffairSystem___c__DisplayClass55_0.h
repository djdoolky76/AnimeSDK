#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS55_0__CLEARDAILYEVENT_B__0_OFFSET UNITYSDK_OFFSET(0x9BBE4C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS55_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9BB72F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSystem___c__DisplayClass55_0_TypeDefinitionIndex = 22367;

	class NpcAffairSystem___c__DisplayClass55_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* resultCb; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS55_0__CTOR_OFFSET))(this);
		}

		::System::Void _ClearDailyEvent_b__0(::System::Int32 EFF6FE5826549D43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS55_0__CLEARDAILYEVENT_B__0_OFFSET))(this, EFF6FE5826549D43);
		}
	};
}
