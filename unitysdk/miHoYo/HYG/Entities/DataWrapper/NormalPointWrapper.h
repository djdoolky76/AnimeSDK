#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB5C9F80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB5C9DD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB5C9CB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB5CA030)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5C9E70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB5C9C00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5C9D60)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int NormalPointWrapper_TypeDefinitionIndex = 8088;

	struct alignas(4) NormalPointWrapper
	{
		::System::UInt32 initStarPoolId; // 0x10

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::NormalPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NormalPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::NormalPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NormalPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NORMALPOINTWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
