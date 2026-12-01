#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/NapGPUInstancedBatchDescriptor.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class NapGPUInstancedBatchGroup_Batch; }
namespace UnityEngine { class NapGPUInstancedRenderer; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_CHECKTHREAD_OFFSET UNITYSDK_OFFSET(0x2170FA50)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_CLEARINSTANCEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21711210)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_DESTROYCARRIER_OFFSET UNITYSDK_OFFSET(0x21711930)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21711A70)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_ENSUREPARTS_OFFSET UNITYSDK_OFFSET(0x21710480)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GETCPU_OFFSET UNITYSDK_OFFSET(0x21710A20)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GETGPU_OFFSET UNITYSDK_OFFSET(0x217113B0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GET_OFFSET UNITYSDK_OFFSET(0x2170FCC0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_REGISTERBATCH_OFFSET UNITYSDK_OFFSET(0x2170FDA0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETENABLED_OFFSET UNITYSDK_OFFSET(0x21711560)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINDIRECTARGUMENTS_OFFSET UNITYSDK_OFFSET(0x217114A0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCECOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x21711450)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x21710C50)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEMATRICES_OFFSET UNITYSDK_OFFSET(0x21710F10)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x21710DB0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x21710AF0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x217116A0)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x21711800)
#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x2170F710)

namespace UnityEngine
{
	inline static constexpr unsigned int NapGPUInstancedBatchGroup_TypeDefinitionIndex = 18360;

	class NapGPUInstancedBatchGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* m_Batches; // 0x10
		::System::Int32 m_ThreadId; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* m_Root; // 0x20
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_Matrices; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* m_Vectors; // 0x30
		::Il2CppArray<::System::Single>* m_Floats; // 0x38
		::UnityEngine::MaterialPropertyBlock* m_Properties; // 0x40
		::System::Int32 m_NextId; // 0x48
		::System::Boolean m_Disposed; // 0x4C

		::System::Void _ctor(::UnityEngine::Transform* owner)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP__CTOR_OFFSET))(this, owner);
		}

		::System::Void CheckThread()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_CHECKTHREAD_OFFSET))(this);
		}

		::UnityEngine::NapGPUInstancedBatchGroup_Batch* Get(::System::Int32 batchId)
		{
			return ((::UnityEngine::NapGPUInstancedBatchGroup_Batch*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GET_OFFSET))(this, batchId);
		}

		::System::Int32 RegisterBatch(::UnityEngine::NapGPUInstancedBatchDescriptor descriptor)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::NapGPUInstancedBatchDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_REGISTERBATCH_OFFSET))(this, descriptor);
		}

		::System::Void EnsureParts(::UnityEngine::NapGPUInstancedBatchGroup_Batch* batch, ::System::Int32 required)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::NapGPUInstancedBatchGroup_Batch*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_ENSUREPARTS_OFFSET))(this, batch, required);
		}

		::UnityEngine::NapGPUInstancedBatchGroup_Batch* GetCPU(::System::Int32 batchId, ::System::Int32 count)
		{
			return ((::UnityEngine::NapGPUInstancedBatchGroup_Batch*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GETCPU_OFFSET))(this, batchId, count);
		}

		::System::Void SetInstanceVectorArray(::System::Int32 batchId, ::System::Int32 propertyId, ::Il2CppArray<::UnityEngine::Vector4>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEVECTORARRAY_OFFSET))(this, batchId, propertyId, values, count);
		}

		::System::Void SetInstanceFloatArray(::System::Int32 batchId, ::System::Int32 propertyId, ::Il2CppArray<::System::Single>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEFLOATARRAY_OFFSET))(this, batchId, propertyId, values, count);
		}

		::System::Void SetInstanceMatrixArray(::System::Int32 batchId, ::System::Int32 propertyId, ::Il2CppArray<::UnityEngine::Matrix4x4>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEMATRIXARRAY_OFFSET))(this, batchId, propertyId, values, count);
		}

		::System::Void SetInstanceMatrices(::System::Int32 batchId, ::Il2CppArray<::UnityEngine::Matrix4x4>* matrices, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCEMATRICES_OFFSET))(this, batchId, matrices, count);
		}

		::System::Void ClearInstanceProperties(::System::Int32 batchId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_CLEARINSTANCEPROPERTIES_OFFSET))(this, batchId);
		}

		::UnityEngine::NapGPUInstancedRenderer* GetGPU(::System::Int32 batchId)
		{
			return ((::UnityEngine::NapGPUInstancedRenderer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_GETGPU_OFFSET))(this, batchId);
		}

		::System::Void SetInstanceComputeBuffer(::System::Int32 batchId, ::UnityEngine::ComputeBuffer* buffer, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINSTANCECOMPUTEBUFFER_OFFSET))(this, batchId, buffer, propertyId);
		}

		::System::Void SetIndirectArguments(::System::Int32 batchId, ::UnityEngine::ComputeBuffer* buffer, ::System::Int32 argsOffsetBytes)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETINDIRECTARGUMENTS_OFFSET))(this, batchId, buffer, argsOffsetBytes);
		}

		::System::Void SetEnabled(::System::Int32 batchId, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETENABLED_OFFSET))(this, batchId, enabled);
		}

		::System::Void SetLocalBounds(::System::Int32 batchId, ::UnityEngine::Bounds bounds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETLOCALBOUNDS_OFFSET))(this, batchId, bounds);
		}

		::System::Void SetPropertyBlock(::System::Int32 batchId, ::UnityEngine::MaterialPropertyBlock* properties)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_SETPROPERTYBLOCK_OFFSET))(this, batchId, properties);
		}

		static ::System::Void DestroyCarrier(::UnityEngine::GameObject* carrier)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_DESTROYCARRIER_OFFSET))(carrier);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_DISPOSE_OFFSET))(this);
		}
	};
}
