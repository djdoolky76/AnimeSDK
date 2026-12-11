#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Gradient; }

#define CHOCDINO_UIFX_GRADIENTUTILS_GETCSSLINEARGRADIENTSHADERPARAMS_OFFSET UNITYSDK_OFFSET(0xD7ECEC0)
#define CHOCDINO_UIFX_GRADIENTUTILS_REVERSE_OFFSET UNITYSDK_OFFSET(0xD8155A0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GradientUtils_TypeDefinitionIndex = 57920;

	class GradientUtils : public ::System::Object
	{
	public:
		static ::System::Void GetCssLinearGradientShaderParams(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2& BEF7501D0901FEE7, ::UnityEngine::Vector2& F8A4FA6AE48CA4F0, ::System::Single& F84790ED6E9B732F, ::System::Single& A00794E112B54F3C)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Rect, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTUTILS_GETCSSLINEARGRADIENTSHADERPARAMS_OFFSET))(F94EBBF50F4E7D67, E06BE1C1951878ED, BEF7501D0901FEE7, F8A4FA6AE48CA4F0, F84790ED6E9B732F, A00794E112B54F3C);
		}

		static ::System::Void Reverse(::UnityEngine::Gradient* F92D9A62297C1E37)
		{
			return ((::System::Void(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GRADIENTUTILS_REVERSE_OFFSET))(F92D9A62297C1E37);
		}
	};
}
