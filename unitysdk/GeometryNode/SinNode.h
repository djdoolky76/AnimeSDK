#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_SINNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88CC60)
#define GEOMETRYNODE_SINNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88CC70)

namespace GeometryNode
{
	inline static constexpr unsigned int SinNode_TypeDefinitionIndex = 100138;

	class SinNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SINNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SINNODE_OP_OFFSET))(this, x);
		}
	};
}
