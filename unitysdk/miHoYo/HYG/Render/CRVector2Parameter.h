#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Render/BaseFixedRenderParameter.h"

#define MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0xC7FF250)
#define MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FF240)
#define MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xC7FF330)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int CRVector2Parameter_TypeDefinitionIndex = 14372;

	class CRVector2Parameter : public ::miHoYo::HYG::Render::BaseFixedRenderParameter
	{
	public:
		::UnityEngine::Vector2 Value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRVECTOR2PARAMETER___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
