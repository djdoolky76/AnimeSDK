#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SWINGNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88E600)
#define GEOMETRYNODE_SWINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88EFE0)

namespace GeometryNode
{
	inline static constexpr unsigned int SwingNode_TypeDefinitionIndex = 100109;

	class SwingNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single amplitude; // 0x20
		::System::Int32 cyclesPerLoop; // 0x24
		::System::Single phaseOffset; // 0x28
		::System::Single phasePerIndex; // 0x2C
		::UnityEngine::Vector3 axis; // 0x30
		::System::Single loopDuration; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWINGNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWINGNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
