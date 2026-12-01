#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_FRACNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E853770)
#define GEOMETRYNODE_FRACNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8537A0)

namespace GeometryNode
{
	inline static constexpr unsigned int FracNode_TypeDefinitionIndex = 100156;

	class FracNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FRACNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FRACNODE_OP_OFFSET))(this, x);
		}
	};
}
