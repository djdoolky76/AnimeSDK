#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ATANNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84E7C0)
#define GEOMETRYNODE_ATANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E7D0)

namespace GeometryNode
{
	inline static constexpr unsigned int AtanNode_TypeDefinitionIndex = 100143;

	class AtanNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATANNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATANNODE_OP_OFFSET))(this, x);
		}
	};
}
