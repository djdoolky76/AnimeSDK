#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityStellarSeaStarDewdrop; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA069D60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA069EB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA069CB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA069E10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA069C00)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityStellarSeaStarDewdropWrapper_TypeDefinitionIndex = 2471;

	struct alignas(4) EntityStellarSeaStarDewdropWrapper
	{
		::System::UInt32 count; // 0x10

		::System::Void WriteTo(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaStarDewdropWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaStarDewdropWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaStarDewdropWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaStarDewdropWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEASTARDEWDROPWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
