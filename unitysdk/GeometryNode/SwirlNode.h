#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SWIRLNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88F020)
#define GEOMETRYNODE_SWIRLNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88F780)

namespace GeometryNode
{
	inline static constexpr unsigned int SwirlNode_TypeDefinitionIndex = 100111;

	class SwirlNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single cyclesPerLoop; // 0x20
		::System::Single twistPerUnit; // 0x24
		::UnityEngine::Vector3 axis; // 0x28
		::System::Single loopDuration; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWIRLNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SWIRLNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
