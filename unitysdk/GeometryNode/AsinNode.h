#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/UnaryMathNode.h"

#define GEOMETRYNODE_ASINNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E84E760)
#define GEOMETRYNODE_ASINNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E790)

namespace GeometryNode
{
	inline static constexpr unsigned int AsinNode_TypeDefinitionIndex = 100141;

	class AsinNode : public ::GeometryNode::UnaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ASINNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ASINNODE_OP_OFFSET))(this, x);
		}
	};
}
