#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ACOSNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84D500)
#define GEOMETRYNODE_ACOSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84D530)

namespace GeometryNode
{
	inline static constexpr unsigned int AcosNode_TypeDefinitionIndex = 100142;

	class AcosNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ACOSNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ACOSNODE_OP_OFFSET))(this, x);
		}
	};
}
