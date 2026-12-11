#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_ReportActionId.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_ReportLevel.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_ReportStage.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_ReportType.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/ReportManager_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }

#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_BUSINESSREPORT_OFFSET UNITYSDK_OFFSET(0x14081D00)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_DEBUG_OFFSET UNITYSDK_OFFSET(0x1407FDF0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_ERROR_OFFSET UNITYSDK_OFFSET(0x1406DEB0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_GETMINORLOGSTOREURL_OFFSET UNITYSDK_OFFSET(0x1407ED30)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_H5LOGREPORT_OFFSET UNITYSDK_OFFSET(0x140816B0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_INFO_OFFSET UNITYSDK_OFFSET(0x1406BFF0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PARSEANDREPORT_OFFSET UNITYSDK_OFFSET(0x140817D0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PREPBUSINESSREPORT_OFFSET UNITYSDK_OFFSET(0x1407E650)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_REPORTBYLEVEL_OFFSET UNITYSDK_OFFSET(0x1407FFD0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_SETREPORTTARGET_OFFSET UNITYSDK_OFFSET(0x1407E940)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_VALIDATECONTENT_OFFSET UNITYSDK_OFFSET(0x1407F9F0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_WARNING_OFFSET UNITYSDK_OFFSET(0x14080050)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1407E8F0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1407E930)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int ReportManager_TypeDefinitionIndex = 45245;

	class ReportManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::HoYoPass::ReportManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::HoYoPass::ReportManager**)Il2CppClass::FromTypeDefinitionIndex(ReportManager_TypeDefinitionIndex)->GetStaticField(0x235E8, 2);
		}
		// static const ::System::String* SUPER_MODULE; // 0x0
		// static const ::System::String* CPP_MODULE; // 0x0
		// static const ::System::String* REPORT_ACTION_ID; // 0x0
		// static const ::System::String* MODULE; // 0x0
		// static const ::System::String* REPORT_TYPE; // 0x0
		// static const ::System::String* REPORT_STAGE; // 0x0
		// static const ::System::String* REPORT_DATA; // 0x0
		// static const ::System::String* EVENT_NAME; // 0x0
		// static const ::System::String* TK_CODE; // 0x0
		// static const ::System::String* TK_MESSAGE; // 0x0
		// static const ::System::String* MESSAGE; // 0x0
		// static const ::System::String* MINOR_LOG_STORE_TOPIC; // 0x0
		// static const ::System::String* MINOR_LOG_STORE_NAME; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void PrepBusinessReport(::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportActionId F81B5A7F1F3C11B0, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportType FD9E1EC66B633857, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportStage B06DA1C76563C608, ::MiHoYo::SDK::JSONObject* A699E8CF056A9912)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportActionId, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportStage, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PREPBUSINESSREPORT_OFFSET))(this, F81B5A7F1F3C11B0, FD9E1EC66B633857, B06DA1C76563C608, A699E8CF056A9912);
		}

		::System::Void SetReportTarget(::MiHoYo::SDK::HoYoPass::ReportManager_LogLevel B57679FD36638941)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::HoYoPass::ReportManager_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_SETREPORTTARGET_OFFSET))(this, B57679FD36638941);
		}

		::System::Boolean ValidateContent(::MiHoYo::SDK::JSONNode* EE7BAD7D08F5004D)
		{
			return ((::System::Boolean(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_VALIDATECONTENT_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void Debug(::System::String* F0F6F3F0541E783C, ::System::String* AE7193F34748BCC2, ::System::String* F07B6055D5A1CF3E, ::System::Int32 FAB048C9388FFB66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_DEBUG_OFFSET))(this, F0F6F3F0541E783C, AE7193F34748BCC2, F07B6055D5A1CF3E, FAB048C9388FFB66);
		}

		::System::Void ReportByLevel(::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportLevel B87F71C1D8C0A03E, ::System::String* F0F6F3F0541E783C, ::System::String* AE7193F34748BCC2, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ReportLevel, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_REPORTBYLEVEL_OFFSET))(this, B87F71C1D8C0A03E, F0F6F3F0541E783C, AE7193F34748BCC2, F07B6055D5A1CF3E);
		}

		::System::String* GetMinorLogStoreUrl(::System::String* F5A00129B31EBC0C, ::System::String* E01E628755333133)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_GETMINORLOGSTOREURL_OFFSET))(this, F5A00129B31EBC0C, E01E628755333133);
		}

		::System::Void Error(::System::String* F0F6F3F0541E783C, ::System::String* AE7193F34748BCC2, ::System::String* F07B6055D5A1CF3E, ::System::Int32 FAB048C9388FFB66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_ERROR_OFFSET))(this, F0F6F3F0541E783C, AE7193F34748BCC2, F07B6055D5A1CF3E, FAB048C9388FFB66);
		}

		::System::Void Info(::System::String* F0F6F3F0541E783C, ::System::String* AE7193F34748BCC2, ::System::String* F07B6055D5A1CF3E, ::System::Int32 FAB048C9388FFB66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_INFO_OFFSET))(this, F0F6F3F0541E783C, AE7193F34748BCC2, F07B6055D5A1CF3E, FAB048C9388FFB66);
		}

		::System::Void Warning(::System::String* F0F6F3F0541E783C, ::System::String* AE7193F34748BCC2, ::System::String* F07B6055D5A1CF3E, ::System::Int32 FAB048C9388FFB66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_WARNING_OFFSET))(this, F0F6F3F0541E783C, AE7193F34748BCC2, F07B6055D5A1CF3E, FAB048C9388FFB66);
		}

		::System::Void H5logReport(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_H5LOGREPORT_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void ParseAndReport(::MiHoYo::SDK::JSONNode* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PARSEANDREPORT_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void BusinessReport(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_BUSINESSREPORT_OFFSET))(this, EE7BAD7D08F5004D);
		}
	};
}
