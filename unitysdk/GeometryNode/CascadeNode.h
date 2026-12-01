#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_CASCADENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E84FC20)
#define GEOMETRYNODE_CASCADENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E850490)

namespace GeometryNode
{
	inline static constexpr unsigned int CascadeNode_TypeDefinitionIndex = 100108;

	class CascadeNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single delayPerIndex; // 0x20
		::System::Single attack; // 0x24
		::System::Single hold; // 0x28
		::System::Single release; // 0x2C
		::System::Single cyclesPerLoop; // 0x30
		::System::Single loopDuration; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CASCADENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CASCADENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
