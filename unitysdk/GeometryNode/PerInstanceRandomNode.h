#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_PERINSTANCERANDOMNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E884F20)
#define GEOMETRYNODE_PERINSTANCERANDOMNODE_HASH01_OFFSET UNITYSDK_OFFSET(0x1E8855F0)
#define GEOMETRYNODE_PERINSTANCERANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E885630)

namespace GeometryNode
{
	inline static constexpr unsigned int PerInstanceRandomNode_TypeDefinitionIndex = 100092;

	class PerInstanceRandomNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 seed; // 0x20
		::System::Single min; // 0x24
		::System::Single max; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PERINSTANCERANDOMNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PERINSTANCERANDOMNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		static ::System::Single Hash01(::System::Int32 seed)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PERINSTANCERANDOMNODE_HASH01_OFFSET))(seed);
		}
	};
}
