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

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x140AC270)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET UNITYSDK_OFFSET(0x140AD590)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x140AD980)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x140AD730)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x140ADA80)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x140AC970)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET UNITYSDK_OFFSET(0x140ADDF0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x140ADC70)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET UNITYSDK_OFFSET(0x140AC850)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET UNITYSDK_OFFSET(0x140ACB30)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x140AC4E0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET UNITYSDK_OFFSET(0x140AC400)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET UNITYSDK_OFFSET(0x140AD8F0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x140AC250)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay_TypeDefinitionIndex = 45359;

	class PayManagerGooglePlay : public ::System::Object
	{
	public:
		// static const ::System::Int32 RESULT_TIMEOUT = -0x80000000; // 0x0
		// static const ::System::Int32 PLAY_ITEM_ALREADY_OWNED = 0x7; // 0x0
		::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* _lane; // 0x10
		::System::Action_1<::System::String*>* _actionPayCallback; // 0x18
		::System::Boolean _isPaying; // 0x20
		::System::Boolean _isAlertOpened; // 0x21

		::System::Void _ctor(::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* F90A5F8B815E47B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CTOR_OFFSET))(this, F90A5F8B815E47B3);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Void VerifyOrder(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459, ::System::Boolean FBE0735004E855C0)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET))(this, B31C0E1B0C48181F, FB92772C92E62459, FBE0735004E855C0);
		}

		::System::Void ProcessEntitlement(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET))(this, B31C0E1B0C48181F, FB92772C92E62459);
		}

		::System::Void OnPayCallbackSuccess(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void ConsumeIfRisk(::System::Int32 EFF6FE5826549D43, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* FB92772C92E62459)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET))(this, EFF6FE5826549D43, FB92772C92E62459);
		}

		::System::Void OnPayCallbackCancel(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void _ConsumeIfRisk_b__15_0(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* B1BA8735E0739B5A)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET))(this, B1BA8735E0739B5A);
		}

		static ::System::Void SDKVerifyReceipt(::MiHoYo::SDK::ReportStage B419F9428D2BF167, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B3024CD6CFE45067, ::System::Int32 F3EC16012EFA1CBC)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET))(B419F9428D2BF167, B3024CD6CFE45067, F3EC16012EFA1CBC);
		}

		static ::System::Void SDKReportPay(::MiHoYo::SDK::ReportStage B419F9428D2BF167, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B3024CD6CFE45067, ::MiHoYo::SDK::NetworkResponseModelEx* A936280392CF0003)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET))(B419F9428D2BF167, B3024CD6CFE45067, A936280392CF0003);
		}

		::System::Void OnPayCallbackFail(::System::String* F07B6055D5A1CF3E, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B3024CD6CFE45067, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET))(this, F07B6055D5A1CF3E, B3024CD6CFE45067, A315CCB7B9A70099);
		}

		::System::Void Pay(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* B26E828B2D4B0BD0)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET))(this, B26E828B2D4B0BD0);
		}

		::System::Void Pay_1(::System::String* E9562B4A250F596E, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET))(this, E9562B4A250F596E, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::JSONObject* GetDefaultBody()
		{
			return ((::MiHoYo::SDK::JSONObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET))();
		}
	};
}
