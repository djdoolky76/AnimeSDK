#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class MmtManager_GeetestModel; }
namespace MiHoYo::SDK { class Web; }
namespace MiHoYo::SDK::PC::OS { class GeetestV4Model; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CLOSEGEETESTV4WEBVIEW_OFFSET UNITYSDK_OFFSET(0x13E41F10)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_1_OFFSET UNITYSDK_OFFSET(0x13E424B0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_2_OFFSET UNITYSDK_OFFSET(0x13E42770)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET UNITYSDK_OFFSET(0x13E419C0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ISGEETESTV4_OFFSET UNITYSDK_OFFSET(0x13E41AF0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONGETGEETESTRESULT_OFFSET UNITYSDK_OFFSET(0x13E417D0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONPAGERESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x13E41B90)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x13E41730)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGEERROR_OFFSET UNITYSDK_OFFSET(0x13E42030)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E42460)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CREATERISKCHECK_B__8_0_OFFSET UNITYSDK_OFFSET(0x13E422F0)
#define MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x13E424A0)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int RiskCheckManager_TypeDefinitionIndex = 43954;

	class RiskCheckManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::HoYoPass::RiskCheckManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::HoYoPass::RiskCheckManager**)Il2CppClass::FromTypeDefinitionIndex(RiskCheckManager_TypeDefinitionIndex)->GetStaticField(0x23C00, 2);
		}
		// static const ::System::String* MODULE_NAME; // 0x0
		// static const ::System::String* USE_V4; // 0x0
		::System::Action* OnRiskCheckCanceled; // 0x10
		::System::Action_1<::System::String*>* OnRiskCheckCompletes; // 0x18
		::System::Boolean riskCheckInProgress; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnWebPageClose(::MiHoYo::SDK::Web* BEAB263367AE2082)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGECLOSE_OFFSET))(this, BEAB263367AE2082);
		}

		::System::Void CreateRiskCheck(::MiHoYo::SDK::MmtManager_GeetestModel* A09269DC086DB7C1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MmtManager_GeetestModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_OFFSET))(this, A09269DC086DB7C1);
		}

		::System::Boolean IsGeetestV4(::MiHoYo::SDK::JSONNode* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ISGEETESTV4_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnPageResultCallback(::MiHoYo::SDK::Web* BB951F09868B51F5, ::MiHoYo::SDK::JSONNode* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONPAGERESULTCALLBACK_OFFSET))(this, BB951F09868B51F5, ADEAA7EFA6EC9F9F);
		}

		::System::Void OnWebPageError(::MiHoYo::SDK::Web* BB951F09868B51F5, ::System::Int32 EFF6FE5826549D43, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONWEBPAGEERROR_OFFSET))(this, BB951F09868B51F5, EFF6FE5826549D43, E4F2DCCA5EBA2BCF);
		}

		::System::Void CloseGeetestV4Webview(::MiHoYo::SDK::Web* BB951F09868B51F5)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CLOSEGEETESTV4WEBVIEW_OFFSET))(this, BB951F09868B51F5);
		}

		::System::Void OnGetGeetestResult(::System::Int32 A315CCB7B9A70099, ::System::String* E28572C707736FA6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_ONGETGEETESTRESULT_OFFSET))(this, A315CCB7B9A70099, E28572C707736FA6);
		}

		::System::Void _CreateRiskCheck_b__8_0(::System::Int32 A315CCB7B9A70099, ::System::String* FCABE821E58CF4CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER__CREATERISKCHECK_B__8_0_OFFSET))(this, A315CCB7B9A70099, FCABE821E58CF4CD);
		}

		::System::Void CreateRiskCheck_1(::System::String* E2A4AE243F50E14A, ::System::String* F020CA38EE957543, ::System::Boolean F8211BB14960B6DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_1_OFFSET))(this, E2A4AE243F50E14A, F020CA38EE957543, F8211BB14960B6DD);
		}

		::System::Void CreateRiskCheck_2(::MiHoYo::SDK::PC::OS::GeetestV4Model* A09269DC086DB7C1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GeetestV4Model*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_RISKCHECKMANAGER_CREATERISKCHECK_2_OFFSET))(this, A09269DC086DB7C1);
		}
	};
}
