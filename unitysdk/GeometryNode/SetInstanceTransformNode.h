#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SETINSTANCETRANSFORMNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88BFE0)
#define GEOMETRYNODE_SETINSTANCETRANSFORMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88CC10)

namespace GeometryNode
{
	inline static constexpr unsigned int SetInstanceTransformNode_TypeDefinitionIndex = 100098;

	class SetInstanceTransformNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 position; // 0x20
		::UnityEngine::Vector3 rotationEuler; // 0x2C
		::UnityEngine::Vector3 scale; // 0x38
		::System::Boolean useInstanceId; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SETINSTANCETRANSFORMNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SETINSTANCETRANSFORMNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
