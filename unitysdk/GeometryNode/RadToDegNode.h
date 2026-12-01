#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_RADTODEGNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E885920)
#define GEOMETRYNODE_RADTODEGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E885930)

namespace GeometryNode
{
	inline static constexpr unsigned int RadToDegNode_TypeDefinitionIndex = 100159;

	class RadToDegNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADTODEGNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADTODEGNODE_OP_OFFSET))(this, x);
		}
	};
}
