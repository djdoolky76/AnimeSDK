#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_VEGETATIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DAFC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VegetationEntry_TypeDefinitionIndex = 8405;

	class VegetationEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONENTRY__CTOR_OFFSET))(this);
		}
	};
}
