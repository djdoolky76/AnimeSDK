#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_INSTANCELIBRARYVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87FAC0)
#define GEOMETRYNODE_INSTANCELIBRARYVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87FCA0)

namespace GeometryNode
{
	inline static constexpr unsigned int InstanceLibraryValueNode_TypeDefinitionIndex = 100090;

	class InstanceLibraryValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean isPublic; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* exposedName; // 0x28
		::System::String* displayName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCELIBRARYVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCELIBRARYVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
