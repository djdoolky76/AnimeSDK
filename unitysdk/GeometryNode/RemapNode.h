#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_REMAPNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E886C00)
#define GEOMETRYNODE_REMAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E886E30)

namespace GeometryNode
{
	inline static constexpr unsigned int RemapNode_TypeDefinitionIndex = 100164;

	class RemapNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single value; // 0x20
		::System::Single fromMin; // 0x24
		::System::Single fromMax; // 0x28
		::System::Single toMin; // 0x2C
		::System::Single toMax; // 0x30
		::System::Boolean clamp; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_REMAPNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_REMAPNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
