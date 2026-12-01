#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/GeometryNode/ParamOverride.h"
#include "unitysdk/GeometryNode/PortSpec.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_GROUPINPUTNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87C750)
#define GEOMETRYNODE_GROUPINPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87CC00)

namespace GeometryNode
{
	inline static constexpr unsigned int GroupInputNode_TypeDefinitionIndex = 100082;

	class GroupInputNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Collections::Generic::List_1<::GeometryNode::PortSpec>* ports; // 0x20
		::System::Collections::Generic::List_1<::GeometryNode::ParamOverride>* injectedDefaults; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GROUPINPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GROUPINPUTNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
