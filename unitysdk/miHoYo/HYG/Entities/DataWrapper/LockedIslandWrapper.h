#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_LockedIsland; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC112790)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC112640)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC112490)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1126F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC112530)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC112840)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1128F0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int LockedIslandWrapper_TypeDefinitionIndex = 11594;

	struct alignas(4) LockedIslandWrapper
	{
		::System::UInt32 id; // 0x10

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::LockedIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LockedIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::LockedIslandWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LockedIslandWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LOCKEDISLANDWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
