#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class UIManager; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_ALERTWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x14044BF0)
#define MIHOYO_SDK_ALERTWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x14045010)
#define MIHOYO_SDK_ALERTWITHTITLE_ONTAPCONFIRM_OFFSET UNITYSDK_OFFSET(0x14045040)
#define MIHOYO_SDK_ALERTWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x14044980)
#define MIHOYO_SDK_ALERTWITHTITLE_START_OFFSET UNITYSDK_OFFSET(0x140448F0)
#define MIHOYO_SDK_ALERTWITHTITLE__CTOR_OFFSET UNITYSDK_OFFSET(0x140448E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AlertWithTitle_TypeDefinitionIndex = 45072;

	class AlertWithTitle : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(AlertWithTitle_TypeDefinitionIndex)->GetStaticField(0x24468, 2);
		}
		static ::MiHoYo::SDK::AlertWithTitle** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::AlertWithTitle**)Il2CppClass::FromTypeDefinitionIndex(AlertWithTitle_TypeDefinitionIndex)->GetStaticField(0x24470, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* DialogPath; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* ContentTextPath; // 0x0
		// static const ::System::String* ConfirmBtnPath; // 0x0
		// static const ::System::String* ConfirmBtnTextPath; // 0x0
		::System::String* strTitleText; // 0x60
		::System::String* strContent; // 0x68
		::System::String* strConfirmBtnText; // 0x70
		::System::Action* OnConfirm; // 0x78
		::System::Boolean m_bAutoHide; // 0x80
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Text* titleText; // 0x88
		::UnityEngine::UI::Text* contentText; // 0x90
		::UnityEngine::UI::Button* confirmButton; // 0x98
		::UnityEngine::UI::Text* confirmText; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE_START_OFFSET))(this);
		}

		static ::System::Void Show(::System::String* F6F9DFE50E3CBB8E, ::System::String* FCD10D3234368D2B, ::System::String* EF0442D90D10DD47, ::System::Action* B36F789DBE3E82C1, ::System::Int32 A299E782D6C666C7, ::System::Boolean FFCF38C37674D641)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE_SHOW_OFFSET))(F6F9DFE50E3CBB8E, FCD10D3234368D2B, EF0442D90D10DD47, B36F789DBE3E82C1, A299E782D6C666C7, FFCF38C37674D641);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE_AWAKE_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE_HIDE_OFFSET))();
		}

		::System::Void OnTapConfirm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ALERTWITHTITLE_ONTAPCONFIRM_OFFSET))(this);
		}
	};
}
