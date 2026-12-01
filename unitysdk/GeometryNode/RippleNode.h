#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_RIPPLENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E886E50)
#define GEOMETRYNODE_RIPPLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E887590)

namespace GeometryNode
{
	inline static constexpr unsigned int RippleNode_TypeDefinitionIndex = 100112;

	class RippleNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 center; // 0x20
		::UnityEngine::Vector3 axis; // 0x2C
		::System::Single amplitude; // 0x38
		::System::Single frequency; // 0x3C
		::System::Single cyclesPerLoop; // 0x40
		::System::Single loopDuration; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RIPPLENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_RIPPLENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
