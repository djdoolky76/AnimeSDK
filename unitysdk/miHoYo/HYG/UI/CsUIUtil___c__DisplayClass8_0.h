#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2F3C20)
#define MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS8_0__LOADPREFABASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC313C40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil___c__DisplayClass8_0_TypeDefinitionIndex = 12257;

	class CsUIUtil___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::XLua::LuaFunction* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPrefabAsync_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL___C__DISPLAYCLASS8_0__LOADPREFABASYNC_B__0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
