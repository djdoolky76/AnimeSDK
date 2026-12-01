#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NapGPUInstancedDataMode.h"
#include "unitysdk/UnityEngine/Renderer.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_CLEARINSTANCEBUFFERS_OFFSET UNITYSDK_OFFSET(0x217121E0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_CLEARINSTANCEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x217113A0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_GET_DATAMODE_OFFSET UNITYSDK_OFFSET(0x21711540)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_GET_INSTANCEMESH_OFFSET UNITYSDK_OFFSET(0x217121F0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINDIRECTARGUMENTS_OFFSET UNITYSDK_OFFSET(0x21711550)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEBUFFEROFFSET_OFFSET UNITYSDK_OFFSET(0x21712210)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEBUFFER_OFFSET UNITYSDK_OFFSET(0x21712200)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCECOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x21711490)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x21710DA0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEMATRICES_OFFSET UNITYSDK_OFFSET(0x217111F0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x21710F00)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x21710C40)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETLOCALBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21712220)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x21710A10)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_DATAMODE_OFFSET UNITYSDK_OFFSET(0x21710A00)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x21711200)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCEMESH_OFFSET UNITYSDK_OFFSET(0x217109E0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCESUBMESH_OFFSET UNITYSDK_OFFSET(0x217109F0)
#define UNITYENGINE_NAPGPUINSTANCEDRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x21712230)

namespace UnityEngine
{
	inline static constexpr unsigned int NapGPUInstancedRenderer_TypeDefinitionIndex = 18363;

	class NapGPUInstancedRenderer : public ::UnityEngine::Renderer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_instanceMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_GET_INSTANCEMESH_OFFSET))(this);
		}

		::System::Void set_instanceMesh(::UnityEngine::Mesh* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCEMESH_OFFSET))(this, value);
		}

		::System::Void set_instanceSubMesh(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCESUBMESH_OFFSET))(this, value);
		}

		::System::Void set_instanceCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_INSTANCECOUNT_OFFSET))(this, value);
		}

		::UnityEngine::NapGPUInstancedDataMode get_dataMode()
		{
			return ((::UnityEngine::NapGPUInstancedDataMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_GET_DATAMODE_OFFSET))(this);
		}

		::System::Void set_dataMode(::UnityEngine::NapGPUInstancedDataMode value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::NapGPUInstancedDataMode))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SET_DATAMODE_OFFSET))(this, value);
		}

		::System::Void SetInstanceMatrices(::Il2CppArray<::UnityEngine::Matrix4x4>* matrices, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEMATRICES_OFFSET))(this, matrices, count);
		}

		::System::Void SetInstanceVectorArray(::System::Int32 propertyId, ::Il2CppArray<::UnityEngine::Vector4>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEVECTORARRAY_OFFSET))(this, propertyId, values, count);
		}

		::System::Void SetInstanceFloatArray(::System::Int32 propertyId, ::Il2CppArray<::System::Single>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEFLOATARRAY_OFFSET))(this, propertyId, values, count);
		}

		::System::Void SetInstanceMatrixArray(::System::Int32 propertyId, ::Il2CppArray<::UnityEngine::Matrix4x4>* values, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEMATRIXARRAY_OFFSET))(this, propertyId, values, count);
		}

		::System::Void ClearInstanceProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_CLEARINSTANCEPROPERTIES_OFFSET))(this);
		}

		::System::Void SetInstanceBuffer(::UnityEngine::GraphicsBuffer* buffer, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GraphicsBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEBUFFER_OFFSET))(this, buffer, propertyId);
		}

		::System::Void SetInstanceComputeBuffer(::UnityEngine::ComputeBuffer* buffer, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCECOMPUTEBUFFER_OFFSET))(this, buffer, propertyId);
		}

		::System::Void SetIndirectArguments(::UnityEngine::ComputeBuffer* buffer, ::System::Int32 argsOffsetBytes)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINDIRECTARGUMENTS_OFFSET))(this, buffer, argsOffsetBytes);
		}

		::System::Void ClearInstanceBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_CLEARINSTANCEBUFFERS_OFFSET))(this);
		}

		::System::Void SetInstanceBufferOffset(::System::Int32 instanceOffset)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETINSTANCEBUFFEROFFSET_OFFSET))(this, instanceOffset);
		}

		::System::Void SetLocalBounds(::UnityEngine::Bounds bounds)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETLOCALBOUNDS_OFFSET))(this, bounds);
		}

		::System::Void SetLocalBounds_Injected(::UnityEngine::Bounds& bounds)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDRENDERER_SETLOCALBOUNDS_INJECTED_OFFSET))(this, bounds);
		}
	};
}
