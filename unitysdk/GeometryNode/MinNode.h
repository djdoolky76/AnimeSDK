#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_MINNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E8829F0)
#define GEOMETRYNODE_MINNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E882A00)

namespace GeometryNode
{
	inline static constexpr unsigned int MinNode_TypeDefinitionIndex = 100131;

	class MinNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MINNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MINNODE_OP_OFFSET))(this, x, y);
		}
	};
}
