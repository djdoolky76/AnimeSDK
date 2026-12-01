#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SCALEINSTANCESNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E889B60)
#define GEOMETRYNODE_SCALEINSTANCESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88A5D0)

namespace GeometryNode
{
	inline static constexpr unsigned int ScaleInstancesNode_TypeDefinitionIndex = 100096;

	class ScaleInstancesNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 scale; // 0x20
		::System::Boolean useInstanceId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCALEINSTANCESNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCALEINSTANCESNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
