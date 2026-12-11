#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RewardItemDataWrapper.h"

namespace Proto { class PitBuriedItemInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD0D3330)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD0D34D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD0D3260)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0D3430)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD0D3170)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PitBuriedItemInfoWrapper_TypeDefinitionIndex = 17234;

	struct alignas(4) PitBuriedItemInfoWrapper
	{
		::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper data; // 0x10

		::System::Void WriteTo(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PitBuriedItemInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PitBuriedItemInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::PitBuriedItemInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PitBuriedItemInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PITBURIEDITEMINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
