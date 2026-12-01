#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_TANNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88FDF0)
#define GEOMETRYNODE_TANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88FE00)

namespace GeometryNode
{
	inline static constexpr unsigned int TanNode_TypeDefinitionIndex = 100140;

	class TanNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TANNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TANNODE_OP_OFFSET))(this, x);
		}
	};
}
