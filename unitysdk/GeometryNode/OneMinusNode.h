#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ONEMINUSNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E884420)
#define GEOMETRYNODE_ONEMINUSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E884430)

namespace GeometryNode
{
	inline static constexpr unsigned int OneMinusNode_TypeDefinitionIndex = 100147;

	class OneMinusNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ONEMINUSNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ONEMINUSNODE_OP_OFFSET))(this, x);
		}
	};
}
