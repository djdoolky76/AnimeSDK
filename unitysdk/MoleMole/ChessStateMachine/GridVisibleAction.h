#pragma once
#include "unitysdk/unitysdk.h"

class LGAMILNPKNH;

#define MOLEMOLE_CHESSSTATEMACHINE_GRIDVISIBLEACTION_RUN_OFFSET UNITYSDK_OFFSET(0x1363FC30)
#define MOLEMOLE_CHESSSTATEMACHINE_GRIDVISIBLEACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13640050)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int GridVisibleAction_TypeDefinitionIndex = 96451;

	class GridVisibleAction
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_GRIDVISIBLEACTION__CTOR_OFFSET))(this);
		}

		::System::Void Run(::LGAMILNPKNH* context)
		{
			return ((::System::Void(*)(::PVOID, ::LGAMILNPKNH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_GRIDVISIBLEACTION_RUN_OFFSET))(this, context);
		}
	};
}
