#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SPLINEPARAMETERNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88D6C0)
#define GEOMETRYNODE_SPLINEPARAMETERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88E2A0)

namespace GeometryNode
{
	inline static constexpr unsigned int SplineParameterNode_TypeDefinitionIndex = 100123;

	class SplineParameterNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean invert; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SPLINEPARAMETERNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SPLINEPARAMETERNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
