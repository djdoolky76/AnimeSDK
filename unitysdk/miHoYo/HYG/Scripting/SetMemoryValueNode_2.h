#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetMemoryNode.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryValueNode_2_TypeDefinitionIndex = 25060;

	template <typename T1, typename T2>
	class SetMemoryValueNode_2 : public ::miHoYo::HYG::Scripting::SetMemoryNode
	{
	public:
		T1 inDataValue; // 0x0
	};
}
