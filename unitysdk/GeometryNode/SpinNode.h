#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SPINNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88CC80)
#define GEOMETRYNODE_SPINNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88D680)

namespace GeometryNode
{
	inline static constexpr unsigned int SpinNode_TypeDefinitionIndex = 100110;

	class SpinNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single cyclesPerLoop; // 0x20
		::System::Single phasePerIndex; // 0x24
		::System::Single randomPhaseRange; // 0x28
		::System::Int32 phaseSeed; // 0x2C
		::UnityEngine::Vector3 axis; // 0x30
		::System::Single loopDuration; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SPINNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SPINNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
