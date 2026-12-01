#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/GeometryNode/ParamOverride.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class GeometryGraph; }
namespace GeometryNode { class PortIO; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_SUBGRAPHNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88E560)
#define GEOMETRYNODE_SUBGRAPHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88E570)

namespace GeometryNode
{
	inline static constexpr unsigned int SubgraphNode_TypeDefinitionIndex = 100124;

	class SubgraphNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::GeometryGraph* subgraph; // 0x20
		::System::Collections::Generic::List_1<::GeometryNode::ParamOverride>* pinOverrides; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SUBGRAPHNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SUBGRAPHNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
