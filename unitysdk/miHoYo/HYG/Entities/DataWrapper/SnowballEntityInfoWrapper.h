#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class SnowballEntityInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBEC18E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBEC1A00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBEC17F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEC1BC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBEC1AE0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int SnowballEntityInfoWrapper_TypeDefinitionIndex = 11062;

	struct alignas(4) SnowballEntityInfoWrapper
	{
		// static const ::System::Single MinDiameter; // 0x0
		// static const ::System::Single MaxDiameter; // 0x0
		::System::Single diameter; // 0x10
		::System::Boolean isLargeSnowball; // 0x14
		::System::Boolean isSpawnPoint; // 0x15

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::SnowballEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SnowballEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::SnowballEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SnowballEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWBALLENTITYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
