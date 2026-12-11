#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityGamePlayInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC2D49F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC2D4B40)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC2D4950)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2D4AA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC2D48A0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityGamePlayInfoWrapper_TypeDefinitionIndex = 12226;

	struct alignas(4) EntityGamePlayInfoWrapper
	{
		::System::UInt32 id; // 0x10

		::System::Void WriteTo(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityGamePlayInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityGamePlayInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityGamePlayInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityGamePlayInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYGAMEPLAYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
