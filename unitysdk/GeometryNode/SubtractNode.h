#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_SUBTRACTNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88E5E0)
#define GEOMETRYNODE_SUBTRACTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88E5F0)

namespace GeometryNode
{
	inline static constexpr unsigned int SubtractNode_TypeDefinitionIndex = 100128;

	class SubtractNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SUBTRACTNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SUBTRACTNODE_OP_OFFSET))(this, x, y);
		}
	};
}
