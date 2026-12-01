#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/GeometryNode/PortSpec.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_GROUPOUTPUTNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87CC70)
#define GEOMETRYNODE_GROUPOUTPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87B7B0)

namespace GeometryNode
{
	inline static constexpr unsigned int GroupOutputNode_TypeDefinitionIndex = 100083;

	class GroupOutputNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Collections::Generic::List_1<::GeometryNode::PortSpec>* ports; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GROUPOUTPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GROUPOUTPUTNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
