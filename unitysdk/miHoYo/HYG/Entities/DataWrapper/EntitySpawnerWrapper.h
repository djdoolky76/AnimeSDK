#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntitySpawner_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LocationWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SpawnEntityByRandomPoolWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SpawnMainSceneRandomFlowerWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SpawnStellarSeaIslandWrapper.h"

namespace HYGProtoTool { class EntitySpawner; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC5C0600)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC5C0790)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC5C0420)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5C0150)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5C0220)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC5BFDC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5C03A0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntitySpawnerWrapper_TypeDefinitionIndex = 13347;

	struct alignas(4) EntitySpawnerWrapper
	{
		::System::UInt64 clientGUID; // 0x10
		::miHoYo::HYG::Entities::DataWrapper::LocationWrapper location; // 0x18
		::HYGProtoTool::EntitySpawner_DetailOneofCase detailCase; // 0x58
		::miHoYo::HYG::Entities::DataWrapper::SpawnEntityByRandomPoolWrapper entityByRandomPool; // 0x5C
		::miHoYo::HYG::Entities::DataWrapper::SpawnMainSceneRandomFlowerWrapper mainSceneRandomFlower; // 0x68
		::miHoYo::HYG::Entities::DataWrapper::SpawnStellarSeaIslandWrapper stellarSeaIsland; // 0x6C

		::System::Void WriteTo(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void CopyFrom(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntitySpawnerWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpawnerWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntitySpawnerWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntitySpawnerWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSPAWNERWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
