#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace UnityEngine { class Mesh; }

#define GEOMETRYNODE_SCATTERSURFACENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88B6C0)
#define GEOMETRYNODE_SCATTERSURFACENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88BC90)

namespace GeometryNode
{
	inline static constexpr unsigned int ScatterSurfaceNode_TypeDefinitionIndex = 100114;

	class ScatterSurfaceNode : public ::GeometryNode::GeoNode
	{
	public:
		::UnityEngine::Mesh* sourceMesh; // 0x20
		::System::Int32 count; // 0x28
		::System::Int32 seed; // 0x2C
		::System::Boolean showGizmo; // 0x30
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::Vector3>* bakedPositions; // 0x38
		::Il2CppArray<::UnityEngine::Vector3>* bakedNormals; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERSURFACENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERSURFACENODE_EVALUATE_OFFSET))(this, ctx, io);
		}
	};
}
