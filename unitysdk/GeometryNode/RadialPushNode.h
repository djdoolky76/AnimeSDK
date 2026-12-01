#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_RADIALPUSHNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E886200)
#define GEOMETRYNODE_RADIALPUSHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E886850)

namespace GeometryNode
{
	inline static constexpr unsigned int RadialPushNode_TypeDefinitionIndex = 100117;

	class RadialPushNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 center; // 0x20
		::System::Single amplitude; // 0x2C
		::System::Single waveScale; // 0x30
		::System::Single cyclesPerLoop; // 0x34
		::System::Single loopDuration; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADIALPUSHNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RADIALPUSHNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
