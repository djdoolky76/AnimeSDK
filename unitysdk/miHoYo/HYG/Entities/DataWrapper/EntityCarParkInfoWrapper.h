#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CarParkSlotInfoWrapper.h"

namespace Proto { class EntityCarParkInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x89255D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x8925CD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x89258D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8925680)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x8926390)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityCarParkInfoWrapper_TypeDefinitionIndex = 19741;

	struct alignas(8) EntityCarParkInfoWrapper
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::CarParkSlotInfoWrapper>* slotList; // 0x10

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityCarParkInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCarParkInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityCarParkInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCarParkInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntityCarParkInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCarParkInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCARPARKINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
