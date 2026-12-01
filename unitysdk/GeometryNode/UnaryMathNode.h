#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_UNARYMATHNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8912A0)
#define GEOMETRYNODE_UNARYMATHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84D4F0)

namespace GeometryNode
{
	inline static constexpr unsigned int UnaryMathNode_TypeDefinitionIndex = 100125;

	class UnaryMathNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single a; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_UNARYMATHNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_UNARYMATHNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
