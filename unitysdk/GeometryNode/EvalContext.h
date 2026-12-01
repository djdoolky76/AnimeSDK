#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/ParamOverride.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class GeometrySceneInstanceState; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define GEOMETRYNODE_EVALCONTEXT_ADDGIZMOPOINTS_OFFSET UNITYSDK_OFFSET(0x1E8523E0)
#define GEOMETRYNODE_EVALCONTEXT_BEGINGIZMOS_OFFSET UNITYSDK_OFFSET(0x1E8523A0)
#define GEOMETRYNODE_EVALCONTEXT_GET_GIZMOPOINTSETS_OFFSET UNITYSDK_OFFSET(0x1E852390)
#define GEOMETRYNODE_EVALCONTEXT_RENTGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E84E1D0)
#define GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDBOOL_OFFSET UNITYSDK_OFFSET(0x1E84F620)
#define GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDFLOAT_OFFSET UNITYSDK_OFFSET(0x1E852520)
#define GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDINT_OFFSET UNITYSDK_OFFSET(0x1E8526D0)
#define GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E852790)
#define GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDVECTOR_OFFSET UNITYSDK_OFFSET(0x1E8525E0)
#define GEOMETRYNODE_EVALCONTEXT_SETOVERRIDES_OFFSET UNITYSDK_OFFSET(0x1E852420)
#define GEOMETRYNODE_EVALCONTEXT_TRYGETOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1E852430)
#define GEOMETRYNODE_EVALCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1E852BD0)

namespace GeometryNode
{
	inline static constexpr unsigned int EvalContext_TypeDefinitionIndex = 100044;

	class EvalContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _gizmoPoints; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GeometryNode::GeometryData*>* _geoPool; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* _overrides; // 0x20
		::GeometryNode::GeometrySceneInstanceState* SceneInstances; // 0x28
		::UnityEngine::Matrix4x4 WorldToLocal; // 0x30
		::System::Single Time; // 0x70
		::System::Boolean CollectGizmos; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_GizmoPointSets()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_GET_GIZMOPOINTSETS_OFFSET))(this);
		}

		::System::Void BeginGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_BEGINGIZMOS_OFFSET))(this);
		}

		::System::Void AddGizmoPoints(::Il2CppArray<::UnityEngine::Vector3>* positions, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_ADDGIZMOPOINTS_OFFSET))(this, positions, count);
		}

		::System::Void SetOverrides(::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* overrides)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_SETOVERRIDES_OFFSET))(this, overrides);
		}

		::System::Boolean TryGetOverride(::System::String* name, ::GeometryNode::ParamOverride& ov)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GeometryNode::ParamOverride&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_TRYGETOVERRIDE_OFFSET))(this, name, ov);
		}

		::System::Single ResolveExposedFloat(::System::String* name, ::System::Single fallback)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDFLOAT_OFFSET))(this, name, fallback);
		}

		::UnityEngine::Vector3 ResolveExposedVector(::System::String* name, ::UnityEngine::Vector3 fallback)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDVECTOR_OFFSET))(this, name, fallback);
		}

		::System::Boolean ResolveExposedBool(::System::String* name, ::System::Boolean fallback)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDBOOL_OFFSET))(this, name, fallback);
		}

		::System::Int32 ResolveExposedInt(::System::String* name, ::System::Int32 fallback)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDINT_OFFSET))(this, name, fallback);
		}

		::UnityEngine::Object* ResolveExposedObject(::System::String* name, ::UnityEngine::Object* fallback)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RESOLVEEXPOSEDOBJECT_OFFSET))(this, name, fallback);
		}

		::GeometryNode::GeometryData* RentGeometry(::System::Int32 nodeId)
		{
			return ((::GeometryNode::GeometryData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_EVALCONTEXT_RENTGEOMETRY_OFFSET))(this, nodeId);
		}
	};
}
