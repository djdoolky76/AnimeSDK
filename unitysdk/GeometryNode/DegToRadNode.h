#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_DEGTORADNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E850B10)
#define GEOMETRYNODE_DEGTORADNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E850B20)

namespace GeometryNode
{
	inline static constexpr unsigned int DegToRadNode_TypeDefinitionIndex = 100158;

	class DegToRadNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DEGTORADNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DEGTORADNODE_OP_OFFSET))(this, x);
		}
	};
}
