#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_SHADOWENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC319180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShadowEntry_TypeDefinitionIndex = 12281;

	class ShadowEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWENTRY__CTOR_OFFSET))(this);
		}
	};
}
