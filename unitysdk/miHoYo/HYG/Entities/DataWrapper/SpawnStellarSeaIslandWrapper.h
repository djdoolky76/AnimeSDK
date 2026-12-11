#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SpawnStellarSeaIsland_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/GateWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LockedIslandWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PortalWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RandomIslandWrapper.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBE7EE30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBE7E900)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBE7E6F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE7EF60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE7E570)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBE7EA20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE7EDB0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int SpawnStellarSeaIslandWrapper_TypeDefinitionIndex = 10981;

	struct alignas(4) SpawnStellarSeaIslandWrapper
	{
		::HYGProtoTool::SpawnStellarSeaIsland_DetailOneofCase detailCase; // 0x10
		::miHoYo::HYG::Entities::DataWrapper::LockedIslandWrapper locked; // 0x14
		::miHoYo::HYG::Entities::DataWrapper::RandomIslandWrapper random; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::PortalWrapper portal; // 0x28
		::miHoYo::HYG::Entities::DataWrapper::GateWrapper gate; // 0x2C

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::Void CopyFrom(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::SpawnStellarSeaIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpawnStellarSeaIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::SpawnStellarSeaIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SpawnStellarSeaIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SPAWNSTELLARSEAISLANDWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
