#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_ATAN2NODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84E7A0)
#define GEOMETRYNODE_ATAN2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E7B0)

namespace GeometryNode
{
	inline static constexpr unsigned int Atan2Node_TypeDefinitionIndex = 100134;

	class Atan2Node : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATAN2NODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATAN2NODE_OP_OFFSET))(this, x, y);
		}
	};
}
