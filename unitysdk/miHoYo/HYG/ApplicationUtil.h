#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlatformType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/miHoYo/HYG/ApplicationUtil_HYGMacroDef.h"

namespace System { class String; }

#define MIHOYO_HYG_APPLICATIONUTIL_BEGINSCENELOADFRAMERATEBOOST_OFFSET UNITYSDK_OFFSET(0xC10BB00)
#define MIHOYO_HYG_APPLICATIONUTIL_CHANGEWINDOWTITLE_OFFSET UNITYSDK_OFFSET(0xC10C030)
#define MIHOYO_HYG_APPLICATIONUTIL_ENDSCENELOADFRAMERATEBOOST_OFFSET UNITYSDK_OFFSET(0xC10B460)
#define MIHOYO_HYG_APPLICATIONUTIL_ENUMWINDOWSCALLBACK_OFFSET UNITYSDK_OFFSET(0xC10AEE0)
#define MIHOYO_HYG_APPLICATIONUTIL_GETAPPLICATIONPLATFORM_OFFSET UNITYSDK_OFFSET(0xC10B830)
#define MIHOYO_HYG_APPLICATIONUTIL_GETCOMPANYNAME_OFFSET UNITYSDK_OFFSET(0xC10C2C0)
#define MIHOYO_HYG_APPLICATIONUTIL_GETHYGMACRODEF_OFFSET UNITYSDK_OFFSET(0xC10BFA0)
#define MIHOYO_HYG_APPLICATIONUTIL_GETSERVERPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0xC10B670)
#define MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAMEFORSDK_OFFSET UNITYSDK_OFFSET(0xC10B0A0)
#define MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAMEWITHTYPE_OFFSET UNITYSDK_OFFSET(0xC10B9A0)
#define MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAME_OFFSET UNITYSDK_OFFSET(0xC10BC40)
#define MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORM_OFFSET UNITYSDK_OFFSET(0xC10B280)
#define MIHOYO_HYG_APPLICATIONUTIL_GET_HASSENTPLAYERLOGOUTONQUIT_OFFSET UNITYSDK_OFFSET(0xC10BAD0)
#define MIHOYO_HYG_APPLICATIONUTIL_GET_TARGETFRAMERATE_OFFSET UNITYSDK_OFFSET(0xC10B8E0)
#define MIHOYO_HYG_APPLICATIONUTIL_GET_VSYNCCOUNT_OFFSET UNITYSDK_OFFSET(0xC10B660)
#define MIHOYO_HYG_APPLICATIONUTIL_ISDEBUGMODE_OFFSET UNITYSDK_OFFSET(0xC10B310)
#define MIHOYO_HYG_APPLICATIONUTIL_ISENABLEGM_OFFSET UNITYSDK_OFFSET(0xC10B3A0)
#define MIHOYO_HYG_APPLICATIONUTIL_ISMOBILEPLATFORM_OFFSET UNITYSDK_OFFSET(0xC10C1A0)
#define MIHOYO_HYG_APPLICATIONUTIL_ISUNITYEDITOR_OFFSET UNITYSDK_OFFSET(0xC10C230)
#define MIHOYO_HYG_APPLICATIONUTIL_ISVIETNAMPACKAGE_OFFSET UNITYSDK_OFFSET(0xC10B910)
#define MIHOYO_HYG_APPLICATIONUTIL_QUITGAME_OFFSET UNITYSDK_OFFSET(0xC10BDA0)
#define MIHOYO_HYG_APPLICATIONUTIL_REGISTERENUMWINDOWSCALLBACK_OFFSET UNITYSDK_OFFSET(0xC10C370)
#define MIHOYO_HYG_APPLICATIONUTIL_SET_HASSENTPLAYERLOGOUTONQUIT_OFFSET UNITYSDK_OFFSET(0xC10B630)
#define MIHOYO_HYG_APPLICATIONUTIL_SET_TARGETFRAMERATE_OFFSET UNITYSDK_OFFSET(0xC10C640)
#define MIHOYO_HYG_APPLICATIONUTIL_SET_VSYNCCOUNT_OFFSET UNITYSDK_OFFSET(0xC10C5E0)
#define MIHOYO_HYG_APPLICATIONUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xC10B430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ApplicationUtil_TypeDefinitionIndex = 11579;

	class ApplicationUtil : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_curWindowHandle()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79A0, 1);
		}
		static ::System::Int32* StaticGet__targetFrameRateBackup()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79A8, 1);
		}
		static ::UnityEngine::RuntimePlatform* StaticGet_debugSwitchPlatform()
		{
			return (::UnityEngine::RuntimePlatform*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79AC, 1);
		}
		static ::System::Boolean* StaticGet__HasSentPlayerLogoutOnQuit_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79B0, 1);
		}
		static ::System::Boolean* StaticGet__isSceneLoadVSyncOff()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79B1, 1);
		}
		static ::System::Boolean* StaticGet__isSceneLoadFrameRateBoosting()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79B2, 1);
		}
		static ::System::Int32* StaticGet__vSyncCountBackup()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ApplicationUtil_TypeDefinitionIndex)->GetStaticField(0x79B4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL__CCTOR_OFFSET))();
		}

		static ::System::String* GetTargetPlatformNameForSDK()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAMEFORSDK_OFFSET))();
		}

		static ::System::Boolean IsDebugMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ISDEBUGMODE_OFFSET))();
		}

		static ::System::Boolean IsEnableGM()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ISENABLEGM_OFFSET))();
		}

		static ::System::Void EndSceneLoadFrameRateBoost()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ENDSCENELOADFRAMERATEBOOST_OFFSET))();
		}

		static ::System::Void set_HasSentPlayerLogoutOnQuit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_SET_HASSENTPLAYERLOGOUTONQUIT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 get_vSyncCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GET_VSYNCCOUNT_OFFSET))();
		}

		static ::Proto::PlatformType GetServerPlatformType()
		{
			return ((::Proto::PlatformType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETSERVERPLATFORMTYPE_OFFSET))();
		}

		static ::System::Int32 get_targetFrameRate()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GET_TARGETFRAMERATE_OFFSET))();
		}

		static ::System::Boolean IsVietnamPackage()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ISVIETNAMPACKAGE_OFFSET))();
		}

		static ::UnityEngine::RuntimePlatform GetApplicationPlatform()
		{
			return ((::UnityEngine::RuntimePlatform(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETAPPLICATIONPLATFORM_OFFSET))();
		}

		static ::System::String* GetTargetPlatformNameWithType(::Proto::PlatformType B15092996BE14091)
		{
			return ((::System::String*(*)(::Proto::PlatformType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAMEWITHTYPE_OFFSET))(B15092996BE14091);
		}

		static ::System::Boolean get_HasSentPlayerLogoutOnQuit()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GET_HASSENTPLAYERLOGOUTONQUIT_OFFSET))();
		}

		static ::System::Void BeginSceneLoadFrameRateBoost(::System::Int32 E59613E4C829A3B0)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_BEGINSCENELOADFRAMERATEBOOST_OFFSET))(E59613E4C829A3B0);
		}

		static ::System::Boolean EnumWindowsCallback(::System::IntPtr A0209991B62AF00E, ::System::UInt32 E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ENUMWINDOWSCALLBACK_OFFSET))(A0209991B62AF00E, E3AA9138CFC8ACEF);
		}

		static ::Proto::PlatformType GetTargetPlatform()
		{
			return ((::Proto::PlatformType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORM_OFFSET))();
		}

		static ::System::String* GetTargetPlatformName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETTARGETPLATFORMNAME_OFFSET))();
		}

		static ::System::Void QuitGame()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_QUITGAME_OFFSET))();
		}

		static ::miHoYo::HYG::ApplicationUtil_HYGMacroDef GetHygMacroDef()
		{
			return ((::miHoYo::HYG::ApplicationUtil_HYGMacroDef(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETHYGMACRODEF_OFFSET))();
		}

		static ::System::Void ChangeWindowTitle(::System::String* FC0035E93CA39D72)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_CHANGEWINDOWTITLE_OFFSET))(FC0035E93CA39D72);
		}

		static ::System::Boolean IsMobilePlatform()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ISMOBILEPLATFORM_OFFSET))();
		}

		static ::System::Boolean IsUnityEditor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_ISUNITYEDITOR_OFFSET))();
		}

		static ::System::String* GetCompanyName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_GETCOMPANYNAME_OFFSET))();
		}

		static ::System::Void RegisterEnumWindowsCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_REGISTERENUMWINDOWSCALLBACK_OFFSET))();
		}

		static ::System::Void set_vSyncCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_SET_VSYNCCOUNT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_targetFrameRate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPLICATIONUTIL_SET_TARGETFRAMERATE_OFFSET))(E195662459BB85EA);
		}
	};
}
