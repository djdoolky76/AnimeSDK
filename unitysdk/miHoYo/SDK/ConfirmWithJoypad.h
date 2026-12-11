#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/ConfirmWithJoypad_ConfirmResult.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class ConfirmWithJoypad_OnConfirmDelegate; }
namespace MiHoYo::SDK { class UIManager; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_CONFIRMWITHJOYPAD_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E688B0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_CLOSE_OFFSET UNITYSDK_OFFSET(0x13E6ABC0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_HIDE_OFFSET UNITYSDK_OFFSET(0x13E69610)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E6AB50)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPACCEPT_OFFSET UNITYSDK_OFFSET(0x13E6A260)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x13E6A2B0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_SETJOYPADSTATUS_OFFSET UNITYSDK_OFFSET(0x13E6A300)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_SHOW_OFFSET UNITYSDK_OFFSET(0x13E69860)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_START_OFFSET UNITYSDK_OFFSET(0x13E68820)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATEJOYPADICON_OFFSET UNITYSDK_OFFSET(0x13E69040)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x13E69BE0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E68790)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13E695E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConfirmWithJoypad_TypeDefinitionIndex = 44055;

	class ConfirmWithJoypad : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet_sm_hideTask()
		{
			return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWithJoypad_TypeDefinitionIndex)->GetStaticField(0x5898, 2);
		}
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWithJoypad_TypeDefinitionIndex)->GetStaticField(0x58A0, 2);
		}
		static ::MiHoYo::SDK::ConfirmWithJoypad** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::ConfirmWithJoypad**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWithJoypad_TypeDefinitionIndex)->GetStaticField(0x58A8, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* DialogPath; // 0x0
		// static const ::System::String* ContentTextPath; // 0x0
		// static const ::System::String* CancelBtnPath; // 0x0
		// static const ::System::String* CancelBtnJoypadIconPath; // 0x0
		// static const ::System::String* CancelBtnJoypadIconImagePath; // 0x0
		// static const ::System::String* CancelBtnTextPath; // 0x0
		// static const ::System::String* AcceptBtnPath; // 0x0
		// static const ::System::String* AcceptBtnJoypadIconPath; // 0x0
		// static const ::System::String* AcceptBtnJoypadIconImagePath; // 0x0
		// static const ::System::String* AcceptBtnTextPath; // 0x0
		// static const ::System::Single NomalDialogWidth; // 0x0
		// static const ::System::Single NomalButtonWidth; // 0x0
		// static const ::System::Single ExpandDialogWidth; // 0x0
		// static const ::System::Single ExpandButtonWidth; // 0x0
		::System::String* strContent; // 0x60
		::System::String* strAcceptTitle; // 0x68
		::System::String* strCancelTitle; // 0x70
		::MiHoYo::SDK::ConfirmWithJoypad_OnConfirmDelegate* OnConfirmResult; // 0x78
		::MiHoYo::SDK::ConfirmWithJoypad_ConfirmResult result; // 0x80
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* dialogObject; // 0x88
		::UnityEngine::UI::Button* cancelButton; // 0x90
		::UnityEngine::UI::Button* acceptButton; // 0x98
		::UnityEngine::UI::Text* contentText; // 0xA0
		::UnityEngine::UI::Text* acceptText; // 0xA8
		::UnityEngine::UI::Text* cancelText; // 0xB0
		::UnityEngine::GameObject* cancelButtonJoypadIcon; // 0xB8
		::UnityEngine::GameObject* acceptButtonJoypadIcon; // 0xC0
		::System::String* m_joypadType; // 0xC8
		::System::Boolean m_bJoypadExchange; // 0xD0
		::System::Boolean m_bIsJoypadSignal; // 0xD1

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_START_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateJoyPadIcon(::System::String* E9C26F4CB68EEE1A, ::System::Boolean FB0FBAD7C0AE83D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATEJOYPADICON_OFFSET))(this, E9C26F4CB68EEE1A, FB0FBAD7C0AE83D0);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_HIDE_OFFSET))();
		}

		static ::System::Void Show(::System::String* A08EA982574757C2, ::System::String* F0202BA05B75285F, ::System::String* F1B8DCC06FF5D25D, ::MiHoYo::SDK::ConfirmWithJoypad_OnConfirmDelegate* B3D271288425E9AB, ::System::Int32 A299E782D6C666C7)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::ConfirmWithJoypad_OnConfirmDelegate*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_SHOW_OFFSET))(A08EA982574757C2, F0202BA05B75285F, F1B8DCC06FF5D25D, B3D271288425E9AB, A299E782D6C666C7);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATE_OFFSET))(this);
		}

		::System::Void SetJoypadStatus(::System::Boolean FF2AB924F81C318A, ::System::Boolean FB0FBAD7C0AE83D0, ::System::String* F25EDC64B27D7AD9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_SETJOYPADSTATUS_OFFSET))(this, FF2AB924F81C318A, FB0FBAD7C0AE83D0, F25EDC64B27D7AD9);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void Close()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_CLOSE_OFFSET))();
		}

		::System::Void OnTapCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPCANCEL_OFFSET))(this);
		}

		::System::Void OnTapAccept()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPACCEPT_OFFSET))(this);
		}
	};
}
