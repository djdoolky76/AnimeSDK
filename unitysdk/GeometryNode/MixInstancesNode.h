#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_MIXINSTANCESNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E882A10)
#define GEOMETRYNODE_MIXINSTANCESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E883720)

namespace GeometryNode
{
	inline static constexpr unsigned int MixInstancesNode_TypeDefinitionIndex = 100067;

	class MixInstancesNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single factor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MIXINSTANCESNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MIXINSTANCESNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
