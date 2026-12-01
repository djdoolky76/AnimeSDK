#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_TURBULENCENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E890A60)
#define GEOMETRYNODE_TURBULENCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E891270)

namespace GeometryNode
{
	inline static constexpr unsigned int TurbulenceNode_TypeDefinitionIndex = 100116;

	class TurbulenceNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single strength; // 0x20
		::System::Single spatialScale; // 0x24
		::System::Single cyclesPerLoop; // 0x28
		::System::Int32 seed; // 0x2C
		::System::Single loopDuration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TURBULENCENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TURBULENCENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
