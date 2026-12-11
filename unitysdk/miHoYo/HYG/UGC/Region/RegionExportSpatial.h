#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTSPATIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x8656E20)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportSpatial_TypeDefinitionIndex = 321;

	class RegionExportSpatial : public ::System::Object
	{
	public:
		::System::UInt32 planeID; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 planeEntityGUID; // 0x18
		::System::Int32 rootCellX; // 0x20
		::System::Int32 rootCellY; // 0x24
		::System::Int32 planeDir; // 0x28
		::System::Int32 cellSizeX; // 0x2C
		::System::Int32 cellSizeY; // 0x30
		::System::Int32 cellHeight; // 0x34
		::Il2CppArray<::System::UInt32>* ownedPlaneIds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTSPATIAL__CTOR_OFFSET))(this);
		}
	};
}
