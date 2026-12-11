#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionExportMeta; }
namespace miHoYo::HYG::UGC::Region { class RegionExportRecord; }

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTPACKAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC87B9E0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportPackage_TypeDefinitionIndex = 14612;

	class RegionExportPackage : public ::System::Object
	{
	public:
		::miHoYo::HYG::UGC::Region::RegionExportMeta* meta; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionExportRecord*>* regions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTPACKAGE__CTOR_OFFSET))(this);
		}
	};
}
