#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_WINDNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E891800)
#define GEOMETRYNODE_WINDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8922A0)

namespace GeometryNode
{
	inline static constexpr unsigned int WindNode_TypeDefinitionIndex = 100115;

	class WindNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 direction; // 0x20
		::System::Single baseStrength; // 0x2C
		::System::Single gustStrength; // 0x30
		::System::Single gustScale; // 0x34
		::System::Single swayDegrees; // 0x38
		::System::Single cyclesPerLoop; // 0x3C
		::System::Single loopDuration; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_WINDNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_WINDNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
