#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SendNpcGiftDoneRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SENDGIFTEND_BD135C5B74D1AED7_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9BC7440)
#define MIHOYO_HYG_PERFORMANCE_SENDGIFTEND_BD135C5B74D1AED7__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC72A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SendGiftEnd_BD135C5B74D1AED7_TypeDefinitionIndex = 22387;

	class SendGiftEnd_BD135C5B74D1AED7 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDGIFTEND_BD135C5B74D1AED7__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::SendNpcGiftDoneRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDGIFTEND_BD135C5B74D1AED7_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
