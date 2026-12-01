#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ABSNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84D4D0)
#define GEOMETRYNODE_ABSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84D4E0)

namespace GeometryNode
{
	inline static constexpr unsigned int AbsNode_TypeDefinitionIndex = 100144;

	class AbsNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ABSNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ABSNODE_OP_OFFSET))(this, x);
		}
	};
}
