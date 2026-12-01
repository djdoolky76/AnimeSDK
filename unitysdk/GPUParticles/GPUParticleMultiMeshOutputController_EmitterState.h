#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class GPUParticleMultiMeshBakeAsset; }
namespace GPUParticles { class GPUParticleMultiMeshGeometryData; }
namespace System { class Array; }
namespace System { class String; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace UnityEngine::Networking { class UnityWebRequestAsyncOperation; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0x215B6530)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CLEARGEOMETRYBUFFERS_OFFSET UNITYSDK_OFFSET(0x215B6570)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_COMPLETEREQUEST_OFFSET UNITYSDK_OFFSET(0x215B6BD0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CREATEBUFFER_OFFSET UNITYSDK_OFFSET(0x215B6E70)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215B7010)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ENSUREDISTRIBUTION_OFFSET UNITYSDK_OFFSET(0x215B5D60)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ENSUREINSTANCEBUFFERS_OFFSET UNITYSDK_OFFSET(0x215B5C20)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GEOMETRYGPUBUFFERBYTES_OFFSET UNITYSDK_OFFSET(0x215B57D0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GEOMETRYMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x215B5790)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GPUBUFFERBYTES_OFFSET UNITYSDK_OFFSET(0x215B57F0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_MAXINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B57B0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_INVALIDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215B6180)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ISGEOMETRYREADY_OFFSET UNITYSDK_OFFSET(0x215B6230)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_MARKNOTREADY_OFFSET UNITYSDK_OFFSET(0x215B6160)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_MARKREADY_OFFSET UNITYSDK_OFFSET(0x215B6170)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_POLLORSTARTREQUEST_OFFSET UNITYSDK_OFFSET(0x215B6470)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_RECORDFAILURE_OFFSET UNITYSDK_OFFSET(0x215B65E0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x215B6FE0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_GEOMETRYGPUBUFFERBYTES_OFFSET UNITYSDK_OFFSET(0x215B57E0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_GEOMETRYMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x215B57A0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_MAXINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B57C0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_STARTREQUEST_OFFSET UNITYSDK_OFFSET(0x215B6A50)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYLOADSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x215B6250)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYPREPAREGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215B5890)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYPREPARE_OFFSET UNITYSDK_OFFSET(0x215B5840)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_UPLOADGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215B6730)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x215B7120)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshOutputController_EmitterState_TypeDefinitionIndex = 18531;

	class GPUParticleMultiMeshOutputController_EmitterState : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleMultiMeshBakeAsset* distributionAsset; // 0x10
		::UnityEngine::ComputeBuffer* vertexBuffer; // 0x18
		::UnityEngine::ComputeBuffer* metadataBuffer; // 0x20
		::UnityEngine::ComputeBuffer* InstanceBuffer; // 0x28
		::GPUParticles::GPUParticleMultiMeshBakeAsset* failedAsset; // 0x30
		::GPUParticles::GPUParticleMultiMeshBakeAsset* loadedAsset; // 0x38
		::UnityEngine::Networking::UnityWebRequestAsyncOperation* requestOperation; // 0x40
		::GPUParticles::GPUParticleMultiMeshBakeAsset* requestedAsset; // 0x48
		::UnityEngine::ComputeBuffer* ArgsBuffer; // 0x50
		::System::String* failureMessage; // 0x58
		::UnityEngine::ComputeBuffer* CumulativeCountsBuffer; // 0x60
		::UnityEngine::ComputeBuffer* indexBuffer; // 0x68
		::UnityEngine::Networking::UnityWebRequest* request; // 0x70
		::System::Int32 loadedGeometryRevision; // 0x78
		::System::Int32 requestedGeometryRevision; // 0x7C
		::System::Int64 _GeometryGpuBufferBytes_k__BackingField; // 0x80
		::System::Int32 MeshCount; // 0x88
		::System::Boolean ready; // 0x8C
		::System::Byte _padding0[0x3];
		::System::Int32 Capacity; // 0x90
		::System::Int32 _GeometryMeshCount_k__BackingField; // 0x94
		::System::Int32 distributionRevision; // 0x98
		::System::Int32 _MaxIndexCount_k__BackingField; // 0x9C
		::System::Int32 failedGeometryRevision; // 0xA0
		::System::Int32 TotalCount; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_GeometryMeshCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GEOMETRYMESHCOUNT_OFFSET))(this);
		}

		::System::Void set_GeometryMeshCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_GEOMETRYMESHCOUNT_OFFSET))(this, value);
		}

		::System::Int32 get_MaxIndexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_MAXINDEXCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxIndexCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_MAXINDEXCOUNT_OFFSET))(this, value);
		}

		::System::Int64 get_GeometryGpuBufferBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GEOMETRYGPUBUFFERBYTES_OFFSET))(this);
		}

		::System::Void set_GeometryGpuBufferBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_SET_GEOMETRYGPUBUFFERBYTES_OFFSET))(this, value);
		}

		::System::Int64 get_GpuBufferBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_GET_GPUBUFFERBYTES_OFFSET))(this);
		}

		::System::Boolean TryPrepare(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::Int32 capacity, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYPREPARE_OFFSET))(this, asset, capacity, error);
		}

		::System::Void MarkNotReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_MARKNOTREADY_OFFSET))(this);
		}

		::System::Void MarkReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_MARKREADY_OFFSET))(this);
		}

		::System::Boolean TryPrepareGeometry(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYPREPAREGEOMETRY_OFFSET))(this, asset, error);
		}

		::System::Boolean IsGeometryReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ISGEOMETRYREADY_OFFSET))(this);
		}

		::System::Boolean TryLoadSynchronously(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_TRYLOADSYNCHRONOUSLY_OFFSET))(this, asset, error);
		}

		::System::Boolean PollOrStartRequest(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_POLLORSTARTREQUEST_OFFSET))(this, asset, error);
		}

		::System::Void StartRequest(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_STARTREQUEST_OFFSET))(this, asset);
		}

		::System::Boolean CompleteRequest(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_COMPLETEREQUEST_OFFSET))(this, asset, error);
		}

		::System::Void UploadGeometry(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::GPUParticles::GPUParticleMultiMeshGeometryData* geometry)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::GPUParticles::GPUParticleMultiMeshGeometryData*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_UPLOADGEOMETRY_OFFSET))(this, asset, geometry);
		}

		::System::Void RecordFailure(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String* error)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_RECORDFAILURE_OFFSET))(this, asset, error);
		}

		static ::UnityEngine::ComputeBuffer* CreateBuffer(::System::Array* data, ::System::Int32 stride)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CREATEBUFFER_OFFSET))(data, stride);
		}

		::System::Void CancelRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CANCELREQUEST_OFFSET))(this);
		}

		::System::Void InvalidateGeometry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_INVALIDATEGEOMETRY_OFFSET))(this);
		}

		::System::Void ClearGeometryBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_CLEARGEOMETRYBUFFERS_OFFSET))(this);
		}

		::System::Void EnsureInstanceBuffers(::System::Int32 capacity)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ENSUREINSTANCEBUFFERS_OFFSET))(this, capacity);
		}

		::System::Boolean EnsureDistribution(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_ENSUREDISTRIBUTION_OFFSET))(this, asset, error);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Release(::UnityEngine::ComputeBuffer*& buffer)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_EMITTERSTATE_RELEASE_OFFSET))(buffer);
		}
	};
}
