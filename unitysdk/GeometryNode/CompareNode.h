#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/CompareOp.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_COMPARENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E850950)
#define GEOMETRYNODE_COMPARENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E850AE0)

namespace GeometryNode
{
	inline static constexpr unsigned int CompareNode_TypeDefinitionIndex = 100100;

	class CompareNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::CompareOp op; // 0x20
		::System::Single a; // 0x24
		::System::Single b; // 0x28
		::System::Single epsilon; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMPARENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMPARENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
