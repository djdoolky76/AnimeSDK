#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityGameplayConfig_Types_SpatialZoneSpawner_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class EntityGameplayConfig_Types_SpatialZoneSpawner; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA542AF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA542D70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA542BF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA542CD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA5429D0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int SpatialZoneSpawnerWrapper_TypeDefinitionIndex = 25269;

	struct alignas(4) SpatialZoneSpawnerWrapper
	{
		::System::UInt64 editorGUID; // 0x10
		::System::UInt32 configID; // 0x18
		::System::UInt32 entityType; // 0x1C
		::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner_DetailOneofCase detailCase; // 0x20
		::System::UInt32 starTokenNum; // 0x24
		::System::UInt32 randomPoolID; // 0x28

		::System::Void WriteTo(::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::SpatialZoneSpawnerWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpatialZoneSpawnerWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::SpatialZoneSpawnerWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpatialZoneSpawnerWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPATIALZONESPAWNERWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
