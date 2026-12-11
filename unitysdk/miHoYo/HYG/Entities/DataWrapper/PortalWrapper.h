#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_Portal; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBBD5F10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBBD5DB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBBD5D10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBBD5C70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBD5FC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBBD5E60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBD5C00)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PortalWrapper_TypeDefinitionIndex = 10282;

	struct alignas(4) PortalWrapper
	{
		::System::UInt32 locationTagID; // 0x10

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::PortalWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PortalWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PortalWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PortalWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PORTALWRAPPER_TOSTRING_OFFSET))(this);
		}
	};
}
