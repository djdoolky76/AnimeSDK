#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UI/Confirm_ConfirmResult.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class UIManager; }
namespace MiHoYo::SDK::UI { class Confirm_OnConfirmDelegate; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_UI_CONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x13D7AD60)
#define MIHOYO_SDK_UI_CONFIRM_CLOSE_OFFSET UNITYSDK_OFFSET(0x13D7B690)
#define MIHOYO_SDK_UI_CONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x13D7B360)
#define MIHOYO_SDK_UI_CONFIRM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13D7B760)
#define MIHOYO_SDK_UI_CONFIRM_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x13D7B640)
#define MIHOYO_SDK_UI_CONFIRM_ONTAPOK_OFFSET UNITYSDK_OFFSET(0x13D7B310)
#define MIHOYO_SDK_UI_CONFIRM_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x13D7B860)
#define MIHOYO_SDK_UI_CONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x13D7BE60)
#define MIHOYO_SDK_UI_CONFIRM_START_OFFSET UNITYSDK_OFFSET(0x13D7B7D0)
#define MIHOYO_SDK_UI_CONFIRM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D7B5B0)
#define MIHOYO_SDK_UI_CONFIRM__CTOR_OFFSET UNITYSDK_OFFSET(0x13D7AD50)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int Confirm_TypeDefinitionIndex = 43529;

	class Confirm : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet_sm_hideTask()
		{
			return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(Confirm_TypeDefinitionIndex)->GetStaticField(0x23708, 2);
		}
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(Confirm_TypeDefinitionIndex)->GetStaticField(0x23710, 2);
		}
		static ::MiHoYo::SDK::UI::Confirm** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::UI::Confirm**)Il2CppClass::FromTypeDefinitionIndex(Confirm_TypeDefinitionIndex)->GetStaticField(0x23718, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* ContentTextPath; // 0x0
		// static const ::System::String* CancelButtonPath; // 0x0
		// static const ::System::String* CancelTextPath; // 0x0
		// static const ::System::String* OKButtonPath; // 0x0
		// static const ::System::String* OKTextPath; // 0x0
		::System::String* content; // 0x60
		::System::String* okTitle; // 0x68
		::System::String* cancelTitle; // 0x70
		::MiHoYo::SDK::UI::Confirm_OnConfirmDelegate* OnConfirmResult; // 0x78
		::MiHoYo::SDK::UI::Confirm_ConfirmResult result; // 0x80
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Button* cancelButton; // 0x88
		::UnityEngine::UI::Button* okButton; // 0x90
		::UnityEngine::UI::Text* contentText; // 0x98
		::UnityEngine::UI::Text* okText; // 0xA0
		::UnityEngine::UI::Text* cancelText; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_AWAKE_OFFSET))(this);
		}

		::System::Void OnTapOk()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_ONTAPOK_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_HIDE_OFFSET))();
		}

		::System::Void OnTapCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_ONTAPCANCEL_OFFSET))(this);
		}

		static ::System::Void Close()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_CLOSE_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_START_OFFSET))(this);
		}

		static ::System::Boolean ShowPluginUI(::System::String* EE7BAD7D08F5004D, ::System::String* E249C227D0BAD6D2, ::System::String* EA3B23862B99F145, ::MiHoYo::SDK::UI::Confirm_OnConfirmDelegate* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm_OnConfirmDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_SHOWPLUGINUI_OFFSET))(EE7BAD7D08F5004D, E249C227D0BAD6D2, EA3B23862B99F145, B3D271288425E9AB);
		}

		static ::System::Void Show(::System::String* EE7BAD7D08F5004D, ::System::String* EC5BADBC28C6119E, ::System::String* AB48AE89FD6DA415, ::MiHoYo::SDK::UI::Confirm_OnConfirmDelegate* B3D271288425E9AB, ::System::Int32 A299E782D6C666C7, ::System::Boolean E763C32C2FD9A5D3)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm_OnConfirmDelegate*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_CONFIRM_SHOW_OFFSET))(EE7BAD7D08F5004D, EC5BADBC28C6119E, AB48AE89FD6DA415, B3D271288425E9AB, A299E782D6C666C7, E763C32C2FD9A5D3);
		}
	};
}
