#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Condition_Types_ConditionParam_ParaOneofCase.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class Condition_Types_ConditionParam; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA87C170)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA87C480)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA87C3A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA87C0D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA87C260)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ConditionParamWrapper_TypeDefinitionIndex = 3344;

	struct alignas(4) ConditionParamWrapper
	{
		::Proto::Condition_Types_ConditionParam_ParaOneofCase paraCase; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 uintPara; // 0x18
		::System::Int64 intPara; // 0x20
		::System::Single floatPara; // 0x28

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ConditionParamWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionParamWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::ConditionParamWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionParamWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONPARAMWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
