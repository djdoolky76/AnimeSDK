#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/DistanceTargetMode.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_DISTANCENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8512A0)
#define GEOMETRYNODE_DISTANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E851D70)

namespace GeometryNode
{
	inline static constexpr unsigned int DistanceNode_TypeDefinitionIndex = 100071;

	class DistanceNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::DistanceTargetMode targetMode; // 0x20
		::UnityEngine::Vector3 targetPosition; // 0x24
		::System::Boolean normalize; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single nearDistance; // 0x34
		::System::Single farDistance; // 0x38
		::System::Boolean invert; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DISTANCENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DISTANCENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
