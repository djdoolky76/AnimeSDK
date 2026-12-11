#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_CSUIUTIL_BA596D7F5889A473_A282055F33032EAC_OFFSET UNITYSDK_OFFSET(0xC313200)
#define MIHOYO_HYG_UI_CSUIUTIL_BA596D7F5889A473__CTOR_OFFSET UNITYSDK_OFFSET(0xC2F8850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_BA596D7F5889A473_TypeDefinitionIndex = 12247;

	class CsUIUtil_BA596D7F5889A473 : public ::System::Object
	{
	public:
		::UnityEngine::Camera* F5E5245F24835D14; // 0x10
		::XLua::LuaFunction* F062AEE4686C5E39; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_BA596D7F5889A473__CTOR_OFFSET))(this);
		}

		::System::Void A282055F33032EAC(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_BA596D7F5889A473_A282055F33032EAC_OFFSET))(this, AC56E011A0135032);
		}
	};
}
