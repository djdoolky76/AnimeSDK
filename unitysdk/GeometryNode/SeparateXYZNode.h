#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SEPARATEXYZNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88BD00)
#define GEOMETRYNODE_SEPARATEXYZNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88BFD0)

namespace GeometryNode
{
	inline static constexpr unsigned int SeparateXYZNode_TypeDefinitionIndex = 100161;

	class SeparateXYZNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 vector; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SEPARATEXYZNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SEPARATEXYZNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
