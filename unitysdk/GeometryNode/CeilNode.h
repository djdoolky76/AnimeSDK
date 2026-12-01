#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_CEILNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E8504B0)
#define GEOMETRYNODE_CEILNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8504C0)

namespace GeometryNode
{
	inline static constexpr unsigned int CeilNode_TypeDefinitionIndex = 100154;

	class CeilNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CEILNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CEILNODE_OP_OFFSET))(this, x);
		}
	};
}
