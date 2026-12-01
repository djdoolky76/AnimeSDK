#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_INSTANCEFROMSCENECHILDRENNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87EA30)
#define GEOMETRYNODE_INSTANCEFROMSCENECHILDRENNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87F3D0)

namespace GeometryNode
{
	inline static constexpr unsigned int InstanceFromSceneChildrenNode_TypeDefinitionIndex = 100094;

	class InstanceFromSceneChildrenNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Boolean includeInactive; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _children; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMSCENECHILDRENNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMSCENECHILDRENNODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
