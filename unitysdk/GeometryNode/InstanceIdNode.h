#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_INSTANCEIDNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87F460)
#define GEOMETRYNODE_INSTANCEIDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87FAB0)

namespace GeometryNode
{
	inline static constexpr unsigned int InstanceIdNode_TypeDefinitionIndex = 100091;

	class InstanceIdNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean normalize; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEIDNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEIDNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
