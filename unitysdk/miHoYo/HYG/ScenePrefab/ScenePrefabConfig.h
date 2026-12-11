#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ScenePrefab/ScenePrefabTag.h"

#define MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xCF07030)
#define MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCF06F90)
#define MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCF06F80)

namespace miHoYo::HYG::ScenePrefab
{
	inline static constexpr unsigned int ScenePrefabConfig_TypeDefinitionIndex = 16771;

	class ScenePrefabConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::ScenePrefab::ScenePrefabTag scenePrefabTag; // 0x10
		::System::Boolean unloadPrefabInstanceOnDisable; // 0x14
		::System::Boolean shouldProcessNavMesh; // 0x15
		::System::Boolean loadAsync; // 0x16

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean Equals(::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_SCENEPREFABCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
