#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_GRIDPOINTSNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87BE50)
#define GEOMETRYNODE_GRIDPOINTSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87C720)

namespace GeometryNode
{
	inline static constexpr unsigned int GridPointsNode_TypeDefinitionIndex = 100076;

	class GridPointsNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 countX; // 0x20
		::System::Int32 countZ; // 0x24
		::System::Single sizeX; // 0x28
		::System::Single sizeZ; // 0x2C
		::System::Boolean showGizmo; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRIDPOINTSNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRIDPOINTSNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
