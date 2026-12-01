#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class PortIO; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E87D560)
#define GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_EXTRACTMESHMAT_OFFSET UNITYSDK_OFFSET(0x1E87E670)
#define GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_HASH01_OFFSET UNITYSDK_OFFSET(0x1E87E9C0)
#define GEOMETRYNODE_INSTANCEFROMLIBRARYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87EA00)

namespace GeometryNode
{
	inline static constexpr unsigned int InstanceFromLibraryNode_TypeDefinitionIndex = 100093;

	class InstanceFromLibraryNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::GameObject* _previewPrefab; // 0x20
		::UnityEngine::Mesh* _previewMesh; // 0x28
		::UnityEngine::Material* _previewMaterial; // 0x30
		::System::Int32 seed; // 0x38
		::UnityEngine::Vector3 scale; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMLIBRARYNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		static ::System::Void ExtractMeshMat(::UnityEngine::GameObject* p, ::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_EXTRACTMESHMAT_OFFSET))(p, g);
		}

		static ::System::Single Hash01(::System::Int32 seed)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INSTANCEFROMLIBRARYNODE_HASH01_OFFSET))(seed);
		}
	};
}
