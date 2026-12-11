#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntitySlotsData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA695020)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA6950D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA694CF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA694C00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA6953D0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntitySlotsDataWrapper_TypeDefinitionIndex = 25587;

	struct alignas(8) EntitySlotsDataWrapper
	{
		::System::Collections::Generic::List_1<::System::UInt64>* GUIDList; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntitySlotsDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySlotsDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntitySlotsDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySlotsDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::EntitySlotsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSLOTSDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
