#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SendNpcGiftDoneRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SENDGIFTFAILED___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB454B30)
#define MIHOYO_HYG_PERFORMANCE_SENDGIFTFAILED___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB454CD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SendGiftFailed___c__DisplayClass1_0_TypeDefinitionIndex = 921;

	class SendGiftFailed___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDGIFTFAILED___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::SendNpcGiftDoneRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDGIFTFAILED___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
