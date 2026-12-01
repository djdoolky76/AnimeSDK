#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SAMPLESPLINENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8880D0)
#define GEOMETRYNODE_SAMPLESPLINENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E889080)

namespace GeometryNode
{
	inline static constexpr unsigned int SampleSplineNode_TypeDefinitionIndex = 100120;

	class SampleSplineNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 count; // 0x20
		::System::Single scatterRadius; // 0x24
		::System::Int32 seed; // 0x28
		::System::Boolean showGizmo; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SAMPLESPLINENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SAMPLESPLINENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
