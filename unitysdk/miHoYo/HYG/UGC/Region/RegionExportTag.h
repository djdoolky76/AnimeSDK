#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0698E0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportTag_TypeDefinitionIndex = 2469;

	class RegionExportTag : public ::System::Object
	{
	public:
		::System::Int32 tagIndex; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTTAG__CTOR_OFFSET))(this);
		}
	};
}
