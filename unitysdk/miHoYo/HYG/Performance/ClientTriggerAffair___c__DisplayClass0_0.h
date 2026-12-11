#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClientTriggerAffairRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define MIHOYO_HYG_PERFORMANCE_CLIENTTRIGGERAFFAIR___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC4AB770)
#define MIHOYO_HYG_PERFORMANCE_CLIENTTRIGGERAFFAIR___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC4AB780)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ClientTriggerAffair___c__DisplayClass0_0_TypeDefinitionIndex = 13072;

	class ClientTriggerAffair___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::AI::NpcAffairStepClientData* data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTTRIGGERAFFAIR___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::ClientTriggerAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientTriggerAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTTRIGGERAFFAIR___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
