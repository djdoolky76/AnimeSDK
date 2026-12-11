#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CarDataWrapper.h"

namespace Proto { class CarParkSlotInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC4C3050)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC4C3400)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC4C3240)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4C3360)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC4C3170)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CarParkSlotInfoWrapper_TypeDefinitionIndex = 13134;

	struct alignas(4) CarParkSlotInfoWrapper
	{
		::System::UInt32 slotID; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::CarDataWrapper carData; // 0x18

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CarParkSlotInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarParkSlotInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::CarParkSlotInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarParkSlotInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARPARKSLOTINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
