#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/InputJoypadType.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Input/ShortCutShowType.h"
#include "unitysdk/miHoYo/HYG/Input/ShortcutStyle.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_JoypadInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialJoypadInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialKeyMouseInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_keyMouseInfoCfg; }
namespace miHoYo::HYG::Input { class ShortCutConfig; }
namespace miHoYo::HYG::Input { class ShortCutMapView; }

#define MIHOYO_HYG_INPUT_MONOSHORTCUT_APPLYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC4C5D90)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_AWAKE_OFFSET UNITYSDK_OFFSET(0xC4C8270)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_CHECKSAMECFG_OFFSET UNITYSDK_OFFSET(0xC4C7A00)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_DESTROYSTRAYMAPVIEWS_OFFSET UNITYSDK_OFFSET(0xC4C6E60)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ENSUREIMGMAPLOADED_OFFSET UNITYSDK_OFFSET(0xC4C7D70)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ENSUREKEYMAPLOADED_OFFSET UNITYSDK_OFFSET(0xC4C7BE0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_GETCURRENTSIZE_OFFSET UNITYSDK_OFFSET(0xC4C7890)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_IMGMAPPATH_OFFSET UNITYSDK_OFFSET(0xC4C7F00)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_ISGONE_OFFSET UNITYSDK_OFFSET(0xC4C5450)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_KEYMAPPATH_OFFSET UNITYSDK_OFFSET(0xC4C71B0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_HIDEANDRESETCACHE_OFFSET UNITYSDK_OFFSET(0xC4C47D0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC4C42E0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ONCONTROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xC4C4230)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC4C7F50)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC4C7340)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC4C5960)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_ONPREFABREADY_OFFSET UNITYSDK_OFFSET(0xC4C54C0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_REFRESHSHORTCUT_OFFSET UNITYSDK_OFFSET(0xC4C4390)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_RESOLVEPRIORITY_OFFSET UNITYSDK_OFFSET(0xC4C5670)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_1_OFFSET UNITYSDK_OFFSET(0xC4C4E80)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_2_OFFSET UNITYSDK_OFFSET(0xC4C6060)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_3_OFFSET UNITYSDK_OFFSET(0xC4C4B20)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_4_OFFSET UNITYSDK_OFFSET(0xC4C4DB0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_OFFSET UNITYSDK_OFFSET(0xC4C4040)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCURCFG_OFFSET UNITYSDK_OFFSET(0xC4C6A50)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETHASCONTENT_OFFSET UNITYSDK_OFFSET(0xC4C5590)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETTUTORIALCFG_OFFSET UNITYSDK_OFFSET(0xC4C4100)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_SETUP_OFFSET UNITYSDK_OFFSET(0xC4C7200)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_UNREGISTERPRIORITY_OFFSET UNITYSDK_OFFSET(0xC4C6910)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT_UPDATEPRIORITYREGISTRATION_OFFSET UNITYSDK_OFFSET(0xC4C5AE0)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4C8250)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT__CTOR_OFFSET UNITYSDK_OFFSET(0xC4C8220)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT__ENSUREIMGMAPLOADED_B__59_0_OFFSET UNITYSDK_OFFSET(0xC4C5110)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT__ENSUREKEYMAPLOADED_B__58_0_OFFSET UNITYSDK_OFFSET(0xC4C6B20)
#define MIHOYO_HYG_INPUT_MONOSHORTCUT__SETCFG_B__57_0_OFFSET UNITYSDK_OFFSET(0xC4C74E0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int MonoShortCut_TypeDefinitionIndex = 13136;

	class MonoShortCut : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::MonoShortCut*>** StaticGet__priortyList()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Input::MonoShortCut*>**)Il2CppClass::FromTypeDefinitionIndex(MonoShortCut_TypeDefinitionIndex)->GetStaticField(0xF270, 2);
		}
		static ::System::String** StaticGet_DefaultImgMapPrefabPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoShortCut_TypeDefinitionIndex)->GetStaticField(0xF278, 2);
		}
		static ::System::String** StaticGet_DefaultKeyMapPrefabPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoShortCut_TypeDefinitionIndex)->GetStaticField(0xF280, 2);
		}
		::System::String* keyMapPrefabPath; // 0x20
		::System::String* imgMapPrefabPath; // 0x28
		::System::Boolean bTutorialMode; // 0x30
		::System::Boolean diffImgSize; // 0x31
		::System::Boolean showInKeyMouse; // 0x32
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector2 keyMouseImgSize; // 0x34
		::miHoYo::HYG::Input::ShortcutStyle keyMouseShortcutStyle; // 0x3C
		::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x40
		::System::Boolean showInJoypad; // 0x44
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 joypadImgSize; // 0x48
		::miHoYo::HYG::Input::ShortcutStyle joyPadShortcutStyle; // 0x50
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x54
		::miHoYo::HYG::Input::InputJoypadType previewJoypadType; // 0x58
		::System::Boolean isPriorityMode; // 0x5C
		::System::Byte _padding2[0x3];
		::System::Int32 priorty; // 0x60
		::System::Byte _padding3[0x4];
		::UnityEngine::GameObject* keyMapRoot; // 0x68
		::UnityEngine::GameObject* imgMapRoot; // 0x70
		::miHoYo::HYG::Input::ShortCutMapView* keyMapView; // 0x78
		::miHoYo::HYG::Input::ShortCutMapView* imgMapView; // 0x80
		::System::UInt32 spriteHandle; // 0x88
		::System::Byte _padding4[0x4];
		::System::String* curImgPath; // 0x90
		::System::Boolean needRefresh; // 0x98
		::System::Byte _padding5[0x7];
		::System::Action_1<::System::Object*>* _cachedOnControllerChange; // 0xA0
		::System::UInt32 _keyMapHandle; // 0xA8
		::System::UInt32 _imgMapHandle; // 0xAC
		::System::Boolean _keyMapLoaded; // 0xB0
		::System::Boolean _imgMapLoaded; // 0xB1
		::System::Boolean _keyMapLoading; // 0xB2
		::System::Boolean _imgMapLoading; // 0xB3
		::System::Boolean _destroyed; // 0xB4
		::System::Boolean _pendingRefresh; // 0xB5
		::System::Boolean _priorityRegistered; // 0xB6
		::System::Boolean _suppressed; // 0xB7
		::System::Boolean _hasContent; // 0xB8
		::System::Byte _padding6[0x3];
		::miHoYo::HYG::Input::ShortCutShowType _curType; // 0xBC
		::System::String* curShortcutText; // 0xC0
		::System::String* curShortcutImg; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT__CCTOR_OFFSET))();
		}

		::System::Void SetCfg(::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void OnControllerChange(::System::Object* AA84A911862C89B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ONCONTROLLERCHANGE_OFFSET))(this, AA84A911862C89B9);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void RefreshShortCut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_REFRESHSHORTCUT_OFFSET))(this);
		}

		::System::Void _EnsureImgMapLoaded_b__59_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT__ENSUREIMGMAPLOADED_B__59_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void SetHasContent(::System::Boolean AED694FFDFE60852)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETHASCONTENT_OFFSET))(this, AED694FFDFE60852);
		}

		::System::Void OnPrefabReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ONPREFABREADY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ONENABLE_OFFSET))(this);
		}

		::System::Void ApplyVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_APPLYVISIBILITY_OFFSET))(this);
		}

		::System::Void SetTutorialCfg(::miHoYo::HYG::Input::ShortCutShowType BCCE428E3DB09F96, ::System::String* A2844BA7B3ADC246, ::System::Collections::Generic::List_1<::System::String*>* FB4CD48D99CE2B20)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ShortCutShowType, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETTUTORIALCFG_OFFSET))(this, BCCE428E3DB09F96, A2844BA7B3ADC246, FB4CD48D99CE2B20);
		}

		::System::Void UpdatePriorityRegistration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_UPDATEPRIORITYREGISTRATION_OFFSET))(this);
		}

		::System::Void SetCurCfg(::miHoYo::HYG::Input::ShortCutShowType BCCE428E3DB09F96, ::System::String* A2844BA7B3ADC246, ::System::String* EC9C38B2768120BC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ShortCutShowType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCURCFG_OFFSET))(this, BCCE428E3DB09F96, A2844BA7B3ADC246, EC9C38B2768120BC);
		}

		::System::Void _EnsureKeyMapLoaded_b__58_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT__ENSUREKEYMAPLOADED_B__58_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void DestroyStrayMapViews()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_DESTROYSTRAYMAPVIEWS_OFFSET))(this);
		}

		::System::String* get_KeyMapPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_KEYMAPPATH_OFFSET))(this);
		}

		::System::Void Setup(::miHoYo::HYG::Input::ShortCutConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ShortCutConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETUP_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void SetCfg_1(::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_1_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ONDISABLE_OFFSET))(this);
		}

		::System::Void _SetCfg_b__57_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Sprite* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT__SETCFG_B__57_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void SetCfg_2(::miHoYo::HYG::Input::ShortCutShowType BCCE428E3DB09F96, ::System::String* A2844BA7B3ADC246, ::System::String* EC9C38B2768120BC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ShortCutShowType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_2_OFFSET))(this, BCCE428E3DB09F96, A2844BA7B3ADC246, EC9C38B2768120BC);
		}

		::System::Void SetCfg_3(::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_3_OFFSET))(this, A9FF222B598023D1);
		}

		::System::String* get_ImgMapPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_IMGMAPPATH_OFFSET))(this);
		}

		::System::Void SetCfg_4(::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_SETCFG_4_OFFSET))(this, A9FF222B598023D1);
		}

		::UnityEngine::Vector2 GetCurrentSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_GETCURRENTSIZE_OFFSET))(this);
		}

		::System::Void EnsureImgMapLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ENSUREIMGMAPLOADED_OFFSET))(this);
		}

		::System::Void UnregisterPriority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_UNREGISTERPRIORITY_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void ResolvePriority()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_RESOLVEPRIORITY_OFFSET))();
		}

		::System::Void EnsureKeyMapLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_ENSUREKEYMAPLOADED_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_AWAKE_OFFSET))(this);
		}

		::System::Boolean CheckSameCfg(::miHoYo::HYG::Input::ShortCutShowType BCCE428E3DB09F96, ::System::String* A2844BA7B3ADC246, ::System::String* EC9C38B2768120BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::ShortCutShowType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_CHECKSAMECFG_OFFSET))(this, BCCE428E3DB09F96, A2844BA7B3ADC246, EC9C38B2768120BC);
		}

		::System::Void HideAndResetCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_HIDEANDRESETCACHE_OFFSET))(this);
		}

		::System::Boolean get_IsGone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_MONOSHORTCUT_GET_ISGONE_OFFSET))(this);
		}
	};
}
