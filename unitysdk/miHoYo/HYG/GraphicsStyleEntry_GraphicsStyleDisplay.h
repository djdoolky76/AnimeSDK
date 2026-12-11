#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry_QualityFeatureDisplay.h"

#define MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5850)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphicsStyleEntry_GraphicsStyleDisplay_TypeDefinitionIndex = 10164;

	class GraphicsStyleEntry_GraphicsStyleDisplay : public ::miHoYo::HYG::QualityFeatureEntry_QualityFeatureDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHICSSTYLEENTRY_GRAPHICSSTYLEDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
