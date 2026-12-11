#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_TEXTUREQUALITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA4550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextureQualityEntry_TypeDefinitionIndex = 15526;

	class TextureQualityEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTUREQUALITYENTRY__CTOR_OFFSET))(this);
		}
	};
}
