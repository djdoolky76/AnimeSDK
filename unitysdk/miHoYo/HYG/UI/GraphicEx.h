#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class Graphic; }

#define MIHOYO_HYG_UI_GRAPHICEX_COPYCOLORWITHALPHA_OFFSET UNITYSDK_OFFSET(0xAE9BFE0)
#define MIHOYO_HYG_UI_GRAPHICEX_SETCOLORA_OFFSET UNITYSDK_OFFSET(0xAE9BE90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GraphicEx_TypeDefinitionIndex = 5545;

	class GraphicEx : public ::System::Object
	{
	public:
		static ::System::Void SetColorA(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::System::Single BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Graphic*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRAPHICEX_SETCOLORA_OFFSET))(F1EF378B8F3B6562, BF834F5665C88EA2);
		}

		static ::System::Void CopyColorWithAlpha(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::UnityEngine::UI::Graphic* FF234AD3F764F6AB, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRAPHICEX_COPYCOLORWITHALPHA_OFFSET))(F1EF378B8F3B6562, FF234AD3F764F6AB, B1F5523E009FF59F);
		}
	};
}
