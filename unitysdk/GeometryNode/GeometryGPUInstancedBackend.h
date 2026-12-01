#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometryGPUElement.h"
#include "unitysdk/GeometryNode/GeometryInstanceAsset.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GeometryNode/GeometryGPUResource.h"
#include "unitysdk/GeometryNode/GeometryInstancePropertyBinding.h"
#include "unitysdk/GeometryNode/ParamOverride.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class GeometryGraphGPUProgram; }
namespace GeometryNode { class GeometrySceneInstanceState; }
namespace GeometryNode { class GeometrySceneRendererLease; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class NapGPUInstancedBatchGroup; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_ADDASSET_OFFSET UNITYSDK_OFFSET(0x1E85F2C0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_BIND_OFFSET UNITYSDK_OFFSET(0x1E864130)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_BUFFER_OFFSET UNITYSDK_OFFSET(0x1E85E140)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E867F90)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_GET_DIAGNOSTIC_OFFSET UNITYSDK_OFFSET(0x1E85D6C0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_INITIALIZERESOURCES_OFFSET UNITYSDK_OFFSET(0x1E85F420)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_READSTATUS_OFFSET UNITYSDK_OFFSET(0x1E864F90)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_REGISTERASSET_OFFSET UNITYSDK_OFFSET(0x1E862920)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RELEASEDRAWS_OFFSET UNITYSDK_OFFSET(0x1E8620C0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1E85E1F0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOURCESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E85ECE0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E8675B0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SET_DIAGNOSTIC_OFFSET UNITYSDK_OFFSET(0x1E85D6D0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E85E2C0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_TICK_OFFSET UNITYSDK_OFFSET(0x1E8652A0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_UPDATESPLINES_OFFSET UNITYSDK_OFFSET(0x1E8641D0)
#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND__CTOR_OFFSET UNITYSDK_OFFSET(0x1E85D6E0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUInstancedBackend_TypeDefinitionIndex = 100049;

	class GeometryGPUInstancedBackend : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* _assetIdBuffer; // 0x10
		::UnityEngine::ComputeBuffer* _drawAssets; // 0x18
		::Il2CppArray<::UnityEngine::Vector4>* _parameters; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* _scales; // 0x28
		::UnityEngine::ComputeBuffer* _offsets; // 0x30
		::System::String* _Diagnostic_k__BackingField; // 0x38
		::UnityEngine::ComputeBuffer* _splineBuffer; // 0x40
		::UnityEngine::ComputeBuffer* _counts; // 0x48
		::UnityEngine::ComputeBuffer* _normalBuffer; // 0x50
		::GeometryNode::GeometrySceneRendererLease* _hidden; // 0x58
		::Il2CppArray<::System::Int32>* _kernels; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* _assetIds; // 0x68
		::UnityEngine::ComputeBuffer* _pointBuffer; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* _materials; // 0x78
		::System::Collections::Generic::List_1<::GeometryNode::GeometryGPUElement>* _sceneInstances; // 0x80
		::UnityEngine::ComputeBuffer* _previousInstances; // 0x88
		::Il2CppArray<::System::Object*>* _resources; // 0x90
		::UnityEngine::ComputeBuffer* _parameterBuffer; // 0x98
		::UnityEngine::ComputeBuffer* _indices; // 0xA0
		::UnityEngine::ComputeBuffer* _scaleBuffer; // 0xA8
		::UnityEngine::NapGPUInstancedBatchGroup* _group; // 0xB0
		::UnityEngine::ComputeBuffer* _sceneBuffer; // 0xB8
		::System::Collections::Generic::Dictionary_2<::GeometryNode::GeometryInstanceAsset, ::System::Int32>* _assetLookup; // 0xC0
		::GeometryNode::GeometrySceneInstanceState* _sceneState; // 0xC8
		::UnityEngine::Rendering::CommandBuffer* _commands; // 0xD0
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* _materialClones; // 0xD8
		::GeometryNode::GeometryGraphGPUProgram* _program; // 0xE0
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* _splineSamples; // 0xE8
		::System::Collections::Generic::List_1<::System::Object*>* _draws; // 0xF0
		::UnityEngine::Transform* _owner; // 0xF8
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* _statusCallback; // 0x100
		::UnityEngine::ComputeBuffer* _instances; // 0x108
		::UnityEngine::ComputeShader* _shader; // 0x110
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::ComputeBuffer*>* _computeBindings; // 0x118
		::System::Collections::Generic::List_1<::System::UInt32>* _staticArguments; // 0x120
		::UnityEngine::ComputeBuffer* _arguments; // 0x128
		::UnityEngine::ComputeBuffer* _cursors; // 0x130
		::System::Collections::Generic::List_1<::UnityEngine::ComputeBuffer*>* _buffers; // 0x138
		::System::Collections::Generic::List_1<::GeometryNode::GeometryInstanceAsset>* _assets; // 0x140
		::UnityEngine::ComputeBuffer* _status; // 0x148
		::System::Single _nextStatusCheck; // 0x150
		::System::Int32 _propertySignature; // 0x154
		::System::Int32 _capacity; // 0x158
		::System::Boolean _forceDynamicGI; // 0x15C
		::System::Boolean _splinesDirty; // 0x15D
		::System::Boolean _disposed; // 0x15E
		::System::Boolean _statusPending; // 0x15F
		::System::Int32 _lastFrame; // 0x160

		::System::Void _ctor(::UnityEngine::Transform* owner, ::GeometryNode::GeometryGraphGPUProgram* program, ::System::Int32 capacity, ::GeometryNode::GeometrySceneInstanceState* sceneState, ::System::Boolean forceDynamicGI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::GeometryNode::GeometryGraphGPUProgram*, ::System::Int32, ::GeometryNode::GeometrySceneInstanceState*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND__CTOR_OFFSET))(this, owner, program, capacity, sceneState, forceDynamicGI);
		}

		::System::String* get_Diagnostic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_GET_DIAGNOSTIC_OFFSET))(this);
		}

		::System::Void set_Diagnostic(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SET_DIAGNOSTIC_OFFSET))(this, value);
		}

		::UnityEngine::ComputeBuffer* Buffer(::System::Int32 count, ::System::Int32 stride, ::UnityEngine::ComputeBufferType type)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_BUFFER_OFFSET))(this, count, stride, type);
		}

		::UnityEngine::Object* Resolve(::GeometryNode::GeometryGPUResource resource, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* overrides)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::GeometryNode::GeometryGPUResource, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOLVE_OFFSET))(this, resource, overrides);
		}

		static ::System::Int32 Signature(::UnityEngine::Object* value, ::GeometryNode::GeometryGPUResource resource)
		{
			return ((::System::Int32(*)(::UnityEngine::Object*, ::GeometryNode::GeometryGPUResource))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SIGNATURE_OFFSET))(value, resource);
		}

		::System::Boolean ResourcesChanged(::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* overrides)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOURCESCHANGED_OFFSET))(this, overrides);
		}

		::System::Int32 AddAsset(::GeometryNode::GeometryInstanceAsset asset, ::UnityEngine::Vector3 scale)
		{
			return ((::System::Int32(*)(::PVOID, ::GeometryNode::GeometryInstanceAsset, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_ADDASSET_OFFSET))(this, asset, scale);
		}

		::System::Void InitializeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_INITIALIZERESOURCES_OFFSET))(this);
		}

		::System::Void RegisterAsset(::System::Int32 assetId, ::GeometryNode::GeometryInstanceAsset source)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GeometryNode::GeometryInstanceAsset))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_REGISTERASSET_OFFSET))(this, assetId, source);
		}

		::System::Void Bind(::System::String* name, ::UnityEngine::ComputeBuffer* buffer)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_BIND_OFFSET))(this, name, buffer);
		}

		::System::Void UpdateSplines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_UPDATESPLINES_OFFSET))(this);
		}

		::System::Void ReadStatus(::UnityEngine::Rendering::AsyncGPUReadbackRequest request)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_READSTATUS_OFFSET))(this, request);
		}

		::System::Void Tick(::System::Single time, ::UnityEngine::Bounds motionBounds, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* overrides, ::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Bounds, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_TICK_OFFSET))(this, time, motionBounds, overrides, force);
		}

		::System::Void SetProperties(::System::Collections::Generic::List_1<::GeometryNode::GeometryInstancePropertyBinding>* properties)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GeometryNode::GeometryInstancePropertyBinding>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_SETPROPERTIES_OFFSET))(this, properties);
		}

		::System::Void ReleaseDraws()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RELEASEDRAWS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_DISPOSE_OFFSET))(this);
		}
	};
}
