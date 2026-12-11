#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x9896310)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x9896430)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x98961A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9896270)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x98965E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x9896010)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9896560)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int WorldLocationDataWrapper_TypeDefinitionIndex = 21951;

	struct alignas(4) WorldLocationDataWrapper
	{
		::PVector3 worldPosition; // 0x10
		::PVector3 worldEuler; // 0x1C

		::System::Void WriteTo(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::WorldLocationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::WorldLocationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::WorldLocationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::WorldLocationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_WORLDLOCATIONDATAWRAPPER_TOSTRING_OFFSET))(this);
		}
	};
}
