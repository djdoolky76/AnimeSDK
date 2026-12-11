#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class BuffEffectEnforcedChoppingTree; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA756F90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA757040)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA756EE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA7570E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA756E30)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int BuffEffectEnforcedChoppingTreeWrapper_TypeDefinitionIndex = 2894;

	struct alignas(4) BuffEffectEnforcedChoppingTreeWrapper
	{
		::System::UInt32 staminaCostPerDrop; // 0x10

		::System::Void WriteTo(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedChoppingTreeWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedChoppingTreeWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedChoppingTreeWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedChoppingTreeWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDCHOPPINGTREEWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
