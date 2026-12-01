#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_CLAMPNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8504D0)
#define GEOMETRYNODE_CLAMPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E850650)

namespace GeometryNode
{
	inline static constexpr unsigned int ClampNode_TypeDefinitionIndex = 100162;

	class ClampNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single value; // 0x20
		::System::Single min; // 0x24
		::System::Single max; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CLAMPNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_CLAMPNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
