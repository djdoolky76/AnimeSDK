#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_STEPNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E88E530)
#define GEOMETRYNODE_STEPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88E550)

namespace GeometryNode
{
	inline static constexpr unsigned int StepNode_TypeDefinitionIndex = 100136;

	class StepNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_STEPNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_STEPNODE_OP_OFFSET))(this, x, y);
		}
	};
}
