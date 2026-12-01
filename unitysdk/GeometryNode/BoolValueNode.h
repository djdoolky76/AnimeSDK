#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_BOOLVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E84F420)
#define GEOMETRYNODE_BOOLVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84F7A0)

namespace GeometryNode
{
	inline static constexpr unsigned int BoolValueNode_TypeDefinitionIndex = 100087;

	class BoolValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean value; // 0x20
		::System::Boolean isPublic; // 0x21
		::System::Byte _padding0[0x6];
		::System::String* exposedName; // 0x28
		::System::String* displayName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_BOOLVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_BOOLVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
