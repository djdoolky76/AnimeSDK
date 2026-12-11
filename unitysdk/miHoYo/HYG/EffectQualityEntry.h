#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_EFFECTQUALITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C2C50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectQualityEntry_TypeDefinitionIndex = 2652;

	class EffectQualityEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTQUALITYENTRY__CTOR_OFFSET))(this);
		}
	};
}
