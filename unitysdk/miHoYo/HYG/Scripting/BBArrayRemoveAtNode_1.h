#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayRemoveAtNode_1_TypeDefinitionIndex = 1731;

	template <typename T>
	class BBArrayRemoveAtNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Int32>* inData; // 0x0
	};
}
