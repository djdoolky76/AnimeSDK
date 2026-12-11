#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Graphic.h"

namespace UnityEngine::UI { class VertexHelper; }

#define MIHOYO_HYG_UI_GRAPHICCAST_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xB5A3FE0)
#define MIHOYO_HYG_UI_GRAPHICCAST__CTOR_OFFSET UNITYSDK_OFFSET(0xB5A3F50)
#define MIHOYO_HYG_UI_GRAPHICCAST___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xB5A3F40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GraphicCast_TypeDefinitionIndex = 8034;

	class GraphicCast : public ::UnityEngine::UI::Graphic
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRAPHICCAST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPopulateMesh(::UnityEngine::UI::VertexHelper* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRAPHICCAST___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRAPHICCAST_ONPOPULATEMESH_OFFSET))(this, BF7991EF274D9E07);
		}
	};
}
