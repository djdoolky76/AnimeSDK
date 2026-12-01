#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_SATURATENODE_OP_OFFSET UNITYSDK_OFFSET(0x1E8890A0)
#define GEOMETRYNODE_SATURATENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8890C0)

namespace GeometryNode
{
	inline static constexpr unsigned int SaturateNode_TypeDefinitionIndex = 100157;

	class SaturateNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SATURATENODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SATURATENODE_OP_OFFSET))(this, x);
		}
	};
}
