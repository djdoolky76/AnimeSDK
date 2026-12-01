#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_EXPNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E853340)
#define GEOMETRYNODE_EXPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853350)

namespace GeometryNode
{
	inline static constexpr unsigned int ExpNode_TypeDefinitionIndex = 100150;

	class ExpNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXPNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EXPNODE_OP_OFFSET))(this, x);
		}
	};
}
