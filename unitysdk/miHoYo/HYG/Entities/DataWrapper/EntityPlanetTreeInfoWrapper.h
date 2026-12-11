#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ConditionTreeNodeWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LucaHeartTotalInfoWrapper.h"

namespace Proto { class EntityPlanetTreeInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC6F3040)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC6F3430)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC6F3350)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6F3170)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC6F3220)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityPlanetTreeInfoWrapper_TypeDefinitionIndex = 13887;

	struct alignas(4) EntityPlanetTreeInfoWrapper
	{
		::System::UInt32 levelID; // 0x10
		::System::Boolean isUpgradeConditionStatified; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::DataWrapper::LucaHeartTotalInfoWrapper lucaheartTotalInfo; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper upgradeConditionTree; // 0x28

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityPlanetTreeInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityPlanetTreeInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityPlanetTreeInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityPlanetTreeInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYPLANETTREEINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
