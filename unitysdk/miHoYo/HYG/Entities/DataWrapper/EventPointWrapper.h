#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD48CE80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD48CF20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD48CC10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD48CCB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD48CDC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD48CB70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD48CD50)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EventPointWrapper_TypeDefinitionIndex = 18626;

	struct alignas(4) EventPointWrapper
	{
		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EventPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EventPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EventPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EventPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_EVENTPOINTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
