#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_HEIGHTFALLOFFNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87CE50)
#define GEOMETRYNODE_HEIGHTFALLOFFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87D530)

namespace GeometryNode
{
	inline static constexpr unsigned int HeightFalloffNode_TypeDefinitionIndex = 100072;

	class HeightFalloffNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 axis; // 0x20
		::System::Single lowHeight; // 0x2C
		::System::Single highHeight; // 0x30
		::System::Boolean invert; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_HEIGHTFALLOFFNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_HEIGHTFALLOFFNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
