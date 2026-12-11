#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_GETMINMAX_OFFSET UNITYSDK_OFFSET(0xA8869F0)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_INITREDPOINT_OFFSET UNITYSDK_OFFSET(0xA8864D0)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ISOVERLAPPINGWORLDRECT_OFFSET UNITYSDK_OFFSET(0xA886360)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA887040)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA885A40)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA886060)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONSCROLLVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA885BE0)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_REFRESH_OFFSET UNITYSDK_OFFSET(0xA885CA0)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETREDPOINTACTIVE_OFFSET UNITYSDK_OFFSET(0xA886200)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETREDPOINTVISIBLE_OFFSET UNITYSDK_OFFSET(0xA886F70)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xA886B80)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETTARGET_OFFSET UNITYSDK_OFFSET(0xA886940)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETVIEWMASK_OFFSET UNITYSDK_OFFSET(0xA886EC0)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xA886870)
#define LUA_LUAUI_UIHELPER_SCROLLERREDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA886000)

namespace Lua::LuaUI::UIHelper
{
	inline static constexpr unsigned int ScrollerRedPoint_TypeDefinitionIndex = 3354;

	class ScrollerRedPoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* _redPointRoot; // 0x20
		::UnityEngine::RectTransform* _target; // 0x28
		::UnityEngine::UI::ScrollRect* _scrollRect; // 0x30
		::UnityEngine::RectTransform* _viewMask; // 0x38
		::UnityEngine::GameObject* _redPointPrefab; // 0x40
		::UnityEngine::GameObject* _redPointObj; // 0x48
		::System::Boolean _needShow; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 _pendingRefreshFrame; // 0x54
		::Il2CppArray<::UnityEngine::Vector3>* _viewCorners; // 0x58
		::Il2CppArray<::UnityEngine::Vector3>* _targetCorners; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnScrollValueChanged(::UnityEngine::Vector2 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONSCROLLVALUECHANGED_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONENABLE_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_REFRESH_OFFSET))(this);
		}

		::System::Void SetRedPointActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETREDPOINTACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_UPDATE_OFFSET))(this);
		}

		::System::Void SetTarget(::UnityEngine::RectTransform* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETTARGET_OFFSET))(this, A729875DF9D84702);
		}

		static ::System::Void GetMinMax(::Il2CppArray<::UnityEngine::Vector3>* B40973C0507553B9, ::UnityEngine::Vector2& B04B9FAB8C0083C9, ::UnityEngine::Vector2& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_GETMINMAX_OFFSET))(B40973C0507553B9, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void SetScrollRect(::UnityEngine::UI::ScrollRect* BED93F7CB6593D5F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETSCROLLRECT_OFFSET))(this, BED93F7CB6593D5F);
		}

		::System::Void SetViewMask(::UnityEngine::RectTransform* E1D9635E1EF9F627)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETVIEWMASK_OFFSET))(this, E1D9635E1EF9F627);
		}

		::System::Void SetRedPointVisible(::System::Boolean B1ABEE4339E6F04A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_SETREDPOINTVISIBLE_OFFSET))(this, B1ABEE4339E6F04A);
		}

		::System::Boolean IsOverlappingWorldRect(::UnityEngine::RectTransform* BF834F5665C88EA2, ::UnityEngine::RectTransform* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ISOVERLAPPINGWORLDRECT_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_ONDESTROY_OFFSET))(this);
		}

		::System::Void InitRedPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_UIHELPER_SCROLLERREDPOINT_INITREDPOINT_OFFSET))(this);
		}
	};
}
