#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class SteamPayInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x13E6E6B0)
#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_DEDUCT_OFFSET UNITYSDK_OFFSET(0x13E6F8C0)
#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_GETPRICETIER_OFFSET UNITYSDK_OFFSET(0x13E6E3B0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int SteamPaymentNetworkRequest_TypeDefinitionIndex = 44061;

	class SteamPaymentNetworkRequest : public ::System::Object
	{
	public:
		// static const ::System::Int32 TimeoutSeconds = 0x14; // 0x0

		static ::System::Void GetPriceTier(::System::String* AEB04529AB7DE2B4, ::System::String* FC7D6E50C28365B7, ::System::String* B1CAC5B65B1ADC82, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B0963395BF6973CB)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_GETPRICETIER_OFFSET))(AEB04529AB7DE2B4, FC7D6E50C28365B7, B1CAC5B65B1ADC82, B0963395BF6973CB);
		}

		static ::System::Void CreateOrder(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::MiHoYo::SDK::PC::OS::SteamPayInfo* FB92772C92E62459, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B0393AEA84A6B470)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::SteamPayInfo*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET))(FF476BB720E7B830, FB92772C92E62459, B0393AEA84A6B470);
		}

		static ::System::Void Deduct(::System::String* EB24717E1A9C4785, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* ACC0DEEBD3277A70)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_DEDUCT_OFFSET))(EB24717E1A9C4785, ACC0DEEBD3277A70);
		}
	};
}
