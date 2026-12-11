#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_Gate; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xAB1E4F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xAB1E640)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xAB1E430)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAB1E920)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB1E7D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xAB1E710)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB1E5C0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int GateWrapper_TypeDefinitionIndex = 4133;

	struct alignas(4) GateWrapper
	{
		::System::UInt32 goalTokens; // 0x10
		::System::Boolean isSpecial; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 targetLayerId; // 0x18

		::System::Void CopyFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::GateWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GateWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::GateWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::GateWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_GATEWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
