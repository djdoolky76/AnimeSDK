#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SWITCHGEOMETRYNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88FA30)
#define GEOMETRYNODE_SWITCHGEOMETRYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88FDE0)

namespace GeometryNode
{
	inline static constexpr unsigned int SwitchGeometryNode_TypeDefinitionIndex = 100104;

	class SwitchGeometryNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean condition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWITCHGEOMETRYNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWITCHGEOMETRYNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
