#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayRemoveNode_1_TypeDefinitionIndex = 25355;

	template <typename T>
	class BBArrayRemoveNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<T>* inData; // 0x0
		T _inData; // 0x0
	};
}
