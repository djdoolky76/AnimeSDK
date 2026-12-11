#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB8EBB4C5E4013E5_ADA07F6C53471359_E5A2DADC5C4F8600.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CursorLockMode.h"
#include "unitysdk/UnityEngine/CursorMode.h"
#include "unitysdk/UnityEngine/FullScreenMode.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/CursorDisplayMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_MOUSEMANAGER_ADDSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xD4483C0)
#define MIHOYO_MOUSEMANAGER_ADDVIRTUALCURSORPOSITIONDELTA_1_OFFSET UNITYSDK_OFFSET(0xD4485B0)
#define MIHOYO_MOUSEMANAGER_ADDVIRTUALCURSORPOSITIONDELTA_OFFSET UNITYSDK_OFFSET(0xD4480E0)
#define MIHOYO_MOUSEMANAGER_APPLYCONTROLMODECURSORPOLICY_OFFSET UNITYSDK_OFFSET(0xD447BE0)
#define MIHOYO_MOUSEMANAGER_APPLYLOCKEDCURSOR_OFFSET UNITYSDK_OFFSET(0xD446B50)
#define MIHOYO_MOUSEMANAGER_APPLYSYSTEMCURSORVISIBILITY_OFFSET UNITYSDK_OFFSET(0xD443900)
#define MIHOYO_MOUSEMANAGER_APPLYUNLOCKEDCURSOR_OFFSET UNITYSDK_OFFSET(0xD444C90)
#define MIHOYO_MOUSEMANAGER_BEGINCURSORCAPTURESUPPRESSION_OFFSET UNITYSDK_OFFSET(0xD445D70)
#define MIHOYO_MOUSEMANAGER_CANAPPLYBUSINESSCURSORSTATE_OFFSET UNITYSDK_OFFSET(0xD445890)
#define MIHOYO_MOUSEMANAGER_CLAMPWIN32CURSORCOUNTER_OFFSET UNITYSDK_OFFSET(0xD445190)
#define MIHOYO_MOUSEMANAGER_ENDCURSORCAPTURESUPPRESSION_OFFSET UNITYSDK_OFFSET(0xD447E00)
#define MIHOYO_MOUSEMANAGER_ENSURECURSORREADABLETEXTURE_OFFSET UNITYSDK_OFFSET(0xD4462C0)
#define MIHOYO_MOUSEMANAGER_GETCURSORPOS_OFFSET UNITYSDK_OFFSET(0xD446EF0)
#define MIHOYO_MOUSEMANAGER_GET_CURRENTDISPLAYMODE_OFFSET UNITYSDK_OFFSET(0xD448930)
#define MIHOYO_MOUSEMANAGER_GET_ISCURSORACTIVE_OFFSET UNITYSDK_OFFSET(0xD448020)
#define MIHOYO_MOUSEMANAGER_GET_ISCURSORCAPTURESUPPRESSED_OFFSET UNITYSDK_OFFSET(0xD443A70)
#define MIHOYO_MOUSEMANAGER_GET_ISMOUSECURRENTLYACTIVE_OFFSET UNITYSDK_OFFSET(0xD445D40)
#define MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSOREXIST_OFFSET UNITYSDK_OFFSET(0xD447FA0)
#define MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSORSHOWNBYUI_OFFSET UNITYSDK_OFFSET(0xD448540)
#define MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSORVISIBLE_OFFSET UNITYSDK_OFFSET(0xD448050)
#define MIHOYO_MOUSEMANAGER_GET_VIRTUALCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0xD446240)
#define MIHOYO_MOUSEMANAGER_HIDEVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xD444510)
#define MIHOYO_MOUSEMANAGER_ISCURSORTEXTURECPUACCESSIBLE_OFFSET UNITYSDK_OFFSET(0xD446740)
#define MIHOYO_MOUSEMANAGER_LOCKMOUSE_OFFSET UNITYSDK_OFFSET(0xD448960)
#define MIHOYO_MOUSEMANAGER_LOGTOOLWHEELCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0xD4440C0)
#define MIHOYO_MOUSEMANAGER_NOTIFYMOUSEACTIVE_OFFSET UNITYSDK_OFFSET(0xD4468B0)
#define MIHOYO_MOUSEMANAGER_NOTIFYMOUSEIDLE_OFFSET UNITYSDK_OFFSET(0xD447140)
#define MIHOYO_MOUSEMANAGER_ONAPPLICATIONFOCUSGAINED_OFFSET UNITYSDK_OFFSET(0xD445A60)
#define MIHOYO_MOUSEMANAGER_ONCONTROLMODECHANGED_OFFSET UNITYSDK_OFFSET(0xD447950)
#define MIHOYO_MOUSEMANAGER_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD445B30)
#define MIHOYO_MOUSEMANAGER_RELEASECURSORREADABLECOPY_OFFSET UNITYSDK_OFFSET(0xD443760)
#define MIHOYO_MOUSEMANAGER_RESTOREBUSINESSCURSORSTATE_OFFSET UNITYSDK_OFFSET(0xD447A90)
#define MIHOYO_MOUSEMANAGER_SETCURSORDISPLAYMODE_OFFSET UNITYSDK_OFFSET(0xD4446A0)
#define MIHOYO_MOUSEMANAGER_SETCURSORPOS_OFFSET UNITYSDK_OFFSET(0xD4443F0)
#define MIHOYO_MOUSEMANAGER_SETCURSORTEXTURE_1_OFFSET UNITYSDK_OFFSET(0xD4460E0)
#define MIHOYO_MOUSEMANAGER_SETCURSORTEXTURE_OFFSET UNITYSDK_OFFSET(0xD445F40)
#define MIHOYO_MOUSEMANAGER_SETSYSTEMCURSORVISIBLE_OFFSET UNITYSDK_OFFSET(0xD444BD0)
#define MIHOYO_MOUSEMANAGER_SETTOOLWHEELCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0xD443AA0)
#define MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORPOSITION_1_OFFSET UNITYSDK_OFFSET(0xD448250)
#define MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0xD447010)
#define MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORSCALE_OFFSET UNITYSDK_OFFSET(0xD447400)
#define MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORSPRITE_OFFSET UNITYSDK_OFFSET(0xD448800)
#define MIHOYO_MOUSEMANAGER_SHOWVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xD448A80)
#define MIHOYO_MOUSEMANAGER_SIMULATEVIRTUALCLICK_OFFSET UNITYSDK_OFFSET(0xD447540)
#define MIHOYO_MOUSEMANAGER_TOOLWHEELMODE_OFFSET UNITYSDK_OFFSET(0xD447660)
#define MIHOYO_MOUSEMANAGER_UNLOCKMOUSE_OFFSET UNITYSDK_OFFSET(0xD4486E0)
#define MIHOYO_MOUSEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD445630)
#define MIHOYO_MOUSEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD444630)
#define MIHOYO_MOUSEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD447DF0)

