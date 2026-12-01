#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_RADIALARRAYNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E885940)
#define GEOMETRYNODE_RADIALARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8861D0)

namespace GeometryNode
{
	inline static constexpr unsigned int RadialArrayNode_TypeDefinitionIndex = 100080;

	class RadialArrayNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 count; // 0x20
		::System::Single radius; // 0x24
		::System::Single arcDegrees; // 0x28
		::UnityEngine::Vector3 axis; // 0x2C
		::System::Boolean showGizmo; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADIALARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADIALARRAYNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
