#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/SdkReport/BuryPointType.h"
#include "unitysdk/MiHoYo/SDK/SdkReport/EventType.h"
#include "unitysdk/MiHoYo/SDK/SdkReport/StageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class MiHoYoSDKWebViewManager; }
namespace MiHoYo::SDK::ReporterUtil { class ReporterDataItem; }
namespace MiHoYo::SDK::ReporterUtil { class ReporterDataSequence; }
namespace MiHoYo::SDK::ReporterUtil { class ReporterEvent; }
namespace MiHoYo::SDK::ReporterUtil { template <typename T> class AnalyzerResult_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BEGIN_OFFSET UNITYSDK_OFFSET(0x8399BE0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_1_OFFSET UNITYSDK_OFFSET(0x839C3D0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET UNITYSDK_OFFSET(0x839C3A0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0x8399590)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_END_OFFSET UNITYSDK_OFFSET(0x839A3F0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_EVENT_OFFSET UNITYSDK_OFFSET(0x839ACC0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETEVENTNAME_OFFSET UNITYSDK_OFFSET(0x8398DA0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETSTAGENAME_OFFSET UNITYSDK_OFFSET(0x839AD80)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GET_USERINPUTEVENT_OFFSET UNITYSDK_OFFSET(0x839BED0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEGUIEEVENTSIFNEED_OFFSET UNITYSDK_OFFSET(0x8399640)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEPAINTIFNEED_OFFSET UNITYSDK_OFFSET(0x839C100)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEREPORTSFROMWEBVIEW_OFFSET UNITYSDK_OFFSET(0x8399E10)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEUPDATEIFNEED_OFFSET UNITYSDK_OFFSET(0x839B5F0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_ITEM_OFFSET UNITYSDK_OFFSET(0x839A6B0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_LASTENDEDITEM_OFFSET UNITYSDK_OFFSET(0x839B740)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTER_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0x839C290)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0x839B050)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORT_OFFSET UNITYSDK_OFFSET(0x839A8D0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STAGE_OFFSET UNITYSDK_OFFSET(0x839AB50)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STARTAUTOREPORT_OFFSET UNITYSDK_OFFSET(0x839BD40)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STOPAUTOREPORT_OFFSET UNITYSDK_OFFSET(0x8398CC0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_USEDEFAULTAUTOREPORT_OFFSET UNITYSDK_OFFSET(0x839BB40)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8398E30)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8398E80)

namespace MiHoYo::SDK::SdkReport
{
	inline static constexpr unsigned int SdkReportCenter_TypeDefinitionIndex = 45908;

	class SdkReportCenter : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::SdkReport::SdkReportCenter** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::SdkReport::SdkReportCenter**)Il2CppClass::FromTypeDefinitionIndex(SdkReportCenter_TypeDefinitionIndex)->GetStaticField(0x4940, 2);
		}
		// static const ::System::String* UserInputEventName; // 0x0
		// static const ::System::String* BrowserRenderTimeEventName; // 0x0
		// static const ::System::String* UnityFrameTimeEventName; // 0x0
		// static const ::System::String* LButtonDown; // 0x0
		// static const ::System::String* LButtonUp; // 0x0
		// static const ::System::String* MButtonDown; // 0x0
		// static const ::System::String* MButtonUp; // 0x0
		// static const ::System::String* RButtonDown; // 0x0
		// static const ::System::String* RButtonUp; // 0x0
		// static const ::System::String* KeyDown; // 0x0
		// static const ::System::String* KeyUp; // 0x0
		// static const ::System::String* FrameInBrowser; // 0x0
		// static const ::System::String* FrameToScreen; // 0x0
		// static const ::System::String* FrameTotalGame; // 0x0
		// static const ::System::Int64 FrameTimeAutoReportInterval = 0xEA60; // 0x0
		// static const ::System::String* LButtonGameName; // 0x0
		// static const ::System::String* RButtonGameName; // 0x0
		// static const ::System::String* MButtonGameName; // 0x0
		::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::SdkReport::EventType, ::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::SdkReport::StageType, ::System::String*>*>* nameDic; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER__CTOR_OFFSET))(this);
		}

		::System::Void StopAutoReport(::MiHoYo::SDK::SdkReport::EventType B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STOPAUTOREPORT_OFFSET))(this, B17296B5C88A8355);
		}

