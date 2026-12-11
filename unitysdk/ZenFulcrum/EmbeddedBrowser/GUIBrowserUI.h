#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/MouseButton.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class BaseRaycaster; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class RawImage; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserCursor; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserInputSettings; }

#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x153C17D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x153C2210)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x153C2540)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x153C1790)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYEVENTS_OFFSET UNITYSDK_OFFSET(0x153C17A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x153C2690)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x153C2200)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x153C2240)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x153C2430)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x153C1A50)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x153C26A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x153C15B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONGUI_OFFSET UNITYSDK_OFFSET(0x153C1670)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x153C23C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x153C2670)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x153C2220)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONSELECT_OFFSET UNITYSDK_OFFSET(0x153C17B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x153C2550)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x153C1660)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x153C2660)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x153C2450)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x153C2530)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x153C2440)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x153C2480)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_WATCHRESIZE_OFFSET UNITYSDK_OFFSET(0x153C1610)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI__AWAKE_B__4_0_OFFSET UNITYSDK_OFFSET(0x153C2460)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI__CTOR_OFFSET UNITYSDK_OFFSET(0x153C2250)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int GUIBrowserUI_TypeDefinitionIndex = 56947;

	class GUIBrowserUI : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::RawImage* myImage; // 0x20
		::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x28
		::System::Boolean enableInput; // 0x30
		::System::Boolean autoResize; // 0x31
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Event*>* keyEvents; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Event*>* keyEventsLast; // 0x40
		::UnityEngine::EventSystems::BaseRaycaster* raycaster; // 0x48
		::UnityEngine::RectTransform* rTransform; // 0x50
		::System::Boolean _mouseHasFocus; // 0x58
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 _MousePosition_k__BackingField; // 0x5C
		::ZenFulcrum::EmbeddedBrowser::MouseButton _MouseButtons_k__BackingField; // 0x64
		::UnityEngine::Vector2 _MouseScroll_k__BackingField; // 0x68
		::System::Boolean _keyboardHasFocus; // 0x70
		::System::Byte _padding2[0x7];
		::ZenFulcrum::EmbeddedBrowser::BrowserCursor* _BrowserCursor_k__BackingField; // 0x78
		::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* _InputSettings_k__BackingField; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONENABLE_OFFSET))(this);
		}

		::System::Void set_BrowserCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_BROWSERCURSOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONGUI_OFFSET))(this);
		}

		::System::Boolean get_KeyboardHasFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Event*>* get_KeyEvents()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Event*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYEVENTS_OFFSET))(this);
		}

		::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONSELECT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Collections::IEnumerator* WatchResize()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_WATCHRESIZE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_OFFSET))(this);
		}

		::System::Void InputUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_INPUTUPDATE_OFFSET))(this);
		}

		::ZenFulcrum::EmbeddedBrowser::BrowserCursor* get_BrowserCursor()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::BrowserCursor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_BROWSERCURSOR_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::Vector2 get_MousePosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEPOSITION_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::Vector2 get_MouseScroll()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSESCROLL_OFFSET))(this);
		}

		::System::Void set_MouseScroll(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSESCROLL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_MouseHasFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEHASFOCUS_OFFSET))(this);
		}

		::System::Void set_MouseButtons(::ZenFulcrum::EmbeddedBrowser::MouseButton E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::MouseButton))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEBUTTONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _Awake_b__4_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI__AWAKE_B__4_0_OFFSET))(this);
		}

		::System::Void UpdateTexture(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_UPDATETEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void set_MousePosition(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* get_InputSettings()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_INPUTSETTINGS_OFFSET))(this);
		}

		::System::Void SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* FCA05CD1583137D1)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SETCURSOR_OFFSET))(this, FCA05CD1583137D1);
		}

		::System::Void set_InputSettings(::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_INPUTSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::ZenFulcrum::EmbeddedBrowser::MouseButton get_MouseButtons()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::MouseButton(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEBUTTONS_OFFSET))(this);
		}

		::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONDESELECT_OFFSET))(this, F292D0538C50B485);
		}
	};
}
