#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/BoolOp.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_BOOLEANMATHNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E84F7B0)
#define GEOMETRYNODE_BOOLEANMATHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84FC10)

namespace GeometryNode
{
	inline static constexpr unsigned int BooleanMathNode_TypeDefinitionIndex = 100102;

	class BooleanMathNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::BoolOp op; // 0x20
		::System::Boolean a; // 0x24
		::System::Boolean b; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_BOOLEANMATHNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_BOOLEANMATHNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
