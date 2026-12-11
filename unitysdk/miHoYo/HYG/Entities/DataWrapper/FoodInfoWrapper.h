#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FoodInfo_BuffEffectOptOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/BuffEffectInfoWrapper.h"

namespace Proto { class FoodInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC9F1180)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC9F1980)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC9F1580)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9F0F70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC9F12D0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int FoodInfoWrapper_TypeDefinitionIndex = 15210;

	struct alignas(8) FoodInfoWrapper
	{
		::System::Int64 doneTime; // 0x10
		::System::UInt64 flavorBitMask; // 0x18
		::System::UInt32 starLevel; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 rotTime; // 0x28
		::System::UInt32 recipeID; // 0x30
		::System::UInt32 sellPrice; // 0x34
		::System::UInt32 addStamina; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper>* buffEffectInfoList; // 0x40
		::Proto::FoodInfo_BuffEffectOptOneofCase buffEffectOptCase; // 0x48
		::miHoYo::HYG::Entities::DataWrapper::BuffEffectInfoWrapper buffEffect; // 0x4C

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::FoodInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FoodInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::FoodInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::FoodInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_FOODINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
