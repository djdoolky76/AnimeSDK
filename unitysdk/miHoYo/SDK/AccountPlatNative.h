#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountPlatNative_HoYoSDKNativeCallback; }
namespace MiHoYo::SDK { class AccountPlatNative_HoYoSDKNotification; }
namespace MiHoYo::SDK { class AccountPlatNative_HoYoSDKPluginUICallback; }
namespace MiHoYo::SDK { class AccountPlatformPlugin_Notification; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKERETURN_OFFSET UNITYSDK_OFFSET(0x8470FD0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKE_OFFSET UNITYSDK_OFFSET(0x84713B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACTIONEXISTS_OFFSET UNITYSDK_OFFSET(0x8471FF0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CACHEACTIONINDEX_OFFSET UNITYSDK_OFFSET(0x8470E90)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CLOSEALLUI_OFFSET UNITYSDK_OFFSET(0x8470C40)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CONFIGSYNCWITHNATIVE_OFFSET UNITYSDK_OFFSET(0x8470380)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ENABLENATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x8472710)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALCALLBACK_OFFSET UNITYSDK_OFFSET(0x846F110)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x846EFE0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALPLUGINUICALLBACK_OFFSET UNITYSDK_OFFSET(0x846EC30)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_CONFIGSYNC_OFFSET UNITYSDK_OFFSET(0x8470570)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INITGLOBALENV_OFFSET UNITYSDK_OFFSET(0x8470980)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x8470200)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8470F00)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x8471330)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0x8470300)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_RELEASERESULT_OFFSET UNITYSDK_OFFSET(0x84718F0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_STOP_OFFSET UNITYSDK_OFFSET(0x8470620)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INITNATIVEENV_OFFSET UNITYSDK_OFFSET(0x8470690)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8471C60)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x8471020)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKE_OFFSET UNITYSDK_OFFSET(0x84714B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_NEEDHALFDELEGATE_OFFSET UNITYSDK_OFFSET(0x8471BF0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETINVOKERESPONSE_OFFSET UNITYSDK_OFFSET(0x84724B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x8471E90)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_PREHANDLEACTIONS_OFFSET UNITYSDK_OFFSET(0x8472740)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERINTERNALNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x84718E0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x8470A80)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0x846F240)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REMOVEACTIONINDEX_OFFSET UNITYSDK_OFFSET(0x84712E0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x84702D0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_STOP_OFFSET UNITYSDK_OFFSET(0x8472550)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8471970)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x8471A90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AccountPlatNative_TypeDefinitionIndex = 46542;

	class AccountPlatNative : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_m_setHalfDelegate()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AccountPlatNative_TypeDefinitionIndex)->GetStaticField(0x5328, 2);
		}
		static ::MiHoYo::SDK::AccountPlatNative** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::AccountPlatNative**)Il2CppClass::FromTypeDefinitionIndex(AccountPlatNative_TypeDefinitionIndex)->GetStaticField(0x5330, 2);
		}
		static ::System::Boolean* StaticGet_sm_bEnableNativeHandle()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AccountPlatNative_TypeDefinitionIndex)->GetStaticField(0x6C6, 1);
		}
		static ::System::Boolean* StaticGet_sm_bIsOpenAccountPlat()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AccountPlatNative_TypeDefinitionIndex)->GetStaticField(0x6C7, 1);
		}
		// static const ::System::String* NATIVE_COMMON_ALERT; // 0x0
		// static const ::System::String* NATIVE_MODULE_NAME; // 0x0
		::MiHoYo::SDK::AccountPlatformPlugin_Notification* m_internalNotification; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* m_mapUIName2ActionIndexSet; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::System::String*>*>* m_dicInvokeCallbacks; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* m_lstPluginUITask; // 0x28
		::System::Action_1<::System::String*>* m_notification; // 0x30
		::System::Int32 m_callbackIndex; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPluginUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERPLUGINUI_OFFSET))(this);
		}

		static ::System::IntPtr HoYoSDK_InvokeReturn(::System::String* FA5FB075FB8B0AAD, ::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKERETURN_OFFSET))(FA5FB075FB8B0AAD, B1E4C0E19A6E5555);
		}

		static ::System::Void HoYoSDKInternalPluginUICallback(::System::String* E80330200DE4DEE2, ::System::String* E0BEF121DB7C91D9)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALPLUGINUICALLBACK_OFFSET))(E80330200DE4DEE2, E0BEF121DB7C91D9);
		}

		static ::System::Void HoYoSDK_RegisterPluginUI(::MiHoYo::SDK::AccountPlatNative_HoYoSDKPluginUICallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountPlatNative_HoYoSDKPluginUICallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERPLUGINUI_OFFSET))(B3D271288425E9AB);
		}

		::System::Void ConfigSyncWithNative(::System::String* F001312809ED3B48, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_CONFIGSYNCWITHNATIVE_OFFSET))(this, F001312809ED3B48, EE7BAD7D08F5004D);
		}

		static ::System::Void HoYoSDK_Stop()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_STOP_OFFSET))();
		}

		::System::Void InitNativeEnv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_INITNATIVEENV_OFFSET))(this);
		}

		::System::Void CloseAllUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_CLOSEALLUI_OFFSET))(this);
		}

		static ::System::Void HoYoSDK_InitGlobalEnv(::System::String* BEAACF70FDDF1538, ::System::String* BE3EDDCFB38CF38C, ::System::String* E0336534179E9D99, ::System::String* BBB59A1D7CA8E1DF, ::System::Int32 EBDC43001F1EF930)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INITGLOBALENV_OFFSET))(BEAACF70FDDF1538, BE3EDDCFB38CF38C, E0336534179E9D99, BBB59A1D7CA8E1DF, EBDC43001F1EF930);
		}

		::System::Void CacheActionIndex(::System::String* F1B575DA2AA0AD74, ::System::Collections::Generic::HashSet_1<::System::Int32>* B3F53259095CE1DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_CACHEACTIONINDEX_OFFSET))(this, F1B575DA2AA0AD74, B3F53259095CE1DD);
		}

		static ::System::Void HoYoSDK_Invoke(::System::String* FA5FB075FB8B0AAD, ::System::String* B1E4C0E19A6E5555, ::MiHoYo::SDK::AccountPlatNative_HoYoSDKNativeCallback* B3D271288425E9AB, ::System::Int32 E964DCDCD81EE699)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AccountPlatNative_HoYoSDKNativeCallback*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKE_OFFSET))(FA5FB075FB8B0AAD, B1E4C0E19A6E5555, B3D271288425E9AB, E964DCDCD81EE699);
		}

		static ::System::Void RunOnMainThread(::System::Action* B3D0CF0D714DA987)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_RUNONMAINTHREAD_OFFSET))(B3D0CF0D714DA987);
		}

		::System::String* AccountPlatInvokeReturn(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKERETURN_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7);
		}

		::System::Void RemoveActionIndex(::System::String* F1B575DA2AA0AD74)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_REMOVEACTIONINDEX_OFFSET))(this, F1B575DA2AA0AD74);
		}

		::System::Void RegisterNotification(::System::Action_1<::System::String*>* AA9141016CE96004)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERNOTIFICATION_OFFSET))(this, AA9141016CE96004);
		}

		::System::Void AccountPlatInvoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		::System::Void RegisterInternalNotification(::MiHoYo::SDK::AccountPlatformPlugin_Notification* AA9141016CE96004)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountPlatformPlugin_Notification*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERINTERNALNOTIFICATION_OFFSET))(this, AA9141016CE96004);
		}

		::System::String* InvokeReturn(::System::String* FA5FB075FB8B0AAD, ::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKERETURN_OFFSET))(this, FA5FB075FB8B0AAD, B1E4C0E19A6E5555);
		}

		static ::System::Void HoYoSDKInternalNotification(::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALNOTIFICATION_OFFSET))(B1E4C0E19A6E5555);
		}

		static ::System::Boolean NeedHalfDelegate(::System::String* FA5FB075FB8B0AAD)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_NEEDHALFDELEGATE_OFFSET))(FA5FB075FB8B0AAD);
		}

		static ::MiHoYo::SDK::AccountPlatNative* Instance()
		{
			return ((::MiHoYo::SDK::AccountPlatNative*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_INSTANCE_OFFSET))();
		}

		::System::Void OnGetNotification(::System::String* EC4F7A26FE5322B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETNOTIFICATION_OFFSET))(this, EC4F7A26FE5322B8);
		}

		static ::System::Void HoYoSDKInternalCallback(::System::Int32 E964DCDCD81EE699, ::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALCALLBACK_OFFSET))(E964DCDCD81EE699, B1E4C0E19A6E5555);
		}

		static ::System::Boolean ActionExists(::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACTIONEXISTS_OFFSET))(B16B01AD73B7A9C7);
		}

		static ::System::Void HoYoSDK_ConfigSync(::System::String* F25EDC64B27D7AD9, ::System::String* B17AD3EAE5C1EDE3)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_CONFIGSYNC_OFFSET))(F25EDC64B27D7AD9, B17AD3EAE5C1EDE3);
		}

		::System::Void Invoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		::System::Void OnGetInvokeResponse(::System::Int32 E964DCDCD81EE699, ::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETINVOKERESPONSE_OFFSET))(this, E964DCDCD81EE699, B1E4C0E19A6E5555);
		}

		static ::System::Void HoYoSDK_ReleaseResult(::System::IntPtr FC7EA55A91E1CADA)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_RELEASERESULT_OFFSET))(FC7EA55A91E1CADA);
		}

		static ::System::Void Stop()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_STOP_OFFSET))();
		}

		static ::System::Void HoYoSDK_RegisterNotification(::MiHoYo::SDK::AccountPlatNative_HoYoSDKNotification* AA9141016CE96004)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::AccountPlatNative_HoYoSDKNotification*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERNOTIFICATION_OFFSET))(AA9141016CE96004);
		}

		::System::Void EnableNativeHandle(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_ENABLENATIVEHANDLE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void PreHandleActions(::System::String* E80330200DE4DEE2, ::System::String* E0BEF121DB7C91D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_PREHANDLEACTIONS_OFFSET))(this, E80330200DE4DEE2, E0BEF121DB7C91D9);
		}
	};
}
