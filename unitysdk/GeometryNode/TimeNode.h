#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_TIMENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88FE10)
#define GEOMETRYNODE_TIMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E890030)

namespace GeometryNode
{
	inline static constexpr unsigned int TimeNode_TypeDefinitionIndex = 100084;

	class TimeNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single loopDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TIMENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_TIMENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
