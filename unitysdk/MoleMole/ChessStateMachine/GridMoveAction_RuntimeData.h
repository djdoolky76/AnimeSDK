#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FNCAJPKKGHO;

#define MOLEMOLE_CHESSSTATEMACHINE_GRIDMOVEACTION_RUNTIMEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x87DE60)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int GridMoveAction_RuntimeData_TypeDefinitionIndex = 77171;

	struct alignas(8) GridMoveAction_RuntimeData
	{
		::FNCAJPKKGHO* BindPiece; // 0x10

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_GRIDMOVEACTION_RUNTIMEDATA_RESET_OFFSET))(this);
		}
	};
}
