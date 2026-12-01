#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_MAXNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E8819A0)
#define GEOMETRYNODE_MAXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8819B0)

namespace GeometryNode
{
	inline static constexpr unsigned int MaxNode_TypeDefinitionIndex = 100132;

	class MaxNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MAXNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MAXNODE_OP_OFFSET))(this, x, y);
		}
	};
}
