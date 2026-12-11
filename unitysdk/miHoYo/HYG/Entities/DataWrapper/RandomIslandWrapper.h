#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EventPointWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/NormalPointWrapper.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC7782C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC778420)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC778090)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC778210)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC778500)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC778690)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC7783B0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int RandomIslandWrapper_TypeDefinitionIndex = 14118;

	struct alignas(4) RandomIslandWrapper
	{
		::System::UInt32 zoneId; // 0x10
		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase detailCase; // 0x14
		::miHoYo::HYG::Entities::DataWrapper::NormalPointWrapper normal; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::EventPointWrapper eventPoint; // 0x1C

		::System::Void CopyFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::RandomIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RandomIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::RandomIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RandomIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_RANDOMISLANDWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
