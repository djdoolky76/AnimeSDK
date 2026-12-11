#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_POSTPROCESSQUALITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9FDD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostProcessQualityEntry_TypeDefinitionIndex = 23248;

	class PostProcessQualityEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYENTRY__CTOR_OFFSET))(this);
		}
	};
}
