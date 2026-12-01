#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SCALEALONGSPLINENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8890D0)
#define GEOMETRYNODE_SCALEALONGSPLINENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E889B40)

namespace GeometryNode
{
	inline static constexpr unsigned int ScaleAlongSplineNode_TypeDefinitionIndex = 100122;

	class ScaleAlongSplineNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single headScale; // 0x20
		::System::Single tailScale; // 0x24
		::System::Single exponent; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCALEALONGSPLINENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCALEALONGSPLINENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
