#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_SQUARENODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88E510)
#define GEOMETRYNODE_SQUARENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88E520)

namespace GeometryNode
{
	inline static constexpr unsigned int SquareNode_TypeDefinitionIndex = 100149;

	class SquareNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SQUARENODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SQUARENODE_OP_OFFSET))(this, x);
		}
	};
}
