#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_FLOATVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E853540)
#define GEOMETRYNODE_FLOATVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853740)

namespace GeometryNode
{
	inline static constexpr unsigned int FloatValueNode_TypeDefinitionIndex = 100085;

	class FloatValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Single value; // 0x20
		::System::Boolean isPublic; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* exposedName; // 0x28
		::System::String* displayName; // 0x30
		::UnityEngine::Vector2 range; // 0x38
		::System::Boolean hasRange; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
