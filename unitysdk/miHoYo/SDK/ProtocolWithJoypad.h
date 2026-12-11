#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/ProtocolWithJoypad_TipsVisbility.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class ILinkImageText; }
namespace MiHoYo::SDK { class IMaxHeightLayoutController; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_AWAKE_OFFSET UNITYSDK_OFFSET(0x13FCD630)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKACCEPTBUTTON_OFFSET UNITYSDK_OFFSET(0x13FCE1C0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKREFUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x13FCE1A0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_HIDE_OFFSET UNITYSDK_OFFSET(0x13FCE020)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13FD0520)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x13FCE1E0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x13FCE200)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETCONTENT_OFFSET UNITYSDK_OFFSET(0x13FCFCE0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETHIGHLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x13FD0530)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADREADTIPS_OFFSET UNITYSDK_OFFSET(0x13FCF7F0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADSTATUS_OFFSET UNITYSDK_OFFSET(0x13FCE5B0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETTITLE_OFFSET UNITYSDK_OFFSET(0x13FCF590)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SHOW_OFFSET UNITYSDK_OFFSET(0x13FCE080)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATECOMPONENTHEIGHT_OFFSET UNITYSDK_OFFSET(0x13FCDF60)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATEJOYPADICON_OFFSET UNITYSDK_OFFSET(0x13FCEA70)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x13FD0640)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD0540)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ProtocolWithJoypad_TypeDefinitionIndex = 44798;

	class ProtocolWithJoypad : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::ProtocolWithJoypad** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::ProtocolWithJoypad**)Il2CppClass::FromTypeDefinitionIndex(ProtocolWithJoypad_TypeDefinitionIndex)->GetStaticField(0x5770, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* DialogPath; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* ContentWrapperPath; // 0x0
		// static const ::System::String* ContentPath; // 0x0
		// static const ::System::String* JoypadTipsPath; // 0x0
		// static const ::System::String* L1TipsPath; // 0x0
		// static const ::System::String* L1TipsImagePath; // 0x0
		// static const ::System::String* L1TipsTextPath; // 0x0
		// static const ::System::String* R1TipsPath; // 0x0
		// static const ::System::String* R1TipsImagePath; // 0x0
		// static const ::System::String* R1TipsTextPath; // 0x0
		// static const ::System::String* SpacerPath_1; // 0x0
		// static const ::System::String* RefuseBtnPath; // 0x0
		// static const ::System::String* RefuseBtnJoypadIconPath; // 0x0
		// static const ::System::String* RefuseBtnJoypadIconImagePath; // 0x0
		// static const ::System::String* RefuseBtnTextPath; // 0x0
		// static const ::System::String* AcceptBtnPath; // 0x0
		// static const ::System::String* AcceptBtnJoypadIconPath; // 0x0
		// static const ::System::String* AcceptBtnJoypadIconImagePath; // 0x0
		// static const ::System::String* AcceptBtnTextPath; // 0x0
		// static const ::System::String* LINK_ID_L1; // 0x0
		// static const ::System::String* LINK_ID_R1; // 0x0
		// static const ::System::String* BOLD_TEXT; // 0x0
		::MiHoYo::SDK::ProtocolWithJoypad_TipsVisbility tipsVisbility; // 0x60
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Text* titleText; // 0x68
		::MiHoYo::SDK::ILinkImageText* descText; // 0x70
		::MiHoYo::SDK::IMaxHeightLayoutController* layoutController; // 0x78
		::UnityEngine::GameObject* joypadL1Tips; // 0x80
		::UnityEngine::GameObject* joypadR1Tips; // 0x88
		::UnityEngine::UI::Button* refuseButton; // 0x90
		::UnityEngine::UI::Button* acceptButton; // 0x98
		::UnityEngine::GameObject* refuseButtonJoypadIcon; // 0xA0
		::UnityEngine::GameObject* acceptButtonJoypadIcon; // 0xA8
		::System::Action_1<::System::Boolean>* OnAccept; // 0xB0
		::System::Action_1<::System::Boolean>* OnRefuse; // 0xB8
		::System::Action_2<::System::String*, ::System::Boolean>* OnHrefButtonClicked; // 0xC0
		::System::String* highlightColor; // 0xC8
		::System::String* m_joypadType; // 0xD0
		::System::Boolean m_bJoypadExchange; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateComponentHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATECOMPONENTHEIGHT_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_HIDE_OFFSET))();
		}

		static ::System::Void Show()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SHOW_OFFSET))();
		}

		::System::Void ClickRefuseButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKREFUSEBUTTON_OFFSET))(this);
		}

		::System::Void ClickAcceptButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKACCEPTBUTTON_OFFSET))(this);
		}

		::System::Void OnHrefClick(::System::String* F54D96B1577E5858)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONHREFCLICK_OFFSET))(this, F54D96B1577E5858);
		}

		::System::Void SetButtonText(::System::String* F0202BA05B75285F, ::System::String* BA9622AD8AC683B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETBUTTONTEXT_OFFSET))(this, F0202BA05B75285F, BA9622AD8AC683B2);
		}

		::System::Void SetJoypadStatus(::System::Boolean FF2AB924F81C318A, ::System::Boolean FB0FBAD7C0AE83D0, ::System::String* F25EDC64B27D7AD9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADSTATUS_OFFSET))(this, FF2AB924F81C318A, FB0FBAD7C0AE83D0, F25EDC64B27D7AD9);
		}

		::System::Void SetTitle(::System::String* AE3FFADBE19C6EDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETTITLE_OFFSET))(this, AE3FFADBE19C6EDA);
		}

		::System::Void SetJoyPadReadTips(::System::String* BA384A855CC2A760, ::System::String* FA346C31326B432F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADREADTIPS_OFFSET))(this, BA384A855CC2A760, FA346C31326B432F);
		}

		::System::Void SetContent(::System::String* A08EA982574757C2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B6F1A89B3CB6CDA0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETCONTENT_OFFSET))(this, A08EA982574757C2, B6F1A89B3CB6CDA0);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetHighlightColor(::System::String* BBE750661BA1ED38)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETHIGHLIGHTCOLOR_OFFSET))(this, BBE750661BA1ED38);
		}

		::System::Void UpdateJoyPadIcon(::System::String* E9C26F4CB68EEE1A, ::System::Boolean FB0FBAD7C0AE83D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATEJOYPADICON_OFFSET))(this, E9C26F4CB68EEE1A, FB0FBAD7C0AE83D0);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATE_OFFSET))(this);
		}
	};
}
