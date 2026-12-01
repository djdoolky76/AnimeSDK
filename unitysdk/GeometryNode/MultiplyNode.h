#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_MULTIPLYNODE_OP_OFFSET UNITYSDK_OFFSET(0x1E8843E0)
#define GEOMETRYNODE_MULTIPLYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8843F0)

namespace GeometryNode
{
	inline static constexpr unsigned int MultiplyNode_TypeDefinitionIndex = 100129;

	class MultiplyNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MULTIPLYNODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MULTIPLYNODE_OP_OFFSET))(this, x, y);
		}
	};
}
