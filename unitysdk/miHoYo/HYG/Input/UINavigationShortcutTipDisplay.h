#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/Input/GamepadTipSource.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Input { class BottomShortcutTipItem; }
namespace miHoYo::HYG::Input { class JoypadTipConfig; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class KeyMouseTipEntry; }

#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_APPLYGAMEPADFILTERING_OFFSET UNITYSDK_OFFSET(0xA8EE1A0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ENSUREGAMEPADSELFTIPSCACHE_OFFSET UNITYSDK_OFFSET(0xA8ECEF0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ENSUREPOOLSIZE_OFFSET UNITYSDK_OFFSET(0xA8ED9D0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_GETCURRENTCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xA8EEB20)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_GET_SHOWGAMEPADSELFTIPS_OFFSET UNITYSDK_OFFSET(0xA8ECED0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_HIDEALL_OFFSET UNITYSDK_OFFSET(0xA8ED2D0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ISGAMEPADMODE_OFFSET UNITYSDK_OFFSET(0xA8ECCC0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ISKEYMOUSEMODE_OFFSET UNITYSDK_OFFSET(0xA8EE730)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_MARKGAMEPADSELFTIPSDIRTY_OFFSET UNITYSDK_OFFSET(0xA8EF380)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONCONTROLLERUICHANGE_OFFSET UNITYSDK_OFFSET(0xA8EEFC0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONCONTROLMODECHANGED_OFFSET UNITYSDK_OFFSET(0xA8EF080)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA8EF420)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA8ED130)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA8EE7E0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONGAMEPADTIPSCHANGED_OFFSET UNITYSDK_OFFSET(0xA8ECB30)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHGAMEPADFROMNAVIGATION_OFFSET UNITYSDK_OFFSET(0xA8ECD70)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHGAMEPADSELF_OFFSET UNITYSDK_OFFSET(0xA8EE040)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHKEYMOUSE_OFFSET UNITYSDK_OFFSET(0xA8ED4F0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_SETMAXDISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xA8EF680)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_SETTIPITEMPREFAB_OFFSET UNITYSDK_OFFSET(0xA8EEF10)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_UPDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xA8EEC60)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA8EDD10)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationShortcutTipDisplay_TypeDefinitionIndex = 3522;

	class UINavigationShortcutTipDisplay : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* _tipItemPrefab; // 0x20
		::UnityEngine::Transform* _container; // 0x28
		::System::Int32 _maxDisplayCount; // 0x30
		::System::Boolean _showInGamepad; // 0x34
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Input::GamepadTipSource _gamepadTipSource; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipConfig*>* _gamepadSelfTips; // 0x40
		::System::Boolean _showInKeyMouse; // 0x48
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::KeyMouseTipEntry*>* _keyMouseTips; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::BottomShortcutTipItem*>* _instancePool; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _gamepadWorkingList; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::KeyMouseTipEntry*>* _keyMouseWorkingList; // 0x68
		::miHoYo::HYG::Input::ControlModeType _lastCtrlMode; // 0x70
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _gamepadSelfTipsCache; // 0x78
		::System::Boolean _gamepadSelfTipsCacheDirty; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void OnGamepadTipsChanged(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* FFBA075C68951A4B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONGAMEPADTIPSCHANGED_OFFSET))(this, FFBA075C68951A4B);
		}

		::System::Boolean get_ShowGamepadSelfTips()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_GET_SHOWGAMEPADSELFTIPS_OFFSET))(this);
		}

		::System::Void EnsureGamepadSelfTipsCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ENSUREGAMEPADSELFTIPSCACHE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONDISABLE_OFFSET))(this);
		}

		::System::Void RefreshKeyMouse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHKEYMOUSE_OFFSET))(this);
		}

		::System::Void RefreshGamepadSelf()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHGAMEPADSELF_OFFSET))(this);
		}

		::System::Boolean IsKeyMouseMode(::miHoYo::HYG::Input::ControlModeType AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ISKEYMOUSEMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONENABLE_OFFSET))(this);
		}

		::System::Void SetTipItemPrefab(::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_SETTIPITEMPREFAB_OFFSET))(this, BBC8FC5B6B92A012);
		}

		::System::Void EnsurePoolSize(::System::Int32 FD0FC4A58E91BA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ENSUREPOOLSIZE_OFFSET))(this, FD0FC4A58E91BA2B);
		}

		::System::Void OnControllerUIChange(::System::Object* B1BDB130DF01A991)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONCONTROLLERUICHANGE_OFFSET))(this, B1BDB130DF01A991);
		}

		::System::Void ApplyGamepadFiltering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_APPLYGAMEPADFILTERING_OFFSET))(this);
		}

		::System::Void MarkGamepadSelfTipsDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_MARKGAMEPADSELFTIPSDIRTY_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONDESTROY_OFFSET))(this);
		}

		::System::Void UpdateVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_UPDATEVISIBILITY_OFFSET))(this);
		}

		::System::Void RefreshGamepadFromNavigation(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* FFBA075C68951A4B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_REFRESHGAMEPADFROMNAVIGATION_OFFSET))(this, FFBA075C68951A4B);
		}

		::miHoYo::HYG::Input::ControlModeType GetCurrentControlMode()
		{
			return ((::miHoYo::HYG::Input::ControlModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_GETCURRENTCONTROLMODE_OFFSET))(this);
		}

		::System::Boolean IsGamepadMode(::miHoYo::HYG::Input::ControlModeType AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ISGAMEPADMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void SetMaxDisplayCount(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_SETMAXDISPLAYCOUNT_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void HideAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_HIDEALL_OFFSET))(this);
		}

		::System::Void OnControlModeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_ONCONTROLMODECHANGED_OFFSET))(this);
		}
	};
}
