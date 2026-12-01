#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SWITCHFLOATNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88F7B0)
#define GEOMETRYNODE_SWITCHFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88FA20)

namespace GeometryNode
{
	inline static constexpr unsigned int SwitchFloatNode_TypeDefinitionIndex = 100103;

	class SwitchFloatNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean condition; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single ifTrue; // 0x24
		::System::Single ifFalse; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWITCHFLOATNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWITCHFLOATNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
