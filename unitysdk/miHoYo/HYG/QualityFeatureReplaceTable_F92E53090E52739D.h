#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BaseQualityFeature; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0xA1D8C20)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D_B7AB64E6EF129C99_OFFSET UNITYSDK_OFFSET(0xA1D8B80)
#define MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D8CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceTable_F92E53090E52739D_TypeDefinitionIndex = 24134;

	class QualityFeatureReplaceTable_F92E53090E52739D : public ::System::Object
	{
	public:
		::miHoYo::HYG::BaseQualityFeature* FB1035D2C0ED555C; // 0x10
		::System::UInt32 E60C781D5FF2FD9B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D__CTOR_OFFSET))(this);
		}

		::System::Void B7AB64E6EF129C99()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D_B7AB64E6EF129C99_OFFSET))(this);
		}

		::System::Void A0AB2E80DE819E9B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACETABLE_F92E53090E52739D_A0AB2E80DE819E9B_OFFSET))(this);
		}
	};
}
