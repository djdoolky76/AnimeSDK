#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ConditionParamWrapper.h"

namespace Proto { class Condition; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBD138A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBD141E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBD139C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD13690)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBD13F90)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ConditionWrapper_TypeDefinitionIndex = 10526;

	struct alignas(8) ConditionWrapper
	{
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::ConditionParamWrapper>* auxiliaryParams; // 0x18
		::System::UInt64 guid; // 0x20
		::System::UInt32 triggerCount; // 0x28
		::System::UInt32 goalCount; // 0x2C
		::System::Boolean isNot; // 0x30
		::System::Boolean isSettle; // 0x31

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ConditionWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::ConditionWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
