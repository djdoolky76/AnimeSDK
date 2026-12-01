#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_COSNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E850AF0)
#define GEOMETRYNODE_COSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E850B00)

namespace GeometryNode
{
	inline static constexpr unsigned int CosNode_TypeDefinitionIndex = 100139;

	class CosNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COSNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COSNODE_OP_OFFSET))(this, x);
		}
	};
}
