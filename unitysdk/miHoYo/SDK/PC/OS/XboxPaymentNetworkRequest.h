#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::PC::OS { class XboxPayInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET UNITYSDK_OFFSET(0x141008C0)
#define MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_RETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x141013D0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int XboxPaymentNetworkRequest_TypeDefinitionIndex = 45586;

	class XboxPaymentNetworkRequest : public ::System::Object
	{
	public:
		// static const ::System::Int32 TimeoutSeconds = 0x14; // 0x0

		static ::System::Void DetectPay(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::MiHoYo::SDK::PC::OS::XboxPayInfo* FB92772C92E62459, ::System::String* B147425216D93239, ::System::String* F6118622ED155190, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET))(FF476BB720E7B830, FB92772C92E62459, B147425216D93239, F6118622ED155190, B3D271288425E9AB);
		}

		static ::System::Void RetrieveToken(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_RETRIEVETOKEN_OFFSET))(FF476BB720E7B830, B3D271288425E9AB);
		}
	};
}
