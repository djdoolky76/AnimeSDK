#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/ReportStage.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelGooglePlay; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1D62C0A0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET UNITYSDK_OFFSET(0x1D62C4D0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x1D62A310)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1D62BC00)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1D629ED0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1D62BE50)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET UNITYSDK_OFFSET(0x1D62A170)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x1D6295E0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET UNITYSDK_OFFSET(0x1D62C3C0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET UNITYSDK_OFFSET(0x1D62AAA0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x1D62A4F0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET UNITYSDK_OFFSET(0x1D62A420)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET UNITYSDK_OFFSET(0x1D62C650)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6295C0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay_TypeDefinitionIndex = 20590;

	class PayManagerGooglePlay : public ::System::Object
	{
	public:
		// static const ::System::Int32 RESULT_TIMEOUT = -0x80000000; // 0x0
		// static const ::System::Int32 PLAY_ITEM_ALREADY_OWNED = 0x7; // 0x0
		::System::Action_1<::System::String*>* _actionPayCallback; // 0x10
		::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* _lane; // 0x18
		::System::Boolean _isAlertOpened; // 0x20
		::System::Boolean _isPaying; // 0x21

		::System::Void _ctor(::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* lane)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CTOR_OFFSET))(this, lane);
		}

		::System::Void Pay(::System::String* jsonPayInfo, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET))(this, jsonPayInfo, callback);
		}

		::System::Void Pay_1(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* gamePayInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET))(this, gamePayInfo);
		}

		::System::Void VerifyOrder(::MiHoYo::SDK::AccountModel* account, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo, ::System::Boolean isSlient)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET))(this, account, payInfo, isSlient);
		}

		::System::Void OnPayCallbackFail(::System::String* msg, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* info, ::System::Int32 code)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET))(this, msg, info, code);
		}

		::System::Void OnPayCallbackCancel(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* info)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET))(this, info);
		}

		::System::Void OnPayCallbackSuccess(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* info)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET))(this, info);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Void ProcessEntitlement(::MiHoYo::SDK::AccountModel* account, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET))(this, account, payInfo);
		}

		::System::Void ConsumeIfRisk(::System::Int32 retcode, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET))(this, retcode, payInfo);
		}

		static ::MiHoYo::SDK::JSONObject* GetDefaultBody()
		{
			return ((::MiHoYo::SDK::JSONObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET))();
		}

		static ::System::Void SDKReportPay(::MiHoYo::SDK::ReportStage stage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* info, ::MiHoYo::SDK::NetworkResponseModelEx* response)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET))(stage, info, response);
		}

		static ::System::Void SDKVerifyReceipt(::MiHoYo::SDK::ReportStage stage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* info, ::System::Int32 portType)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET))(stage, info, portType);
		}

		::System::Void _ConsumeIfRisk_b__15_0(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* consumeResult)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET))(this, consumeResult);
		}
	};
}
