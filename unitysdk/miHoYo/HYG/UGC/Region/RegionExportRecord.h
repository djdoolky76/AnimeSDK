#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::UGC::Region { class RegionExportDefinition; }
namespace miHoYo::HYG::UGC::Region { class RegionExportInstance; }

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xC86B620)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportRecord_TypeDefinitionIndex = 14571;

	class RegionExportRecord : public ::System::Object
	{
	public:
		::System::UInt64 regionId; // 0x10
		::miHoYo::HYG::UGC::Region::RegionExportDefinition* definition; // 0x18
		::miHoYo::HYG::UGC::Region::RegionExportInstance* instance; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTRECORD__CTOR_OFFSET))(this);
		}
	};
}
