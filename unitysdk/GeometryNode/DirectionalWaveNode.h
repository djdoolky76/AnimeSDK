#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_DIRECTIONALWAVENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E850B30)
#define GEOMETRYNODE_DIRECTIONALWAVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E851260)

namespace GeometryNode
{
	inline static constexpr unsigned int DirectionalWaveNode_TypeDefinitionIndex = 100118;

	class DirectionalWaveNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 direction; // 0x20
		::UnityEngine::Vector3 displaceAxis; // 0x2C
		::System::Single amplitude; // 0x38
		::System::Single spatialFrequency; // 0x3C
		::System::Single cyclesPerLoop; // 0x40
		::System::Single loopDuration; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DIRECTIONALWAVENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_DIRECTIONALWAVENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
