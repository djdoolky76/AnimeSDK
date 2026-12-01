#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_OUTPUTNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E884D30)
#define GEOMETRYNODE_OUTPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E884E30)

namespace GeometryNode
{
	inline static constexpr unsigned int OutputNode_TypeDefinitionIndex = 100113;

	class OutputNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::GeometryData* Result; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_OUTPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_OUTPUTNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
