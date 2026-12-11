#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RewardItemsWrapper.h"

namespace Proto { class PlantFruitsInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA455270)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA455410)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA455340)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA4555B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA4554D0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PlantFruitsInfoWrapper_TypeDefinitionIndex = 24926;

	struct alignas(4) PlantFruitsInfoWrapper
	{
		::miHoYo::HYG::Entities::DataWrapper::RewardItemsWrapper fruits; // 0x10
		::System::Boolean isOffSeason; // 0x18

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PlantFruitsInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlantFruitsInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::PlantFruitsInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlantFruitsInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTFRUITSINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
