#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_INTVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E880EC0)
#define GEOMETRYNODE_INTVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E881160)

namespace GeometryNode
{
	inline static constexpr unsigned int IntValueNode_TypeDefinitionIndex = 100086;

	class IntValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 value; // 0x20
		::System::Boolean isPublic; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* exposedName; // 0x28
		::System::String* displayName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
