#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityStellarSeaGate; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC3C78C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC3C79B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC3C7800)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3C7760)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC3C7A80)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityStellarSeaGateWrapper_TypeDefinitionIndex = 12680;

	struct alignas(4) EntityStellarSeaGateWrapper
	{
		::System::Boolean isUnlocked; // 0x10
		::System::Boolean isSpecial; // 0x11
		::System::Boolean isInspected; // 0x12
		::System::Byte _padding0[0x1];
		::System::UInt32 goalVisitedStarNum; // 0x14

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaGateWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaGateWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaGateWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaGateWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYSTELLARSEAGATEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
