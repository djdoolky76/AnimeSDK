#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityPortalComponent_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityTransportPointWrapper.h"

namespace Proto { class EntityPortalComponent; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD1AC770)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD1AC5C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD1AC3D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1AC6D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD1AC4B0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityPortalComponentWrapper_TypeDefinitionIndex = 17528;

	struct alignas(4) EntityPortalComponentWrapper
	{
		::Proto::EntityPortalComponent_DetailOneofCase detailCase; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntityTransportPointWrapper transportPoint; // 0x18

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityPortalComponentWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityPortalComponentWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityPortalComponentWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityPortalComponentWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPORTALCOMPONENTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
