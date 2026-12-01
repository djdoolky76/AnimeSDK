#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_MOVEALONGSPLINENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8837A0)
#define GEOMETRYNODE_MOVEALONGSPLINENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8843B0)

namespace GeometryNode
{
	inline static constexpr unsigned int MoveAlongSplineNode_TypeDefinitionIndex = 100121;

	class MoveAlongSplineNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single speed; // 0x20
		::System::Boolean spread; // 0x24
		::System::Boolean alignToTangent; // 0x25
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 up; // 0x28
		::System::Single loopDuration; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MOVEALONGSPLINENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MOVEALONGSPLINENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
