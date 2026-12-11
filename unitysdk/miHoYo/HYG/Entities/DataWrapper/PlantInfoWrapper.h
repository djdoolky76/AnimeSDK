#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantInfo_DetailOneofCase.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FlowerInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/TreeInfoWrapper.h"

namespace Proto { class PlantInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA817A50)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA817D30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA817B70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA817C80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA8178E0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PlantInfoWrapper_TypeDefinitionIndex = 3103;

	struct alignas(4) PlantInfoWrapper
	{
		::System::UInt32 seedConfigID; // 0x10
		::Proto::PlantWaterStatus waterStatus; // 0x14
		::Proto::PlantInfo_DetailOneofCase detailCase; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper treeInfo; // 0x20
		::miHoYo::HYG::Entities::DataWrapper::FlowerInfoWrapper flowerInfo; // 0x38

		::System::Void WriteTo(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PlantInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlantInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::PlantInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PlantInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PLANTINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
