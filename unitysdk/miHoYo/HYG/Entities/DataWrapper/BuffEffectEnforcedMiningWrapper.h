#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class BuffEffectEnforcedMining; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC1F9E30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC1FA030)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC1F9F90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1F9D90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC1F9EE0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int BuffEffectEnforcedMiningWrapper_TypeDefinitionIndex = 11946;

	struct alignas(4) BuffEffectEnforcedMiningWrapper
	{
		::System::UInt32 staminaCostPerDrop; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedMiningWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedMiningWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedMiningWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedMiningWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTENFORCEDMININGWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
