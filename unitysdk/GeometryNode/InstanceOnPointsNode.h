#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define GEOMETRYNODE_INSTANCEONPOINTSNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87FCF0)
#define GEOMETRYNODE_INSTANCEONPOINTSNODE_EXTRACTIFCHANGED_OFFSET UNITYSDK_OFFSET(0x1E880940)
#define GEOMETRYNODE_INSTANCEONPOINTSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E880CC0)

namespace GeometryNode
{
	inline static constexpr unsigned int InstanceOnPointsNode_TypeDefinitionIndex = 100079;

	class InstanceOnPointsNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::GameObject* prefab; // 0x20
		::UnityEngine::Vector3 scale; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _cachedPrefab; // 0x38
		::UnityEngine::Mesh* _cachedMesh; // 0x40
		::UnityEngine::Material* _cachedMat; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEONPOINTSNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEONPOINTSNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		::System::Void ExtractIfChanged(::UnityEngine::GameObject* p)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEONPOINTSNODE_EXTRACTIFCHANGED_OFFSET))(this, p);
		}
	};
}
