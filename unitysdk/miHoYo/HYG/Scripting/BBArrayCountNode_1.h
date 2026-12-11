#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayCountNode_1_TypeDefinitionIndex = 11852;

	template <typename T>
	class BBArrayCountNode_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataResult; // 0x0
	};
}
