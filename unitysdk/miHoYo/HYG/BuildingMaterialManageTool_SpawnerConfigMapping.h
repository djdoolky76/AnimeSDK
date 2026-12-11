#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BuildingMaterialSpawner; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SPAWNERCONFIGMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F6B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_SpawnerConfigMapping_TypeDefinitionIndex = 9500;

	class BuildingMaterialManageTool_SpawnerConfigMapping : public ::System::Object
	{
	public:
		::miHoYo::HYG::BuildingMaterialSpawner* spawner; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* configIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SPAWNERCONFIGMAPPING__CTOR_OFFSET))(this);
		}
	};
}
