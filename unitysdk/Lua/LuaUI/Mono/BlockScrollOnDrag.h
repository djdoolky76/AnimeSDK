#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::EventSystems { class PointerEventData; }

#define LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xABDCA20)
#define LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0xABDCB10)
#define LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xABDC950)
#define LUA_LUAUI_MONO_BLOCKSCROLLONDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0xABDCAF0)

namespace Lua::LuaUI::Mono
{
	inline static constexpr unsigned int BlockScrollOnDrag_TypeDefinitionIndex = 4468;

	class BlockScrollOnDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_BLOCKSCROLLONDRAG__CTOR_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_BLOCKSCROLLONDRAG_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
