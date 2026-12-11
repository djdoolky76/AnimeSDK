#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::PC::OS { class EpicPayInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_EPICPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET UNITYSDK_OFFSET(0x13F3B2F0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int EpicPaymentNetworkRequest_TypeDefinitionIndex = 44407;

	class EpicPaymentNetworkRequest : public ::System::Object
	{
	public:
		static ::System::Void DetectPay(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::MiHoYo::SDK::PC::OS::EpicPayInfo* FB92772C92E62459, ::System::String* E313137650D60646, ::System::String* B147425216D93239, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::EpicPayInfo*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_EPICPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET))(B31C0E1B0C48181F, FB92772C92E62459, E313137650D60646, B147425216D93239, B3D271288425E9AB);
		}
	};
}
