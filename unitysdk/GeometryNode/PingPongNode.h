#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_PINGPONGNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E885650)
#define GEOMETRYNODE_PINGPONGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8856F0)

namespace GeometryNode
{
	inline static constexpr unsigned int PingPongNode_TypeDefinitionIndex = 100137;

	class PingPongNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PINGPONGNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PINGPONGNODE_OP_OFFSET))(this, x, y);
		}
	};
}
