#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntitySpatialZone_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntitySpatialZoneCuboidWrapper.h"

namespace Proto { class EntitySpatialZone; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB4EACF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB4EB010)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB4EABD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB4EADE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB4EAE80)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntitySpatialZoneWrapper_TypeDefinitionIndex = 7658;

	struct alignas(4) EntitySpatialZoneWrapper
	{
		::Proto::EntitySpatialZone_DetailOneofCase detailCase; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneCuboidWrapper cuboid; // 0x18

		::System::Void CopyFrom(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
