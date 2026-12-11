#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class H5logFilterConfig; }
namespace MiHoYo::SDK { class HttpDnsBoxConfig; }
namespace MiHoYo::SDK { class HttpDnsPlusBoxConfig; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class KibanaNetBoxConfig; }
namespace MiHoYo::SDK { class KibanaPCBoxConfig; }
namespace MiHoYo::SDK { class LoginFlowNotificationBoxConfig; }
namespace MiHoYo::SDK { class LoginRecordBoxConfig; }
namespace MiHoYo::SDK { class NoticeNativeTaskConfig; }
namespace MiHoYo::SDK { class PS4BindMobileConfig; }
namespace MiHoYo::SDK { class PaymentCNBoxConfig; }
namespace MiHoYo::SDK { class ProtocolNativeTaskConfig; }
namespace MiHoYo::SDK { class TelemetryBoxConfig; }
namespace MiHoYo::SDK { class WebViewAPMBoxConfig; }
namespace MiHoYo::SDK { class WebViewRenderMethodBoxConfig; }
namespace MiHoYo::SDK { class WebViewReportBoxConfig; }
namespace System { class String; }

#define MIHOYO_SDK_BOXMODEL_CHECKDIVISORENABLE_OFFSET UNITYSDK_OFFSET(0x140C9D50)
#define MIHOYO_SDK_BOXMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x140C5BB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BoxModel_TypeDefinitionIndex = 45473;

	class BoxModel : public ::System::Object
	{
	public:
		::System::Int32 emailBindRemindInterval; // 0x10
		::System::Boolean emailBindRemind; // 0x14
		::System::Boolean disableEmailBindSkip; // 0x15
		::System::Boolean noticePreloadDisable; // 0x16
		::System::Boolean kcpEnable; // 0x17
		::System::Boolean modifyRealNameOtherVerify; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* pay_payco_centered_host; // 0x20
		::MiHoYo::SDK::KibanaNetBoxConfig* network_report_config; // 0x28
		::MiHoYo::SDK::KibanaPCBoxConfig* kibana_pc_config; // 0x30
		::MiHoYo::SDK::H5logFilterConfig* h5log_filter_config; // 0x38
		::System::Boolean webviewTrackEnable; // 0x40
		::System::Boolean enablelistPriceTierV2; // 0x41
		::System::Byte _padding1[0x6];
		::System::String* defaultOSPayDialogType; // 0x48
		::MiHoYo::SDK::PaymentCNBoxConfig* payment_cn_config; // 0x50
		::MiHoYo::SDK::TelemetryBoxConfig* telemetry_config; // 0x58
		::System::Boolean enable_web_dpi; // 0x60
		::System::Byte _padding2[0x7];
		::MiHoYo::SDK::HttpDnsBoxConfig* httpdns_config; // 0x68
		::MiHoYo::SDK::HttpDnsPlusBoxConfig* httpdns_plus_config; // 0x70
		::System::String* hoyoplay_auth_login_ignore; // 0x78
		::MiHoYo::SDK::WebViewAPMBoxConfig* webview_apm_config; // 0x80
		::MiHoYo::SDK::WebViewReportBoxConfig* webview_report_config; // 0x88
		::System::Int32 list_goods_work_mode; // 0x90
		::System::Int32 google_product_info_retry_count; // 0x94
		::System::Int32 kibana_ps_log_method; // 0x98
		::System::Byte _padding3[0x4];
		::MiHoYo::SDK::WebViewRenderMethodBoxConfig* webview_rendermethod_config; // 0xA0
		::System::String* webview_async_init; // 0xA8
		::System::Boolean enable_webview_joypad; // 0xB0
		::System::Byte _padding4[0x7];
		::MiHoYo::SDK::LoginFlowNotificationBoxConfig* login_flow_notification; // 0xB8
		::System::Boolean enable_register_autologin; // 0xC0
		::System::Boolean enable_logout_ann_redpoint; // 0xC1
		::System::Byte _padding5[0x6];
		::MiHoYo::SDK::LoginRecordBoxConfig* login_record_config; // 0xC8
		::System::Int32 launch_user_agreement_timeout; // 0xD0
		::System::Int32 console_collectionsid_timeout; // 0xD4
		::System::String* block_unsupported_region; // 0xD8
		::System::Int32 apm_ftc_switch_type; // 0xE0
		::System::Boolean webview_module_fallback; // 0xE4
		::System::Boolean enable_spint_prodqa_realname; // 0xE5
		::System::Boolean webview_enable_delegate_esc; // 0xE6
		::System::Byte _padding6[0x1];
		::MiHoYo::SDK::PS4BindMobileConfig* ps4_bind_mobile_config; // 0xE8
		::System::Boolean domain_region_enable; // 0xF0
		::System::Byte _padding7[0x7];
		::MiHoYo::SDK::NoticeNativeTaskConfig* notice_native_task_config; // 0xF8
		::MiHoYo::SDK::ProtocolNativeTaskConfig* protocol_native_task_config; // 0x100
		::System::Boolean enable_separate_render_method; // 0x108
		::System::Byte _padding8[0x7];
		::System::String* vox_asr_config; // 0x110
		::System::String* translate_config; // 0x118
		::System::Boolean disable_device_limit; // 0x120

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* A218E90267692F4A)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BOXMODEL__CTOR_OFFSET))(this, A218E90267692F4A);
		}

		static ::System::Boolean CheckDivisorEnable(::System::Int32 B45CA4A2D676CCC7)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BOXMODEL_CHECKDIVISORENABLE_OFFSET))(B45CA4A2D676CCC7);
		}
	};
}
