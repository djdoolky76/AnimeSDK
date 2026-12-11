#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTMETA__CTOR_OFFSET UNITYSDK_OFFSET(0xB00CEE0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportMeta_TypeDefinitionIndex = 5879;

	class RegionExportMeta : public ::System::Object
	{
	public:
		::System::Int32 schemaVersion; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTMETA__CTOR_OFFSET))(this);
		}
	};
}
