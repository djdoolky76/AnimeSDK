#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RewardItemDataWrapper.h"

namespace Proto { class RewardItems; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD484960)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD485060)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD484A10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD484E10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD4846E0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int RewardItemsWrapper_TypeDefinitionIndex = 18608;

	struct alignas(8) RewardItemsWrapper
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper>* rewardItemList; // 0x10

		::System::Void WriteTo(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::RewardItemsWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RewardItemsWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::RewardItemsWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RewardItemsWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMSWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
