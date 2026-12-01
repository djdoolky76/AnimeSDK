#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BinaryMathNode.h"

#define GEOMETRYNODE_DIVIDENODE_OP_OFFSET UNITYSDK_OFFSET(0x1E851D90)
#define GEOMETRYNODE_DIVIDENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E851DB0)

namespace GeometryNode
{
	inline static constexpr unsigned int DivideNode_TypeDefinitionIndex = 100130;

	class DivideNode : public ::GeometryNode::BinaryMathNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DIVIDENODE__CTOR_OFFSET))(this);
		}

		::System::Single Op(::System::Single x, ::System::Single y)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DIVIDENODE_OP_OFFSET))(this, x, y);
		}
	};
}
