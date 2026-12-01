#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_MODNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E883730)
#define GEOMETRYNODE_MODNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E883790)

namespace GeometryNode
{
	inline static constexpr unsigned int ModNode_TypeDefinitionIndex = 100135;

	class ModNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MODNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MODNODE_OP_OFFSET))(this, x, y);
		}
	};
}
