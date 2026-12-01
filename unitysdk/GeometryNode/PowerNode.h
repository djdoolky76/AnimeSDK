#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_POWERNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E885720)
#define GEOMETRYNODE_POWERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E885730)

namespace GeometryNode
{
	inline static constexpr unsigned int PowerNode_TypeDefinitionIndex = 100133;

	class PowerNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_POWERNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_POWERNODE_OP_OFFSET))(this, x, y);
		}
	};
}
