#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Render/BaseFixedRenderParameter.h"

#define MIHOYO_HYG_RENDER_CRFLOATPARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0xC283BA0)
#define MIHOYO_HYG_RENDER_CRFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC283C80)
#define MIHOYO_HYG_RENDER_CRFLOATPARAMETER___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xC283C70)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int CRFloatParameter_TypeDefinitionIndex = 12118;

	class CRFloatParameter : public ::miHoYo::HYG::Render::BaseFixedRenderParameter
	{
	public:
		::System::Single Value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRFLOATPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRFLOATPARAMETER_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRFLOATPARAMETER___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
