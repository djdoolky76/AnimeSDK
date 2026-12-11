#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x13ED8E60)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_FIRSTPAYMENT_OFFSET UNITYSDK_OFFSET(0x13EDA250)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_VERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x13ED8350)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x13EDA240)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GooglePaymentNetworkRequest_TypeDefinitionIndex = 44221;

	class GooglePaymentNetworkRequest : public ::System::Object
	{
	public:
		// static const ::System::Int32 TimeoutSeconds = 0x14; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST__CTOR_OFFSET))(this);
		}

		static ::System::Void VerifyReceipt(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* E2ACECF897DF8E41)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_VERIFYRECEIPT_OFFSET))(FF476BB720E7B830, FB92772C92E62459, E2ACECF897DF8E41);
		}

		static ::System::Void CreateOrder(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B0393AEA84A6B470)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET))(FF476BB720E7B830, FB92772C92E62459, B0393AEA84A6B470);
		}

		static ::System::Void FirstPayment(::MiHoYo::SDK::AccountModel* FF476BB720E7B830, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* BE216AC87A34B1B9)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_FIRSTPAYMENT_OFFSET))(FF476BB720E7B830, FB92772C92E62459, BE216AC87A34B1B9);
		}
	};
}
