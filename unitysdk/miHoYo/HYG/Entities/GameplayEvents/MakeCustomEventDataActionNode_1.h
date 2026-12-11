#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int MakeCustomEventDataActionNode_1_TypeDefinitionIndex = 3932;

	template <typename T>
	class MakeCustomEventDataActionNode_1 : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataEventData; // 0x0
		T _data; // 0x0
	};
}
