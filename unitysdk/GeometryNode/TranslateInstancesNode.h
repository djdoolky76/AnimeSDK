#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_TRANSLATEINSTANCESNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E890040)
#define GEOMETRYNODE_TRANSLATEINSTANCESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E890A50)

namespace GeometryNode
{
	inline static constexpr unsigned int TranslateInstancesNode_TypeDefinitionIndex = 100097;

	class TranslateInstancesNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 offset; // 0x20
		::System::Boolean useInstanceId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TRANSLATEINSTANCESNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TRANSLATEINSTANCESNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
