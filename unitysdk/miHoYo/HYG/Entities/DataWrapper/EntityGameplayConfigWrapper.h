#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityGameplayConfig_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SpatialZoneSpawnerWrapper.h"

namespace HYGProtoTool { class EntityGameplayConfig; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD0DBC90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD0DBD90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD0DBB90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0DBAF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD0DB960)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityGameplayConfigWrapper_TypeDefinitionIndex = 17248;

	struct alignas(4) EntityGameplayConfigWrapper
	{
		::System::UInt32 id; // 0x10
		::HYGProtoTool::EntityGameplayConfig_DetailOneofCase detailCase; // 0x14
		::miHoYo::HYG::Entities::DataWrapper::SpatialZoneSpawnerWrapper spatialZoneSpawner; // 0x18

		::System::Void WriteTo(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityGameplayConfigWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityGameplayConfigWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityGameplayConfigWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityGameplayConfigWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYCONFIGWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
