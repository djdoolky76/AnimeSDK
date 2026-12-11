#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Graphic.h"

namespace UnityEngine::UI { class VertexHelper; }

#define LUA_LUAUI_MONO_NONDRAWGRAPHIC_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xA0A7320)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0xA0A7580)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0xA0A7450)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A74F0)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xA0A73D0)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0xA0A72B0)
#define LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0xA0A73E0)

namespace Lua::LuaUI::Mono
{
	inline static constexpr unsigned int NonDrawGraphic_TypeDefinitionIndex = 2602;

	class NonDrawGraphic : public ::UnityEngine::UI::Graphic
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetMaterialDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_SETMATERIALDIRTY_OFFSET))(this);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC_ONPOPULATEMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void __iFixBaseProxy_OnPopulateMesh(::UnityEngine::UI::VertexHelper* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_SetVerticesDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC___IFIXBASEPROXY_SETVERTICESDIRTY_OFFSET))(this);
		}

		::System::Void SetVerticesDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC_SETVERTICESDIRTY_OFFSET))(this);
		}

		::System::Void SetMaterialDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUA_LUAUI_MONO_NONDRAWGRAPHIC_SETMATERIALDIRTY_OFFSET))(this);
		}
	};
}
