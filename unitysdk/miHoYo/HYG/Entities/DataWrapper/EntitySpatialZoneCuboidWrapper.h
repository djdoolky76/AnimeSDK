#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntitySpatialZoneCuboid; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC413120)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC413450)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC413210)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4133B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC4132E0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntitySpatialZoneCuboidWrapper_TypeDefinitionIndex = 12819;

	struct alignas(4) EntitySpatialZoneCuboidWrapper
	{
		::System::Double length; // 0x10
		::System::Double width; // 0x18
		::System::Double height; // 0x20

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneCuboidWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneCuboidWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneCuboidWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneCuboidWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPATIALZONECUBOIDWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
