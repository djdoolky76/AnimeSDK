#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::UGC::Region { class RegionExportMaterial; }
namespace miHoYo::HYG::UGC::Region { class RegionExportRendering; }
namespace miHoYo::HYG::UGC::Region { class RegionExportSpatial; }
namespace miHoYo::HYG::UGC::Region { class RegionExportTag; }

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2107F0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportInstance_TypeDefinitionIndex = 17651;

	class RegionExportInstance : public ::System::Object
	{
	public:
		::miHoYo::HYG::UGC::Region::RegionExportSpatial* spatial; // 0x10
		::miHoYo::HYG::UGC::Region::RegionExportMaterial* material; // 0x18
		::miHoYo::HYG::UGC::Region::RegionExportRendering* rendering; // 0x20
		::miHoYo::HYG::UGC::Region::RegionExportTag* tag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTINSTANCE__CTOR_OFFSET))(this);
		}
	};
}
