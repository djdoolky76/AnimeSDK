#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ChessStateMachine/CompareType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JOCHMGGEDEL.h"

namespace MoleMole::ChessStateMachine { class GlobalParamsConfig; }
namespace MoleMole::ChessStateMachine { class ParamsClass; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_CHECKVALUE_1_OFFSET UNITYSDK_OFFSET(0x1AAF59A0)
#define MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x1AAF57F0)
#define MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_GETPARAMVALUENAMEBYUNITID_OFFSET UNITYSDK_OFFSET(0x1AAF5770)
#define MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF5C10)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int ConditionData_TypeDefinitionIndex = 93952;

	class ConditionData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::ParamsClass*>* selectList; // 0x10
		::MoleMole::ChessStateMachine::GlobalParamsConfig* globalParams; // 0x18
		::System::String* unitId; // 0x20
		::System::String* conditionName; // 0x28
		::System::Boolean boolValue; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 intValue; // 0x34
		::MoleMole::ChessStateMachine::CompareType _compareType; // 0x38
		::System::Single floatValue; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA__CTOR_OFFSET))(this);
		}

		static ::System::String* GetParamValueNameByUnitId(::System::String* unitId, ::System::String* valueKey)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_GETPARAMVALUENAMEBYUNITID_OFFSET))(unitId, valueKey);
		}

		::System::Boolean CheckValue(::JOCHMGGEDEL rtParams)
		{
			return ((::System::Boolean(*)(::PVOID, ::JOCHMGGEDEL))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_CHECKVALUE_OFFSET))(this, rtParams);
		}

		::System::Boolean CheckValue_1(::MoleMole::ChessStateMachine::ParamsClass* paramsClass)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ChessStateMachine::ParamsClass*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_CONDITIONDATA_CHECKVALUE_1_OFFSET))(this, paramsClass);
		}
	};
}
