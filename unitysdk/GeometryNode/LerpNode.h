#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_LERPNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E881170)
#define GEOMETRYNODE_LERPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8812F0)

namespace GeometryNode
{
	inline static constexpr unsigned int LerpNode_TypeDefinitionIndex = 100163;

	class LerpNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single a; // 0x20
		::System::Single b; // 0x24
		::System::Single t; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LERPNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LERPNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
