#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_LOG2NODE_OP_OFFSET UNITYSDK_OFFSET(0x1E881900)
#define GEOMETRYNODE_LOG2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E881960)

namespace GeometryNode
{
	inline static constexpr unsigned int Log2Node_TypeDefinitionIndex = 100152;

	class Log2Node : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LOG2NODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LOG2NODE_OP_OFFSET))(this, x);
		}
	};
}
