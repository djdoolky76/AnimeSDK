#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AllocateNpcAffairRsp; }
namespace miHoYo::HYG::AI::BT { class TriggerNpcAffairNode; }

#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB6233F0)
#define MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___C__DISPLAYCLASS3_0__INITIALIZE_B__0_OFFSET UNITYSDK_OFFSET(0xB6234F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TriggerNpcAffairNode___c__DisplayClass3_0_TypeDefinitionIndex = 8247;

	class TriggerNpcAffairNode___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::TriggerNpcAffairNode* __4__this; // 0x10
		::System::UInt32 triggerType; // 0x18
		::System::Int32 token; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Initialize_b__0(::Proto::AllocateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRIGGERNPCAFFAIRNODE___C__DISPLAYCLASS3_0__INITIALIZE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
