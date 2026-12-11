#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityClueSignInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC78C1E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC78C290)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC78C130)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC78C330)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC78C080)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityClueSignInfoWrapper_TypeDefinitionIndex = 14171;

	struct alignas(4) EntityClueSignInfoWrapper
	{
		::System::UInt32 gameplayId; // 0x10

		::System::Void WriteTo(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityClueSignInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityClueSignInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityClueSignInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityClueSignInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCLUESIGNINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
