#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_ALIGNTONORMALNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E84D570)
#define GEOMETRYNODE_ALIGNTONORMALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E720)

namespace GeometryNode
{
	inline static constexpr unsigned int AlignToNormalNode_TypeDefinitionIndex = 100068;

	class AlignToNormalNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 upAxis; // 0x20
		::System::Single blend; // 0x2C
		::System::Single extraSpin; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ALIGNTONORMALNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ALIGNTONORMALNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
