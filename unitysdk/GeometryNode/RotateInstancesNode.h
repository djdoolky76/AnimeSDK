#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_ROTATEINSTANCESNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8875C0)
#define GEOMETRYNODE_ROTATEINSTANCESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E887FE0)

namespace GeometryNode
{
	inline static constexpr unsigned int RotateInstancesNode_TypeDefinitionIndex = 100095;

	class RotateInstancesNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single angle; // 0x20
		::UnityEngine::Vector3 axis; // 0x24
		::System::Single phasePerIndex; // 0x30
		::System::Boolean useInstanceId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ROTATEINSTANCESNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ROTATEINSTANCESNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
