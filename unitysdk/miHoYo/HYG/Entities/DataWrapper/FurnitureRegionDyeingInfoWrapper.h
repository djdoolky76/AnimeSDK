#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class FurnitureRegionDyeingInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xCCD8D80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xCCD8E30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xCCD8CE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCD8C40)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xCCD8EE0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FurnitureRegionDyeingInfoWrapper_TypeDefinitionIndex = 16000;

	struct alignas(4) FurnitureRegionDyeingInfoWrapper
	{
		::System::UInt32 regionId; // 0x10
		::System::UInt32 colorBlockId; // 0x14

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FURNITUREREGIONDYEINGINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
