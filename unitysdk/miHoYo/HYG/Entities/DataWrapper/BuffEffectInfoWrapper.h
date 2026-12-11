#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BuffEffectInfo_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/BuffEffectEnforcedChoppingTreeWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/BuffEffectEnforcedMiningWrapper.h"

namespace Proto { class BuffEffectInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD072710)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD0725C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD072360)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD072810)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD072450)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int BuffEffectInfoWrapper_TypeDefinitionIndex = 17079;

	struct alignas(4) BuffEffectInfoWrapper
	{
		::System::UInt32 ID; // 0x10
		::System::UInt32 counts; // 0x14
		::Proto::BuffEffectInfo_DetailOneofCase detailCase; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedChoppingTreeWrapper enforcedChoppintTree; // 0x1C
		::miHoYo::HYG::Entities::DataWrapper::BuffEffectEnforcedMiningWrapper enforcedMining; // 0x20

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::BuffEffectInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_BUFFEFFECTINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
