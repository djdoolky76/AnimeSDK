#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_LINEARARRAYNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E881310)
#define GEOMETRYNODE_LINEARARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8818D0)

namespace GeometryNode
{
	inline static constexpr unsigned int LinearArrayNode_TypeDefinitionIndex = 100081;

	class LinearArrayNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 count; // 0x20
		::System::Single spacing; // 0x24
		::UnityEngine::Vector3 direction; // 0x28
		::System::Boolean showGizmo; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LINEARARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_LINEARARRAYNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
