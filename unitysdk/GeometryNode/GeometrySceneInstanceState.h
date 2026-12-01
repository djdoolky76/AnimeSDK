#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GeometryNode/GeometrySceneInstanceState_Pose.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_CAPTURECURRENT_OFFSET UNITYSDK_OFFSET(0x1E872800)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E871A40)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ENSUREINDEX_OFFSET UNITYSDK_OFFSET(0x1E879050)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GETPOSE_OFFSET UNITYSDK_OFFSET(0x1E862640)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GET_CHANGED_OFFSET UNITYSDK_OFFSET(0x1E879000)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GET_REVISION_OFFSET UNITYSDK_OFFSET(0x1E879020)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_NOTIFYCHANGED_OFFSET UNITYSDK_OFFSET(0x1E879030)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E8795F0)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E8795E0)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_READPOSE_OFFSET UNITYSDK_OFFSET(0x1E8792D0)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_REMOVEDESTROYEDTARGETS_OFFSET UNITYSDK_OFFSET(0x1E872590)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_RESTORE_1_OFFSET UNITYSDK_OFFSET(0x1E872E60)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_RESTORE_OFFSET UNITYSDK_OFFSET(0x1E870710)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_SET_CHANGED_OFFSET UNITYSDK_OFFSET(0x1E879010)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_TRYGETPOSE_OFFSET UNITYSDK_OFFSET(0x1E8793A0)
#define GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E86CDA0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySceneInstanceState_TypeDefinitionIndex = 100169;

	class GeometrySceneInstanceState : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _poses; // 0x10
		::System::Int32 _revision; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>* _indices; // 0x20
		::System::Action* _Changed_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE__CTOR_OFFSET))(this);
		}

		::System::Action* get_Changed()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GET_CHANGED_OFFSET))(this);
		}

		::System::Void set_Changed(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_SET_CHANGED_OFFSET))(this, value);
		}

		::System::Int32 get_Revision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GET_REVISION_OFFSET))(this);
		}

		::System::Void NotifyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_NOTIFYCHANGED_OFFSET))(this);
		}

		::System::Void EnsureIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ENSUREINDEX_OFFSET))(this);
		}

		static ::GeometryNode::GeometrySceneInstanceState_Pose ReadPose(::UnityEngine::Transform* target)
		{
			return ((::GeometryNode::GeometrySceneInstanceState_Pose(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_READPOSE_OFFSET))(target);
		}

		::GeometryNode::GeometrySceneInstanceState_Pose GetPose(::UnityEngine::Transform* target)
		{
			return ((::GeometryNode::GeometrySceneInstanceState_Pose(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_GETPOSE_OFFSET))(this, target);
		}

		::System::Boolean TryGetPose(::UnityEngine::Transform* target, ::GeometryNode::GeometrySceneInstanceState_Pose& pose)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::GeometryNode::GeometrySceneInstanceState_Pose&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_TRYGETPOSE_OFFSET))(this, target, pose);
		}

		::System::Void CopyFrom(::GeometryNode::GeometrySceneInstanceState* source)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometrySceneInstanceState*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_COPYFROM_OFFSET))(this, source);
		}

		::System::Void CaptureCurrent(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* targets)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_CAPTURECURRENT_OFFSET))(this, targets);
		}

		::System::Void Restore(::UnityEngine::Transform* target)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_RESTORE_OFFSET))(this, target);
		}

		::System::Void Restore_1(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* targets)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_RESTORE_1_OFFSET))(this, targets);
		}

		::System::Void RemoveDestroyedTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_REMOVEDESTROYEDTARGETS_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENEINSTANCESTATE_ONAFTERDESERIALIZE_OFFSET))(this);
		}
	};
}
