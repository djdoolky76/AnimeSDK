#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

#define MIHOYO_HYG_MAPCELLDATA_CANDROPITEM_OFFSET UNITYSDK_OFFSET(0x883AAB0)
#define MIHOYO_HYG_MAPCELLDATA_CANSTANDUP_OFFSET UNITYSDK_OFFSET(0x883AB60)
#define MIHOYO_HYG_MAPCELLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x883AC10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapCellData_TypeDefinitionIndex = 19347;

	class MapCellData : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType type; // 0x10
		::System::Single posHeight; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCELLDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean CanDropItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCELLDATA_CANDROPITEM_OFFSET))(this);
		}

		static ::System::Boolean CanStandUp(::miHoYo::HYG::MapCellType A1F76C6516F7BA5E)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::MapCellType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCELLDATA_CANSTANDUP_OFFSET))(A1F76C6516F7BA5E);
		}
	};
}
