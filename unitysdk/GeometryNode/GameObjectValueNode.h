#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define GEOMETRYNODE_GAMEOBJECTVALUENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8537B0)
#define GEOMETRYNODE_GAMEOBJECTVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853A40)

namespace GeometryNode
{
	inline static constexpr unsigned int GameObjectValueNode_TypeDefinitionIndex = 100089;

	class GameObjectValueNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::GameObject* value; // 0x20
		::System::Boolean isPublic; // 0x28
		::System::Byte _padding0[0x7];
		::System::String* exposedName; // 0x30
		::System::String* displayName; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GAMEOBJECTVALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GAMEOBJECTVALUENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
