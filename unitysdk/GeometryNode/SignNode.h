#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_SIGNNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88CC30)
#define GEOMETRYNODE_SIGNNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88CC50)

namespace GeometryNode
{
	inline static constexpr unsigned int SignNode_TypeDefinitionIndex = 100145;

	class SignNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SIGNNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SIGNNODE_OP_OFFSET))(this, x);
		}
	};
}
