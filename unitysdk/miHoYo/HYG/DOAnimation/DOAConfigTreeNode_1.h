#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigTreeNodeBase.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigTreeNode_1_TypeDefinitionIndex = 15341;

	template <typename T>
	class DOAConfigTreeNode_1 : public ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase
	{
	public:
		T data; // 0x0
	};
}