		::System::Void ClearData(::System::String* AE7193F34748BCC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CLEARDATA_OFFSET))(this, AE7193F34748BCC2);
		}

		::System::Void HandleGUIEeventsIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEGUIEEVENTSIFNEED_OFFSET))(this, FC68B34C4889EBAD);
		}

		::System::Void HandleReportsFromWebView(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD, ::System::Int32 F587995595C81441, ::System::Int64 AB93684A7A97751E, ::System::Int64 E29EFD2335B6513F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEREPORTSFROMWEBVIEW_OFFSET))(this, FC68B34C4889EBAD, F587995595C81441, AB93684A7A97751E, E29EFD2335B6513F);
		}

		::System::Void End(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6, ::MiHoYo::SDK::SdkReport::StageType F9FFA2AEF93F2DFF, ::System::Int32 E824A337DEB54487, ::System::Nullable_1<::System::DateTime> EB318F44D36F321F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_END_OFFSET))(this, A316999D2A0D2CF6, F9FFA2AEF93F2DFF, E824A337DEB54487, EB318F44D36F321F);
		}

		::System::Void ReportPerformanceInfo(::MiHoYo::SDK::JSONNode* AEDF736AC38FC1BF, ::System::String* F5A00129B31EBC0C, ::System::Double A5A752AB5AF534A8, ::System::String* AEB3F49B46F918B6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Double, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTPERFORMANCEINFO_OFFSET))(this, AEDF736AC38FC1BF, F5A00129B31EBC0C, A5A752AB5AF534A8, AEB3F49B46F918B6);
		}

		::System::String* GetStageName(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6, ::MiHoYo::SDK::SdkReport::StageType F9FFA2AEF93F2DFF)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETSTAGENAME_OFFSET))(this, A316999D2A0D2CF6, F9FFA2AEF93F2DFF);
		}

		::System::Void HandleUpdateIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEUPDATEIFNEED_OFFSET))(this, FC68B34C4889EBAD);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* LastEndedItem(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6, ::MiHoYo::SDK::SdkReport::StageType F9FFA2AEF93F2DFF)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_LASTENDEDITEM_OFFSET))(this, A316999D2A0D2CF6, F9FFA2AEF93F2DFF);
		}

		::System::Void Report(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD, ::MiHoYo::SDK::SdkReport::EventType B17296B5C88A8355, ::MiHoYo::SDK::SdkReport::StageType FCA1B40E26D69962, ::System::Int64 AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORT_OFFSET))(this, FC68B34C4889EBAD, B17296B5C88A8355, FCA1B40E26D69962, AFD5C6E23FE127FA);
		}

		::System::Void UseDefaultAutoReport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_USEDEFAULTAUTOREPORT_OFFSET))(this);
		}

		::System::Void StartAutoReport(::MiHoYo::SDK::SdkReport::EventType B17296B5C88A8355, ::System::Int64 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STARTAUTOREPORT_OFFSET))(this, B17296B5C88A8355, A464EDA5FEB20ECB);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterEvent* get_UserInputEvent()
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GET_USERINPUTEVENT_OFFSET))(this);
		}

		::System::String* GetEventName(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETEVENTNAME_OFFSET))(this, A316999D2A0D2CF6);
		}

		::System::Void Begin(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6, ::MiHoYo::SDK::SdkReport::StageType F9FFA2AEF93F2DFF, ::System::Int32 E824A337DEB54487, ::System::Nullable_1<::System::DateTime> EB318F44D36F321F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BEGIN_OFFSET))(this, A316999D2A0D2CF6, F9FFA2AEF93F2DFF, E824A337DEB54487, EB318F44D36F321F);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterEvent* Event(::MiHoYo::SDK::SdkReport::EventType B17296B5C88A8355)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterEvent*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_EVENT_OFFSET))(this, B17296B5C88A8355);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Item(::MiHoYo::SDK::SdkReport::EventType A316999D2A0D2CF6, ::MiHoYo::SDK::SdkReport::StageType F9FFA2AEF93F2DFF, ::System::Int32 A49D34EC4D431153)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataItem*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_ITEM_OFFSET))(this, A316999D2A0D2CF6, F9FFA2AEF93F2DFF, A49D34EC4D431153);
		}

		::System::Void HandlePaintIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD, ::System::Boolean A9AA80E18C8917E1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEPAINTIFNEED_OFFSET))(this, FC68B34C4889EBAD, A9AA80E18C8917E1);
		}

		::System::Void Reporter_AutoReport(::MiHoYo::SDK::ReporterUtil::ReporterEvent* E2BC5F5CB3DD818F, ::System::String* F0E30BBDBC91BEFB, ::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, ::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTER_AUTOREPORT_OFFSET))(this, E2BC5F5CB3DD818F, F0E30BBDBC91BEFB, EA4F97DD668BF1E6);
		}

		::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* Stage(::MiHoYo::SDK::SdkReport::EventType B17296B5C88A8355, ::MiHoYo::SDK::SdkReport::StageType FCA1B40E26D69962)
		{
			return ((::MiHoYo::SDK::ReporterUtil::ReporterDataSequence*(*)(::PVOID, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STAGE_OFFSET))(this, B17296B5C88A8355, FCA1B40E26D69962);
		}

		::System::Void BuryPoint(::System::Object* E2BC5F5CB3DD818F, ::MiHoYo::SDK::SdkReport::BuryPointType F001312809ED3B48, ::System::Int32 F587995595C81441, ::System::Int64 AB93684A7A97751E, ::System::Int64 E29EFD2335B6513F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET))(this, E2BC5F5CB3DD818F, F001312809ED3B48, F587995595C81441, AB93684A7A97751E, E29EFD2335B6513F);
		}

		::System::Void BuryPoint_1(::MiHoYo::SDK::MiHoYoSDKWebViewManager* FC68B34C4889EBAD, ::MiHoYo::SDK::SdkReport::BuryPointType F001312809ED3B48, ::System::Int32 F587995595C81441, ::System::Int64 AB93684A7A97751E, ::System::Int64 E29EFD2335B6513F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_1_OFFSET))(this, FC68B34C4889EBAD, F001312809ED3B48, F587995595C81441, AB93684A7A97751E, E29EFD2335B6513F);
		}
	};
}
