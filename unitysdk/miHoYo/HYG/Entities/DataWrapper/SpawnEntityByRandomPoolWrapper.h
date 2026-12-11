#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnEntityByRandomPool; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB16B680)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB16B950)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB16B750)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB16B490)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB16B530)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB16B890)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB16B810)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int SpawnEntityByRandomPoolWrapper_TypeDefinitionIndex = 6522;

	struct alignas(4) SpawnEntityByRandomPoolWrapper
	{
		::System::UInt32 randomPoolID; // 0x10
		::System::UInt32 byePermyriad; // 0x14
		::System::UInt32 overrideByTagId; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::SpawnEntityByRandomPoolWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpawnEntityByRandomPoolWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::SpawnEntityByRandomPoolWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpawnEntityByRandomPoolWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNENTITYBYRANDOMPOOLWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
