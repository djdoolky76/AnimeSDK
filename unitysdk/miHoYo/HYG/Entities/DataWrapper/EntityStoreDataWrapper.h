#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityStoreData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB54E600)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB54E550)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB54E4B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB54E760)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB54E6B0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityStoreDataWrapper_TypeDefinitionIndex = 7886;

	struct alignas(4) EntityStoreDataWrapper
	{
		::System::UInt32 id; // 0x10

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityStoreDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStoreDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityStoreDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStoreDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntityStoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTOREDATAWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
