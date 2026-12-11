#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace System { class Action; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E72B20)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E732C0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E73300)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E732E0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E734B0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x13E73440)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E72B00)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x13E72B10)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x13E73320)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x13E731A0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13E732F0)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int PaymentBlockedDialog_TypeDefinitionIndex = 44072;

	class PaymentBlockedDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::UI::PaymentBlockedDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::UI::PaymentBlockedDialog**)Il2CppClass::FromTypeDefinitionIndex(PaymentBlockedDialog_TypeDefinitionIndex)->GetStaticField(0x23EB0, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* titleTextPath; // 0x0
		// static const ::System::String* descTextPath; // 0x0
		// static const ::System::String* cancelBtnPath; // 0x0
		// static const ::System::String* cancelBtnTextPath; // 0x0
		// static const ::System::String* confirmBtnPath; // 0x0
		// static const ::System::String* confirmBtnTextPath; // 0x0
		::UnityEngine::UI::Text* title; // 0x60
		::UnityEngine::UI::Text* desc; // 0x68
		::UnityEngine::UI::Button* cancelBtn; // 0x70
		::UnityEngine::UI::Text* cancelBtnText; // 0x78
		::UnityEngine::UI::Button* confirmBtn; // 0x80
		::UnityEngine::UI::Text* confirmBtnText; // 0x88
		::System::Action* _OnConfirmBtnClicked_k__BackingField; // 0x90
		::System::Action* _OnCloseBtnClicked_k__BackingField; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void set_OnCloseBtnClicked(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnConfirmBtnClicked(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET))(this);
		}

		::System::Void CloseBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Action* get_OnCloseBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Void ConfirmBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET))(this);
		}

		static ::System::Void Show()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET))();
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET))();
		}

		::System::Action* get_OnConfirmBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET))(this);
		}
	};
}
