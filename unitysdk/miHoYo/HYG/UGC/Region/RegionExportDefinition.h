#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD088C60)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportDefinition_TypeDefinitionIndex = 17133;

	class RegionExportDefinition : public ::System::Object
	{
	public:
		::System::Int32 spatialType; // 0x10
		::System::Int32 regionType; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTDEFINITION__CTOR_OFFSET))(this);
		}
	};
}
