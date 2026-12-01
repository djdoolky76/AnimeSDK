#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_COMBINEXYZNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E850660)
#define GEOMETRYNODE_COMBINEXYZNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8508D0)

namespace GeometryNode
{
	inline static constexpr unsigned int CombineXYZNode_TypeDefinitionIndex = 100160;

	class CombineXYZNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single x; // 0x20
		::System::Single y; // 0x24
		::System::Single z; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMBINEXYZNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMBINEXYZNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
