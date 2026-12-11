#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CloudGame/MailBox/GameControl/Gyroscope.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/WeLing/SDK/GyroType.h"

namespace MiHoYo::SDK { class MiHoYoBaseSDK_AutoTestResult; }
namespace MiHoYo::SDK { class MiHoYoBaseSDK_CustomAutoTestInfo; }
namespace MiHoYo::SDK { class MiHoYoBaseSDK_CustomAutoTestUniqueInfo; }
namespace MiHoYo::SDK { class MiHoYoBaseSDK_LoadAsbDelegate; }
namespace MiHoYo::SDK { class MiHoYoSDK; }
namespace MiHoYo::SDK { class SDKDelegate_LoadAssetDelegate; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class InputField; }

#define MIHOYO_SDK_MIHOYOBASESDK_BASEINSTANCE_OFFSET UNITYSDK_OFFSET(0x848B470)
#define MIHOYO_SDK_MIHOYOBASESDK_CHECKPLATFORM_OFFSET UNITYSDK_OFFSET(0x848BD00)
#define MIHOYO_SDK_MIHOYOBASESDK_DESTORY_OFFSET UNITYSDK_OFFSET(0x848BCC0)
#define MIHOYO_SDK_MIHOYOBASESDK_DESTROYALLUI_OFFSET UNITYSDK_OFFSET(0x848B450)
#define MIHOYO_SDK_MIHOYOBASESDK_ENABLEAUTOTEST_OFFSET UNITYSDK_OFFSET(0x848A9F0)
#define MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET UNITYSDK_OFFSET(0x848B060)
#define MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0x848BC50)
#define MIHOYO_SDK_MIHOYOBASESDK_FINDINIGNOREMODULELIST_OFFSET UNITYSDK_OFFSET(0x848BB00)
#define MIHOYO_SDK_MIHOYOBASESDK_FINDINMOCKFUNCLIST_OFFSET UNITYSDK_OFFSET(0x848B100)
#define MIHOYO_SDK_MIHOYOBASESDK_GAMECONTROLSEND_OFFSET UNITYSDK_OFFSET(0x848BCE0)
#define MIHOYO_SDK_MIHOYOBASESDK_GET_RUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x848B260)
#define MIHOYO_SDK_MIHOYOBASESDK_GET_UITRACKING_OFFSET UNITYSDK_OFFSET(0x848BDC0)
#define MIHOYO_SDK_MIHOYOBASESDK_INIT_OFFSET UNITYSDK_OFFSET(0x848A9B0)
#define MIHOYO_SDK_MIHOYOBASESDK_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x848BDA0)
#define MIHOYO_SDK_MIHOYOBASESDK_INVOKE_OFFSET UNITYSDK_OFFSET(0x848B080)
#define MIHOYO_SDK_MIHOYOBASESDK_ISCURFUNCAUTOTEST_OFFSET UNITYSDK_OFFSET(0x848B9B0)
#define MIHOYO_SDK_MIHOYOBASESDK_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x848A960)
#define MIHOYO_SDK_MIHOYOBASESDK_ISENABLEDCUSTOMAUTOTEST_OFFSET UNITYSDK_OFFSET(0x848B020)
#define MIHOYO_SDK_MIHOYOBASESDK_ISEXISTS_OFFSET UNITYSDK_OFFSET(0x848A8E0)
#define MIHOYO_SDK_MIHOYOBASESDK_ONADDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x848BC70)
#define MIHOYO_SDK_MIHOYOBASESDK_ONDOWNLOADNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x848BC30)
#define MIHOYO_SDK_MIHOYOBASESDK_ONGETRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x848B290)
#define MIHOYO_SDK_MIHOYOBASESDK_ONINVOKE_OFFSET UNITYSDK_OFFSET(0x848B320)
#define MIHOYO_SDK_MIHOYOBASESDK_ONNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x8485340)
#define MIHOYO_SDK_MIHOYOBASESDK_REGISTERINPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0x848B840)
#define MIHOYO_SDK_MIHOYOBASESDK_REPORTACTION_OFFSET UNITYSDK_OFFSET(0x848B270)
#define MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARKDATA_OFFSET UNITYSDK_OFFSET(0x848A970)
#define MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARK_OFFSET UNITYSDK_OFFSET(0x848A9D0)
#define MIHOYO_SDK_MIHOYOBASESDK_SETCLOUDPLAT_OFFSET UNITYSDK_OFFSET(0x848B0A0)
#define MIHOYO_SDK_MIHOYOBASESDK_SETMIHOYOCLOUDPLAT_OFFSET UNITYSDK_OFFSET(0x848B0D0)
#define MIHOYO_SDK_MIHOYOBASESDK_SET_RUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x848A8D0)
#define MIHOYO_SDK_MIHOYOBASESDK_SET_UITRACKING_OFFSET UNITYSDK_OFFSET(0x848B2C0)
#define MIHOYO_SDK_MIHOYOBASESDK_TOCUSTOMAUTOTESTUNIQUEINFO_OFFSET UNITYSDK_OFFSET(0x848AC70)
#define MIHOYO_SDK_MIHOYOBASESDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x848BC90)
#define MIHOYO_SDK_MIHOYOBASESDK__CTOR_OFFSET UNITYSDK_OFFSET(0x848A990)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoBaseSDK_TypeDefinitionIndex = 46601;

	class MiHoYoBaseSDK : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MiHoYo::SDK::MiHoYoSDK** StaticGet__baseInstance()
		{
			return (::MiHoYo::SDK::MiHoYoSDK**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B60, 2);
		}
		static ::System::Action_1<::CloudGame::MailBox::GameControl::Gyroscope>** StaticGet_OnGyroscope()
		{
			return (::System::Action_1<::CloudGame::MailBox::GameControl::Gyroscope>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B68, 2);
		}
		static ::System::Action_2<::WeLing::SDK::GyroType, ::Il2CppArray<::System::Single>*>** StaticGet_OnGyroEvent()
		{
			return (::System::Action_2<::WeLing::SDK::GyroType, ::Il2CppArray<::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B70, 2);
		}
		static ::System::String** StaticGet_resourcePath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B78, 2);
		}
		static ::System::Action_1<::System::String*>** StaticGet_OnInvokeReturnStart()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B80, 2);
		}
		static ::MiHoYo::SDK::SDKDelegate_LoadAssetDelegate** StaticGet_LoadResource()
		{
			return (::MiHoYo::SDK::SDKDelegate_LoadAssetDelegate**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B88, 2);
		}
		static ::System::String** StaticGet_asbPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B90, 2);
		}
		static ::System::Action_1<::Il2CppArray<::System::Byte>*>** StaticGet_OnGameControlReceive()
		{
			return (::System::Action_1<::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4B98, 2);
		}
		static ::System::Action_1<::System::String*>** StaticGet_OnInvokeReturnEnd()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4BA0, 2);
		}
		static ::MiHoYo::SDK::MiHoYoBaseSDK_LoadAsbDelegate** StaticGet_LoadAsb()
		{
			return (::MiHoYo::SDK::MiHoYoBaseSDK_LoadAsbDelegate**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x4BA8, 2);
		}
		static ::System::Boolean* StaticGet_isCloudPlat()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x569, 1);
		}
		static ::System::Boolean* StaticGet_isAllAutoTest()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x56A, 1);
		}
		static ::System::Boolean* StaticGet_isMiHoYoCloudPlat()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MiHoYoBaseSDK_TypeDefinitionIndex)->GetStaticField(0x56B, 1);
		}
		// static const ::System::String* CanvasName; // 0x0
		::System::Action_1<::System::String*>* MiHoYoSDKNotification; // 0x20
		::System::Action_1<::System::String*>* MiHoYoSDKDownloadNotification; // 0x28
		::System::Action_1<::UnityEngine::UI::InputField*>* MiHoYoSDKAddInputField; // 0x30
		::System::Boolean m_bEnableRuntimeFont; // 0x38
		::System::Boolean m_bEnableUITracking; // 0x39
		::System::Byte _padding0[0x6];
		::MiHoYo::SDK::MiHoYoBaseSDK_CustomAutoTestUniqueInfo* m_customeAutoTestInfo; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK__CCTOR_OFFSET))();
		}

		::System::Void set_RuntimeFont(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_SET_RUNTIMEFONT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsExists()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ISEXISTS_OFFSET))();
		}

		static ::System::Boolean IsEditor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ISEDITOR_OFFSET))();
		}

		::System::Void RequestWatermarkData(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 BF5A6931772DE230, ::System::Action_2<::System::Int32, ::Il2CppArray<::System::Byte>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_2<::System::Int32, ::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARKDATA_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, BF5A6931772DE230, B3D271288425E9AB);
		}

		::System::Void Init(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Boolean E284312C58E5003E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_INIT_OFFSET))(this, B3D271288425E9AB, E284312C58E5003E);
		}

		::System::Void RequestWatermark(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 BF5A6931772DE230, ::System::Action_2<::System::Int32, ::UnityEngine::Texture2D*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_2<::System::Int32, ::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARK_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, BF5A6931772DE230, B3D271288425E9AB);
		}

		::System::Void EnableAutoTest(::System::String* B1E4C0E19A6E5555)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ENABLEAUTOTEST_OFFSET))(this, B1E4C0E19A6E5555);
		}

		::System::Void FetchDirectWatermarkImageBytes(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 BF5A6931772DE230, ::System::Action_2<::System::Int32, ::Il2CppArray<::System::Byte>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_2<::System::Int32, ::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, BF5A6931772DE230, B3D271288425E9AB);
		}

		::System::Void Invoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_INVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void SetCloudPlat(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_SETCLOUDPLAT_OFFSET))(BD376B44B1454F54);
		}

		static ::System::Void SetMiHoYoCloudPlat(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_SETMIHOYOCLOUDPLAT_OFFSET))(BD376B44B1454F54);
		}

		::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult* FindInMockFuncList(::System::String* FA5FB075FB8B0AAD)
		{
			return ((::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_FINDINMOCKFUNCLIST_OFFSET))(this, FA5FB075FB8B0AAD);
		}

		::MiHoYo::SDK::MiHoYoBaseSDK_CustomAutoTestUniqueInfo* ToCustomAutoTestUniqueInfo(::MiHoYo::SDK::MiHoYoBaseSDK_CustomAutoTestInfo* B3024CD6CFE45067)
		{
			return ((::MiHoYo::SDK::MiHoYoBaseSDK_CustomAutoTestUniqueInfo*(*)(::PVOID, ::MiHoYo::SDK::MiHoYoBaseSDK_CustomAutoTestInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_TOCUSTOMAUTOTESTUNIQUEINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean get_RuntimeFont()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_GET_RUNTIMEFONT_OFFSET))(this);
		}

		::System::Void ReportAction(::System::Int32 F81B5A7F1F3C11B0, ::System::String* A0CD89DCE564CE57, ::System::String* A699E8CF056A9912, ::System::String* B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_REPORTACTION_OFFSET))(this, F81B5A7F1F3C11B0, A0CD89DCE564CE57, A699E8CF056A9912, B87F71C1D8C0A03E);
		}

		static ::System::String* OnGetResourcePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ONGETRESOURCEPATH_OFFSET))();
		}

		::System::Void set_UITracking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_SET_UITRACKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnNotificationCallback(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ONNOTIFICATIONCALLBACK_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void OnInvoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ONINVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7);
		}

		::System::Void DestroyAllUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_DESTROYALLUI_OFFSET))(this);
		}

		::System::Boolean IsEnabledCustomAutoTest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ISENABLEDCUSTOMAUTOTEST_OFFSET))(this);
		}

		static ::MiHoYo::SDK::MiHoYoSDK* BaseInstance()
		{
			return ((::MiHoYo::SDK::MiHoYoSDK*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_BASEINSTANCE_OFFSET))();
		}

		static ::System::Void RegisterInputSystem()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_REGISTERINPUTSYSTEM_OFFSET))();
		}

		::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult* IsCurFuncAutoTest(::System::String* FA5FB075FB8B0AAD, ::System::String* E2A8E1ED559D198A)
		{
			return ((::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ISCURFUNCAUTOTEST_OFFSET))(this, FA5FB075FB8B0AAD, E2A8E1ED559D198A);
		}

		::System::Void OnDownloadNotificationCallback(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ONDOWNLOADNOTIFICATIONCALLBACK_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void FetchDirectWatermarkImage(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 BF5A6931772DE230, ::System::Action_2<::System::Int32, ::UnityEngine::Texture2D*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_2<::System::Int32, ::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, BF5A6931772DE230, B3D271288425E9AB);
		}

		::System::Void OnAddInputField(::UnityEngine::UI::InputField* AE507BB275E5DF45)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::InputField*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_ONADDINPUTFIELD_OFFSET))(this, AE507BB275E5DF45);
		}

		::System::Void Destory(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_DESTORY_OFFSET))(this, B3D271288425E9AB);
		}

		::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult* FindInIgnoreModuleList(::System::String* FA5FB075FB8B0AAD, ::System::String* E2A8E1ED559D198A)
		{
			return ((::MiHoYo::SDK::MiHoYoBaseSDK_AutoTestResult*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_FINDINIGNOREMODULELIST_OFFSET))(this, FA5FB075FB8B0AAD, E2A8E1ED559D198A);
		}

		::System::Int64 GameControlSend(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Int64(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_GAMECONTROLSEND_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void CheckPlatform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_CHECKPLATFORM_OFFSET))(this);
		}

		::System::String* InvokeReturn(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_INVOKERETURN_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7);
		}

		::System::Boolean get_UITracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOBASESDK_GET_UITRACKING_OFFSET))(this);
		}
	};
}
