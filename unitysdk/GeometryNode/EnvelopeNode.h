#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_ENVELOPENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E851DC0)
#define GEOMETRYNODE_ENVELOPENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E852370)

namespace GeometryNode
{
	inline static constexpr unsigned int EnvelopeNode_TypeDefinitionIndex = 100107;

	class EnvelopeNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single attack; // 0x20
		::System::Single hold; // 0x24
		::System::Single release; // 0x28
		::System::Single cyclesPerLoop; // 0x2C
		::System::Single loopDuration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ENVELOPENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ENVELOPENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
