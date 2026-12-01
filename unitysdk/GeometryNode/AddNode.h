#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_ADDNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84D540)
#define GEOMETRYNODE_ADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84D550)

namespace GeometryNode
{
	inline static constexpr unsigned int AddNode_TypeDefinitionIndex = 100127;

	class AddNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ADDNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ADDNODE_OP_OFFSET))(this, x, y);
		}
	};
}
