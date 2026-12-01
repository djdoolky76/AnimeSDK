#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_VECTORVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8915B0)
#define GEOMETRYNODE_VECTORVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8917F0)

namespace GeometryNode
{
	inline static constexpr unsigned int VectorValueNode_TypeDefinitionIndex = 100088;

	class VectorValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Vector3 value; // 0x20
		::System::Boolean isPublic; // 0x2C
		::System::Byte _padding0[0x3];
		::System::String* exposedName; // 0x30
		::System::String* displayName; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTORVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTORVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