namespace miHoYo
{
	inline static constexpr unsigned int MouseManager_TypeDefinitionIndex = 18506;

	class MouseManager : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture2D** StaticGet_s_CursorReadableCopy()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0xA470, 2);
		}
		static ::System::Int32* StaticGet_s_PendingFocusRefreshFrames()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7520, 1);
		}
		static ::UnityEngine::RuntimePlatform* StaticGet__platform()
		{
			return (::UnityEngine::RuntimePlatform*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7524, 1);
		}
		static ::UnityEngine::Vector3* StaticGet__lastToolWheelViewportPos()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7528, 1);
		}
		static ::System::Single* StaticGet_s_DelayedFocusRefreshAt()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7534, 1);
		}
		static ::FB8EBB4C5E4013E5_ADA07F6C53471359_E5A2DADC5C4F8600* StaticGet_oldPos()
		{
			return (::FB8EBB4C5E4013E5_ADA07F6C53471359_E5A2DADC5C4F8600*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7538, 1);
		}
		static ::System::Boolean* StaticGet_s_HasRequestedSystemCursorVisibility()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7540, 1);
		}
		static ::System::Boolean* StaticGet_s_HasBusinessCursorRequest()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7541, 1);
		}
		static ::System::Boolean* StaticGet__canBusinessControlCursor()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7542, 1);
		}
		static ::System::Boolean* StaticGet__isCursorActive()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7543, 1);
		}
		static ::UnityEngine::CursorLockMode* StaticGet__currentLockMode()
		{
			return (::UnityEngine::CursorLockMode*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7544, 1);
		}
		static ::System::UInt32* StaticGet_cursorHandle()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7548, 1);
		}
		static ::System::Int32* StaticGet_s_CursorCaptureSuppressionCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x754C, 1);
		}
		static ::System::Boolean* StaticGet_lockSetup()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7550, 1);
		}
		static ::System::Boolean* StaticGet_s_LastAppliedSystemCursorVisible()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7551, 1);
		}
		static ::System::Boolean* StaticGet__suppressSystemCursor()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7552, 1);
		}
		static ::System::Boolean* StaticGet__mouseCurrentlyActive()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7553, 1);
		}
		static ::miHoYo::CursorDisplayMode* StaticGet__cursorDisplayMode()
		{
			return (::miHoYo::CursorDisplayMode*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7554, 1);
		}
		static ::System::Boolean* StaticGet_s_RequestedSystemCursorVisible()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7558, 1);
		}
		static ::System::Boolean* StaticGet__isCursorRequestedByBusiness()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x7559, 1);
		}
		static ::UnityEngine::FullScreenMode* StaticGet_s_LastFullScreenMode()
		{
			return (::UnityEngine::FullScreenMode*)Il2CppClass::FromTypeDefinitionIndex(MouseManager_TypeDefinitionIndex)->GetStaticField(0x755C, 1);
		}
		// static const ::System::Int32 FOCUS_REFRESH_FRAMES = 0x2; // 0x0
		// static const ::System::Single FOCUS_REFRESH_DELAY; // 0x0
		// static const ::System::Int32 MAX_WIN32_CURSOR_SYNC_STEPS = 0x10; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void ReleaseCursorReadableCopy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_RELEASECURSORREADABLECOPY_OFFSET))();
		}

		static ::System::Void ApplySystemCursorVisibility(::System::Boolean E33E5D19789154EE)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_APPLYSYSTEMCURSORVISIBILITY_OFFSET))(E33E5D19789154EE);
		}

		static ::System::Void SetToolWheelCursorPosition(::UnityEngine::Vector3 BD2EFD701A4060C5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETTOOLWHEELCURSORPOSITION_OFFSET))(BD2EFD701A4060C5);
		}

		static ::System::Void HideVirtualCursor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_HIDEVIRTUALCURSOR_OFFSET))();
		}

		static ::System::Boolean get_IsCursorCaptureSuppressed()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISCURSORCAPTURESUPPRESSED_OFFSET))();
		}

		static ::System::Void SetCursorDisplayMode(::miHoYo::CursorDisplayMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::miHoYo::CursorDisplayMode))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETCURSORDISPLAYMODE_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Void ApplyUnlockedCursor(::System::Boolean B51BBC430DB0AA90)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_APPLYUNLOCKEDCURSOR_OFFSET))(B51BBC430DB0AA90);
		}

		static ::System::Void Update()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_UPDATE_OFFSET))();
		}

		static ::System::Boolean get_IsMouseCurrentlyActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISMOUSECURRENTLYACTIVE_OFFSET))();
		}

		static ::System::Void BeginCursorCaptureSuppression()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_BEGINCURSORCAPTURESUPPRESSION_OFFSET))();
		}

		static ::System::Void SetCursorTexture(::System::String* F3750C4E81B54C2E, ::UnityEngine::Vector2 A4E8E1E2E04C6179, ::UnityEngine::CursorMode A995842E34F30426)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector2, ::UnityEngine::CursorMode))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETCURSORTEXTURE_OFFSET))(F3750C4E81B54C2E, A4E8E1E2E04C6179, A995842E34F30426);
		}

		static ::UnityEngine::Vector2 get_VirtualCursorPosition()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_VIRTUALCURSORPOSITION_OFFSET))();
		}

		static ::UnityEngine::Texture2D* EnsureCursorReadableTexture(::UnityEngine::Texture2D* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ENSURECURSORREADABLETEXTURE_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void NotifyMouseActive()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_NOTIFYMOUSEACTIVE_OFFSET))();
		}

		static ::System::Void OnApplicationFocusGained()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ONAPPLICATIONFOCUSGAINED_OFFSET))();
		}

		static ::System::Void ApplyLockedCursor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_APPLYLOCKEDCURSOR_OFFSET))();
		}

		static ::System::Void SetSystemCursorVisible(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETSYSTEMCURSORVISIBLE_OFFSET))(A1C40090928E984D);
		}

		static ::System::Void SetVirtualCursorPosition(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORPOSITION_OFFSET))(FB5AA0C2D9AFEEF9);
		}

		static ::System::Void NotifyMouseIdle()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_NOTIFYMOUSEIDLE_OFFSET))();
		}

		static ::System::Void RefreshState(::System::Boolean E33E5D19789154EE)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_REFRESHSTATE_OFFSET))(E33E5D19789154EE);
		}

		static ::System::Void SetVirtualCursorScale(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORSCALE_OFFSET))(BE6B880A8A179B1B);
		}

		static ::System::Void SimulateVirtualClick()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SIMULATEVIRTUALCLICK_OFFSET))();
		}

		static ::System::Boolean CanApplyBusinessCursorState()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_CANAPPLYBUSINESSCURSORSTATE_OFFSET))();
		}

		static ::System::Void ToolWheelMode(::UnityEngine::Vector3 BD2EFD701A4060C5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_TOOLWHEELMODE_OFFSET))(BD2EFD701A4060C5);
		}

		static ::System::Void OnControlModeChanged(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ONCONTROLMODECHANGED_OFFSET))(B800E7642D879BF3);
		}

		static ::System::Void SetCursorTexture_1(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Vector2 A4E8E1E2E04C6179, ::UnityEngine::CursorMode A995842E34F30426)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::CursorMode))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETCURSORTEXTURE_1_OFFSET))(B8D498C47B287F78, A4E8E1E2E04C6179, A995842E34F30426);
		}

		static ::System::Boolean IsCursorTextureCpuAccessible(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ISCURSORTEXTURECPUACCESSIBLE_OFFSET))(B8D498C47B287F78);
		}

		static ::System::Void EndCursorCaptureSuppression()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ENDCURSORCAPTURESUPPRESSION_OFFSET))();
		}

		static ::System::Void RestoreBusinessCursorState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_RESTOREBUSINESSCURSORSTATE_OFFSET))();
		}

		static ::System::Void ApplyControlModeCursorPolicy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_APPLYCONTROLMODECURSORPOLICY_OFFSET))();
		}

		static ::System::Boolean get_IsVirtualCursorExist()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSOREXIST_OFFSET))();
		}

		static ::System::Boolean get_IsCursorActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISCURSORACTIVE_OFFSET))();
		}

		static ::System::Void LogToolWheelCursorPosition(::UnityEngine::Vector3 BD2EFD701A4060C5, ::System::String* A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_LOGTOOLWHEELCURSORPOSITION_OFFSET))(BD2EFD701A4060C5, A141A71F2C4423C9);
		}

		static ::System::Boolean get_IsVirtualCursorVisible()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSORVISIBLE_OFFSET))();
		}

		static ::System::Void AddVirtualCursorPositionDelta(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ADDVIRTUALCURSORPOSITIONDELTA_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void SetVirtualCursorPosition_1(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORPOSITION_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void AddStickInput(::System::Single B6EEA6F51C80DB9D, ::System::Single FC6E724B60783515)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ADDSTICKINPUT_OFFSET))(B6EEA6F51C80DB9D, FC6E724B60783515);
		}

		static ::System::Void ClampWin32CursorCounter(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_CLAMPWIN32CURSORCOUNTER_OFFSET))(A1C40090928E984D);
		}

		static ::System::Boolean get_IsVirtualCursorShownByUI()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_ISVIRTUALCURSORSHOWNBYUI_OFFSET))();
		}

		static ::System::Void AddVirtualCursorPositionDelta_1(::UnityEngine::Vector2 E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_ADDVIRTUALCURSORPOSITIONDELTA_1_OFFSET))(E31D7B77C2E4D63C);
		}

		static ::System::Void UnlockMouse(::System::Boolean B51BBC430DB0AA90)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_UNLOCKMOUSE_OFFSET))(B51BBC430DB0AA90);
		}

		static ::System::Int32 SetCursorPos(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETCURSORPOS_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void SetVirtualCursorSprite(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SETVIRTUALCURSORSPRITE_OFFSET))(E6FC202C970E78C9);
		}

		static ::System::Boolean GetCursorPos(::FB8EBB4C5E4013E5_ADA07F6C53471359_E5A2DADC5C4F8600& B63FEC634AF139AD)
		{
			return ((::System::Boolean(*)(::FB8EBB4C5E4013E5_ADA07F6C53471359_E5A2DADC5C4F8600&))((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GETCURSORPOS_OFFSET))(B63FEC634AF139AD);
		}

		static ::miHoYo::CursorDisplayMode get_CurrentDisplayMode()
		{
			return ((::miHoYo::CursorDisplayMode(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_GET_CURRENTDISPLAYMODE_OFFSET))();
		}

		static ::System::Void LockMouse()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_LOCKMOUSE_OFFSET))();
		}

		static ::System::Void ShowVirtualCursor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_MOUSEMANAGER_SHOWVIRTUALCURSOR_OFFSET))();
		}
	};
}
