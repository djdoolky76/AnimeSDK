#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AffairData; }
namespace Proto { class SettleNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI { class NpcAffairSystem; }

#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9BBD6F0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS56_0__FINISHDAILYEVENT_B__0_OFFSET UNITYSDK_OFFSET(0x9BBE4F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSystem___c__DisplayClass56_0_TypeDefinitionIndex = 22368;

	class NpcAffairSystem___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcAffairSystem* __4__this; // 0x10
		::System::Action_1<::Proto::SettleNpcAffairRsp*>* callback; // 0x18
		::System::Action_1<::System::Int32>* resultCb; // 0x20
		::Proto::AffairData* data; // 0x28
		::System::UInt32 npcId; // 0x30
		::System::UInt32 affairId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::System::Void _FinishDailyEvent_b__0(::Proto::SettleNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS56_0__FINISHDAILYEVENT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
