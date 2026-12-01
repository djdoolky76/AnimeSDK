#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_NEGATENODE_OP_OFFSET UNITYSDK_OFFSET(0x1E884400)
#define GEOMETRYNODE_NEGATENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E884410)

namespace GeometryNode
{
	inline static constexpr unsigned int NegateNode_TypeDefinitionIndex = 100146;

	class NegateNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_NEGATENODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_NEGATENODE_OP_OFFSET))(this, x);
		}
	};
}
