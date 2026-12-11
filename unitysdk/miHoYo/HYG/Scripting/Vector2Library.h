#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_SCRIPTING_VECTOR2LIBRARY_BREAK_OFFSET UNITYSDK_OFFSET(0xA6E0AD0)
#define MIHOYO_HYG_SCRIPTING_VECTOR2LIBRARY_MAKE_OFFSET UNITYSDK_OFFSET(0xA6E0AC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector2Library_TypeDefinitionIndex = 25731;

	class Vector2Library : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2 Make(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR2LIBRARY_MAKE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void Break(::UnityEngine::Vector2 E4FABDE113F0F712, ::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR2LIBRARY_BREAK_OFFSET))(E4FABDE113F0F712, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
