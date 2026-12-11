#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_ANISOTROPICFILTERINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8E15630)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnisotropicFilteringEntry_TypeDefinitionIndex = 21414;

	class AnisotropicFilteringEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANISOTROPICFILTERINGENTRY__CTOR_OFFSET))(this);
		}
	};
}
