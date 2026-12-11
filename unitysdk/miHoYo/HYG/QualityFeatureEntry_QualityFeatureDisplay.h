#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F040B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureEntry_QualityFeatureDisplay_TypeDefinitionIndex = 23361;

	class QualityFeatureEntry_QualityFeatureDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
