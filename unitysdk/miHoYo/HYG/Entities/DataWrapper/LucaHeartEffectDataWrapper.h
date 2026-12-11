#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class LucaHeartEffectData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xCE21540)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xCE21610)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xCE21480)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE213E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xCE21320)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int LucaHeartEffectDataWrapper_TypeDefinitionIndex = 16416;

	struct alignas(4) LucaHeartEffectDataWrapper
	{
		::System::UInt32 id; // 0x10
		::System::UInt32 basicSlotNum; // 0x14
		::System::UInt32 extraSlotNum; // 0x18

		::System::Void WriteTo(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::LucaHeartEffectDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartEffectDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::LucaHeartEffectDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartEffectDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTEFFECTDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
