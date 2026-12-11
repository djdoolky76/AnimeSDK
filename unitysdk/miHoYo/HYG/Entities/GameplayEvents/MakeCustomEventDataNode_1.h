#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int MakeCustomEventDataNode_1_TypeDefinitionIndex = 3804;

	template <typename T>
	class MakeCustomEventDataNode_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataEventData; // 0x0
		T _data; // 0x0
	};
}
