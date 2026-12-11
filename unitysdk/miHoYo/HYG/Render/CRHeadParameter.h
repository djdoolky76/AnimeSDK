#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Render/BaseFixedRenderParameter.h"

#define MIHOYO_HYG_RENDER_CRHEADPARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0x8992C70)
#define MIHOYO_HYG_RENDER_CRHEADPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x8992C60)
#define MIHOYO_HYG_RENDER_CRHEADPARAMETER___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x8992C50)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int CRHeadParameter_TypeDefinitionIndex = 19967;

	class CRHeadParameter : public ::miHoYo::HYG::Render::BaseFixedRenderParameter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRHEADPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRHEADPARAMETER___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRHEADPARAMETER_APPLY_OFFSET))(this);
		}
	};
}
