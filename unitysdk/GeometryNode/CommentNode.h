#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }

#define GEOMETRYNODE_COMMENTNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8508E0)
#define GEOMETRYNODE_COMMENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8508F0)

namespace GeometryNode
{
	inline static constexpr unsigned int CommentNode_TypeDefinitionIndex = 100069;

	class CommentNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::String* text; // 0x20
		::UnityEngine::Color color; // 0x28
		::UnityEngine::Vector2 size; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMMENTNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_COMMENTNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
