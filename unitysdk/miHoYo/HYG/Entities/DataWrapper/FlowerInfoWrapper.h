#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class FlowerInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD0F6F00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD0F6E50)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD0F6DA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0F6D00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD0F6FB0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FlowerInfoWrapper_TypeDefinitionIndex = 17279;

	struct alignas(4) FlowerInfoWrapper
	{
		::System::Boolean isHarverted; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::FlowerInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FlowerInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FlowerInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FlowerInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::FlowerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FLOWERINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
