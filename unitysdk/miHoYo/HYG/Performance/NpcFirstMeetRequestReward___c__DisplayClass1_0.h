#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeFirstMeetRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCFIRSTMEETREQUESTREWARD___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAD16FE0)
#define MIHOYO_HYG_PERFORMANCE_NPCFIRSTMEETREQUESTREWARD___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xAD17140)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcFirstMeetRequestReward___c__DisplayClass1_0_TypeDefinitionIndex = 4967;

	class NpcFirstMeetRequestReward___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::UInt32 npcId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCFIRSTMEETREQUESTREWARD___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::TakeFirstMeetRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCFIRSTMEETREQUESTREWARD___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
