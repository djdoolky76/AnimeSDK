#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/SDK/UniWebViewMessage.h"

namespace MiHoYo::SDK { class MmtManager_GeetestModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_MMTMANAGER_CREATEMMT_OFFSET UNITYSDK_OFFSET(0x13EE04E0)
#define MIHOYO_SDK_MMTMANAGER_GETMMTHEADER_OFFSET UNITYSDK_OFFSET(0x13EE0D60)
#define MIHOYO_SDK_MMTMANAGER_GETMMTRESULT_OFFSET UNITYSDK_OFFSET(0x13EE00E0)
#define MIHOYO_SDK_MMTMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x13EDFE40)
#define MIHOYO_SDK_MMTMANAGER_ONMMTCALLBACK_OFFSET UNITYSDK_OFFSET(0x13EE04C0)
#define MIHOYO_SDK_MMTMANAGER_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x13EE0AF0)
#define MIHOYO_SDK_MMTMANAGER_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x13EE0B40)
#define MIHOYO_SDK_MMTMANAGER_REQUESTCHECK_OFFSET UNITYSDK_OFFSET(0x13EE05E0)
#define MIHOYO_SDK_MMTMANAGER_SHOWMMTWEB_OFFSET UNITYSDK_OFFSET(0x13EE0140)
#define MIHOYO_SDK_MMTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13EE0480)
#define MIHOYO_SDK_MMTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x13EE0130)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MmtManager_TypeDefinitionIndex = 44235;

	class MmtManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::MmtManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::MmtManager**)Il2CppClass::FromTypeDefinitionIndex(MmtManager_TypeDefinitionIndex)->GetStaticField(0x237E0, 2);
		}
		// static const ::System::String* MMT_ID; // 0x0
		// static const ::System::String* GEETEST_C; // 0x0
		// static const ::System::String* GEETEST_S; // 0x0
		// static const ::System::String* GEETEST_V; // 0x0
		// static const ::System::String* HEADER_RISKY; // 0x0
		::System::Action_2<::System::Int32, ::System::String*>* OnGetMmtResult; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::UniWebViewMessage E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UniWebViewMessage))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void ShowMmtWeb(::MiHoYo::SDK::MmtManager_GeetestModel* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MmtManager_GeetestModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_SHOWMMTWEB_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}

		::System::Void OnMmtCallback(::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB, ::System::Int32 A315CCB7B9A70099, ::System::String* FCABE821E58CF4CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_ONMMTCALLBACK_OFFSET))(this, B3D271288425E9AB, A315CCB7B9A70099, FCABE821E58CF4CD);
		}

		::System::Void CreateMmt(::System::String* F74E138071176FEB, ::System::String* F5A00129B31EBC0C, ::System::String* E0EC487C0A5E5D89, ::System::String* F8D7FB4B0F2568F0, ::System::String* AE4DB40A1A88B7F9, ::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_CREATEMMT_OFFSET))(this, F74E138071176FEB, F5A00129B31EBC0C, E0EC487C0A5E5D89, F8D7FB4B0F2568F0, AE4DB40A1A88B7F9, B3D271288425E9AB);
		}

		::System::Void OnPageClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_ONPAGECLOSE_OFFSET))(this);
		}

		::System::Void OnPageError(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_ONPAGEERROR_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void GetMmtResult(::System::Int32 B8B007D6F7F41854, ::System::String* FCABE821E58CF4CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_GETMMTRESULT_OFFSET))(this, B8B007D6F7F41854, FCABE821E58CF4CD);
		}

		::System::Void RequestCheck(::System::String* F74E138071176FEB, ::System::String* F5A00129B31EBC0C, ::System::String* E0EC487C0A5E5D89, ::System::String* F8D7FB4B0F2568F0, ::System::String* AE4DB40A1A88B7F9, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_REQUESTCHECK_OFFSET))(this, F74E138071176FEB, F5A00129B31EBC0C, E0EC487C0A5E5D89, F8D7FB4B0F2568F0, AE4DB40A1A88B7F9, B3D271288425E9AB);
		}

		::System::String* GetMmtHeader(::System::String* FCABE821E58CF4CD)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MMTMANAGER_GETMMTHEADER_OFFSET))(this, FCABE821E58CF4CD);
		}
	};
}
