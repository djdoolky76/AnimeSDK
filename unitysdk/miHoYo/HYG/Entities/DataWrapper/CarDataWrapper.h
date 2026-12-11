#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CarCustomizationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ItemParamsWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/Uint32PairWrapper.h"

namespace Proto { class CarData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB3B4700)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB3B4BF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB3B3C80)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB3B5240)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB3B4840)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CarDataWrapper_TypeDefinitionIndex = 7378;

	struct alignas(8) CarDataWrapper
	{
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::CarCustomizationDataWrapper>* customizationList; // 0x18
		::System::Boolean isDelivered; // 0x20
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper costs; // 0x24
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::Uint32PairWrapper>* pendingCustomizationIndexList; // 0x38
		::System::Boolean isBought; // 0x40
		::System::Byte _padding3[0x3];
		::System::UInt32 ownerUID; // 0x44

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::CarDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CarDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARDATAWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
