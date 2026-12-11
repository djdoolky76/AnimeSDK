#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/StateMachineFurnitureVariableActionNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int SetStateMachineFurnitureVariableActionNode_1_TypeDefinitionIndex = 7619;

	template <typename T>
	class SetStateMachineFurnitureVariableActionNode_1 : public ::miHoYo::HYG::EntityInteract::StateMachineFurnitureVariableActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T>* inDataValue; // 0x0
	};
}
