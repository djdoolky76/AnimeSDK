#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class EventSystem; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class GraphicRaycaster; }

#define LUA_LUAUI_MONO_AREASCALECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x88E1590)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_CLEARBEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x88E0640)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x88E1300)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ISPOINTINRECT_OFFSET UNITYSDK_OFFSET(0x88E1060)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x88E0830)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88E06E0)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x88E0780)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x88E1250)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_ONSCROLLINPUT_OFFSET UNITYSDK_OFFSET(0x88E1440)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x88E08D0)
#define LUA_LUAUI_MONO_AREASCALECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x88E1670)

namespace Lua::LuaUI::Mono
{
	inline static constexpr unsigned int AreaScaleController_TypeDefinitionIndex = 19639;

	class AreaScaleController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* targetRect; // 0x20
		::System::Action_1<::System::Single>* onScaleCallback; // 0x28
		::UnityEngine::Camera* uiCamera; // 0x30
		::UnityEngine::UI::GraphicRaycaster* raycaster; // 0x38
		::UnityEngine::EventSystems::EventSystem* eventSystem; // 0x40
		::System::Boolean _isPointerOverUIElement; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void ClearBeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_CLEARBEFOREDISPOSE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Initialize(::System::Action_1<::System::Single>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_INITIALIZE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnScrollInput(::System::Single E547EED37798C1AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ONSCROLLINPUT_OFFSET))(this, E547EED37798C1AB);
		}

		::System::Boolean IsPointInRect(::UnityEngine::Vector2 FA9153B5B137683B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_ISPOINTINRECT_OFFSET))(this, FA9153B5B137683B);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_AREASCALECONTROLLER_AWAKE_OFFSET))(this);
		}
	};
}
