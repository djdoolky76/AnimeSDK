#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Linq::Expressions { class Expression; }

namespace System::Dynamic
{
	inline static constexpr unsigned int BindingRestrictions_TestBuilder_AndNode_TypeDefinitionIndex = 54911;

	struct alignas(8) BindingRestrictions_TestBuilder_AndNode
	{
		::System::Int32 Depth; // 0x10
		::System::Byte _padding0[0x4];
		::System::Linq::Expressions::Expression* Node; // 0x18
	};
}
