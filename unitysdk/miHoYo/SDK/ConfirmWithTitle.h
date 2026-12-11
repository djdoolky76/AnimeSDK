#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class UIManager; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_CONFIRMWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x13E47C00)
#define MIHOYO_SDK_CONFIRMWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x13E478D0)
#define MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x13E47870)
#define MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCONFIRM_OFFSET UNITYSDK_OFFSET(0x13E47B90)
#define MIHOYO_SDK_CONFIRMWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x13E47900)
#define MIHOYO_SDK_CONFIRMWITHTITLE_START_OFFSET UNITYSDK_OFFSET(0x13E477C0)
#define MIHOYO_SDK_CONFIRMWITHTITLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E47BF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConfirmWithTitle_TypeDefinitionIndex = 43971;

	class ConfirmWithTitle : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWithTitle_TypeDefinitionIndex)->GetStaticField(0x23B78, 2);
		}
		static ::MiHoYo::SDK::ConfirmWithTitle** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::ConfirmWithTitle**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWithTitle_TypeDefinitionIndex)->GetStaticField(0x23B80, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* DialogPath; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* ContentTextPath; // 0x0
		// static const ::System::String* CancelBtnPath; // 0x0
		// static const ::System::String* CancelBtnTextPath; // 0x0
		// static const ::System::String* ConfirmBtnPath; // 0x0
		// static const ::System::String* ConfirmBtnTextPath; // 0x0
		::System::String* strTitleText; // 0x60
		::System::String* strContent; // 0x68
		::System::String* strConfirmBtnText; // 0x70
		::System::String* strCancelBtnText; // 0x78
		::System::Action* OnCancel; // 0x80
		::System::Action* OnConfirm; // 0x88
		::System::Boolean m_bAutoHide; // 0x90
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Text* titleText; // 0x98
		::UnityEngine::UI::Text* contentText; // 0xA0
		::UnityEngine::UI::Button* cancelButton; // 0xA8
		::UnityEngine::UI::Button* confirmButton; // 0xB0
		::UnityEngine::UI::Text* cancelText; // 0xB8
		::UnityEngine::UI::Text* confirmText; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_START_OFFSET))(this);
		}

		::System::Void OnTapCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCANCEL_OFFSET))(this);
		}

		static ::System::Void Show(::System::String* F6F9DFE50E3CBB8E, ::System::String* FCD10D3234368D2B, ::System::String* EF0442D90D10DD47, ::System::String* AAAF91A9998C3BBA, ::System::Action* B36F789DBE3E82C1, ::System::Action* F1100A826C012C67, ::System::Int32 A299E782D6C666C7, ::System::Boolean FFCF38C37674D641)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Action*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_SHOW_OFFSET))(F6F9DFE50E3CBB8E, FCD10D3234368D2B, EF0442D90D10DD47, AAAF91A9998C3BBA, B36F789DBE3E82C1, F1100A826C012C67, A299E782D6C666C7, FFCF38C37674D641);
		}

		::System::Void OnTapConfirm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCONFIRM_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_HIDE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE_AWAKE_OFFSET))(this);
		}
	};
}
