#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantFertilizationStatus.h"
#include "unitysdk/Proto/PlantInsectStatus.h"
#include "unitysdk/Proto/PlantNutritionStatus.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlantFruitsInfoWrapper.h"

namespace Proto { class CropPlantInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x9E9C300)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x9E9C1F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x9E9C0C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9E9C440)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x9E9BF90)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CropPlantInfoWrapper_TypeDefinitionIndex = 23238;

	struct alignas(4) CropPlantInfoWrapper
	{
		::Proto::PlantWaterStatus waterStatus; // 0x10
		::Proto::PlantNutritionStatus nutritionStatus; // 0x14
		::Proto::PlantInsectStatus insectStatus; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::PlantFruitsInfoWrapper fruitsInfo; // 0x20
		::System::UInt32 seedConfigID; // 0x30
		::System::UInt32 growthStage; // 0x34
		::System::UInt32 round; // 0x38
		::System::UInt32 friendOperationMask; // 0x3C
		::System::Boolean isTodayWateredByNPC; // 0x40
		::System::Byte _padding1[0x3];
		::Proto::PlantFertilizationStatus fertilizationStatus; // 0x44

		::System::Void WriteTo(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CROPPLANTINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
