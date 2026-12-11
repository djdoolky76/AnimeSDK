#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace RSG { class IState; }
namespace RSG { class State; }
namespace RSG { template <typename T1, typename T2> class IStateBuilder_2; }
namespace System { class String; }

#define RSG_STATEMACHINEBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0xB8621B0)
#define RSG_STATEMACHINEBUILDER_STATE_OFFSET UNITYSDK_OFFSET(0xB862020)
#define RSG_STATEMACHINEBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB862160)

namespace RSG
{
	inline static constexpr unsigned int StateMachineBuilder_TypeDefinitionIndex = 9125;

	class StateMachineBuilder : public ::System::Object
	{
	public:
		::RSG::State* rootState; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_STATEMACHINEBUILDER__CTOR_OFFSET))(this);
		}

		::RSG::IStateBuilder_2<::RSG::State*, ::RSG::StateMachineBuilder*>* State(::System::String* BA7EF53EE123E02B)
		{
			return ((::RSG::IStateBuilder_2<::RSG::State*, ::RSG::StateMachineBuilder*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RSG_STATEMACHINEBUILDER_STATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::RSG::IState* Build()
		{
			return ((::RSG::IState*(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_STATEMACHINEBUILDER_BUILD_OFFSET))(this);
		}
	};
}
