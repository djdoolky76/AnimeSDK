#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class RectMask2D; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::UI { class ScrollRectEx; }

#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_CALCPADDING_OFFSET UNITYSDK_OFFSET(0xB510BA0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GETCONTENTRECTINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xB5105A0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_CACHEDSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xB510210)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_ISHORIZONTALSHOWN_OFFSET UNITYSDK_OFFSET(0xB511A70)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_ISVERTICALSHOWN_OFFSET UNITYSDK_OFFSET(0xB5114E0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ISHORIZONTALENABLED_OFFSET UNITYSDK_OFFSET(0xB510460)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ISVERTICALENABLED_OFFSET UNITYSDK_OFFSET(0xB510320)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB511830)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB510ED0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONSCROLLVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xB510E20)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_REFRESH_OFFSET UNITYSDK_OFFSET(0xB50F7A0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_RESET_OFFSET UNITYSDK_OFFSET(0xB510CD0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_SETMASK_OFFSET UNITYSDK_OFFSET(0xB511660)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_STARTLISTENSCROLL_OFFSET UNITYSDK_OFFSET(0xB5110A0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_STOPLISTENSCROLL_OFFSET UNITYSDK_OFFSET(0xB5118D0)
#define LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING__CTOR_OFFSET UNITYSDK_OFFSET(0xB511480)

namespace Lua::LuaUI::UIHelper
{
	inline static constexpr unsigned int ScrollRectMaskPadding_TypeDefinitionIndex = 7751;

	class ScrollRectMaskPadding : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::RectMask2D* _mask; // 0x20
		::System::Single _topDistance; // 0x28
		::System::Single _topMinPadding; // 0x2C
		::System::Single _topMaxPadding; // 0x30
		::System::Single _bottomDistance; // 0x34
		::System::Single _bottomMinPadding; // 0x38
		::System::Single _bottomMaxPadding; // 0x3C
		::System::Single _leftDistance; // 0x40
		::System::Single _leftMinPadding; // 0x44
		::System::Single _leftMaxPadding; // 0x48
		::System::Single _rightDistance; // 0x4C
		::System::Single _rightMinPadding; // 0x50
		::System::Single _rightMaxPadding; // 0x54
		::Il2CppArray<::UnityEngine::Vector3>* _corners; // 0x58
		::UnityEngine::UI::ScrollRect* _scrollRect; // 0x60
		::miHoYo::HYG::UI::ScrollRectEx* _scrollRectEx; // 0x68
		::System::Boolean _listening; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING__CTOR_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_REFRESH_OFFSET))(this);
		}

		::System::Void GetContentRectInViewport(::UnityEngine::RectTransform* EE7BAD7D08F5004D, ::UnityEngine::RectTransform* AB1E658AC250A521, ::System::Single& A9FD04CBDDCC5785, ::System::Single& B76763F899659BE1, ::System::Single& A1914CEA638ADCA6, ::System::Single& F3AD70634A424D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GETCONTENTRECTINVIEWPORT_OFFSET))(this, EE7BAD7D08F5004D, AB1E658AC250A521, A9FD04CBDDCC5785, B76763F899659BE1, A1914CEA638ADCA6, F3AD70634A424D25);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_RESET_OFFSET))(this);
		}

		::System::Boolean IsHorizontalEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ISHORIZONTALENABLED_OFFSET))(this);
		}

		::System::Void OnScrollValueChanged(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONSCROLLVALUECHANGED_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::UI::ScrollRect* get_CachedScrollRect()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_CACHEDSCROLLRECT_OFFSET))(this);
		}

		::System::Boolean IsVerticalEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ISVERTICALENABLED_OFFSET))(this);
		}

		::System::Boolean get_IsVerticalShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_ISVERTICALSHOWN_OFFSET))(this);
		}

		::System::Void SetMask(::UnityEngine::UI::RectMask2D* FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::RectMask2D*))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_SETMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_ONDISABLE_OFFSET))(this);
		}

		static ::System::Single CalcPadding(::System::Single A304563C19C0F5A9, ::System::Single A8724124F1AE907F, ::System::Single A2AA832C56A76D30, ::System::Single B10EF1D82AFEE061)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_CALCPADDING_OFFSET))(A304563C19C0F5A9, A8724124F1AE907F, A2AA832C56A76D30, B10EF1D82AFEE061);
		}

		::System::Boolean get_IsHorizontalShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_GET_ISHORIZONTALSHOWN_OFFSET))(this);
		}

		::System::Void StopListenScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_STOPLISTENSCROLL_OFFSET))(this);
		}

		::System::Void StartListenScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLRECTMASKPADDING_STARTLISTENSCROLL_OFFSET))(this);
		}
	};
}
