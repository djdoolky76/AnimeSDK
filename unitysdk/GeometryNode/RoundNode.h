#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ROUNDNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E888000)
#define GEOMETRYNODE_ROUNDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8880C0)

namespace GeometryNode
{
	inline static constexpr unsigned int RoundNode_TypeDefinitionIndex = 100155;

	class RoundNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ROUNDNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ROUNDNODE_OP_OFFSET))(this, x);
		}
	};
}
