#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArraySwapNode_1_TypeDefinitionIndex = 13951;

	template <typename T>
	class BBArraySwapNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Int32>* inIndex1; // 0x0
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Int32>* inIndex2; // 0x0
	};
}
