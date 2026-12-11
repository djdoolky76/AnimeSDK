#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LocationData_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/WorldLocationDataWrapper.h"

namespace Proto { class LocationData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA80D970)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA80DCB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA80D850)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA80DAA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA80DB50)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int LocationWrapper_TypeDefinitionIndex = 3079;

	struct alignas(4) LocationWrapper
	{
		::Proto::LocationData_DetailOneofCase detailCase; // 0x10
		::miHoYo::HYG::Entities::DataWrapper::WorldLocationDataWrapper world; // 0x14
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper plane; // 0x30

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::LocationWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LocationWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::LocationWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LocationWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::LocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCATIONWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
