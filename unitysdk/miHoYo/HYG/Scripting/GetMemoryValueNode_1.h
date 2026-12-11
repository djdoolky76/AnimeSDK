#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetMemoryNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryValueNode_1_TypeDefinitionIndex = 17167;

	template <typename T>
	class GetMemoryValueNode_1 : public ::miHoYo::HYG::Scripting::GetMemoryNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataValue; // 0x0
	};
}
