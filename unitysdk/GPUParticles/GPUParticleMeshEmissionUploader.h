#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/EmissionShape.h"
#include "unitysdk/GPUParticles/MeshEmitVertex.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21589920)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ENSUREMESHINDEXSCRATCH_OFFSET UNITYSDK_OFFSET(0x21588640)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ENSUREMESHVERTEXSCRATCH_OFFSET UNITYSDK_OFFSET(0x215885D0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_GETSHAREDMESHFROMMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x21589210)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x21587810)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_HASVALIDMESHEMISSIONSOURCE_OFFSET UNITYSDK_OFFSET(0x215894A0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ISMESHEMISSIONSHAPE_OFFSET UNITYSDK_OFFSET(0x21587FE0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYAPPENDEMITTERMESHTOSTAGING_OFFSET UNITYSDK_OFFSET(0x21587FF0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYBUILDANDUPLOADMESHEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0x21587930)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYRESOLVEEMISSIONMESH_OFFSET UNITYSDK_OFFSET(0x215886B0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYRESOLVESTATICMESHEMISSION_OFFSET UNITYSDK_OFFSET(0x21588CF0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21587920)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x21589AC0)
#define GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x21587830)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMeshEmissionUploader_TypeDefinitionIndex = 18520;

	class GPUParticleMeshEmissionUploader : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_WarnedInvalidMeshEmitters()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleMeshEmissionUploader_TypeDefinitionIndex)->GetStaticField(0x7EB0);
		}
		::UnityEngine::Mesh* skinnedBakeMesh; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* meshIndexStaging; // 0x18
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x20
		::Il2CppArray<::GPUParticles::MeshEmitVertex>* meshVertexUploadScratch; // 0x28
		::System::Collections::Generic::List_1<::GPUParticles::MeshEmitVertex>* meshVertexStaging; // 0x30
		::Il2CppArray<::System::UInt32>* meshIndexUploadScratch; // 0x38

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER__CTOR_OFFSET))(this, resources);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::System::Void Update(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 emitterCount, ::System::Boolean skip)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_UPDATE_OFFSET))(this, emitters, emitterCount, skip);
		}

		::System::Void TryBuildAndUploadMeshEmissionData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount, ::System::Boolean skip)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYBUILDANDUPLOADMESHEMISSIONDATA_OFFSET))(this, particleEmitters, emitterCount, skip);
		}

		::System::Boolean TryResolveEmissionMesh(::GPUParticles::GPUParticleEmitter* emitter, ::UnityEngine::Mesh*& mesh, ::UnityEngine::Matrix4x4& emitterLocalFromMeshSource)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::UnityEngine::Mesh*&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYRESOLVEEMISSIONMESH_OFFSET))(this, emitter, mesh, emitterLocalFromMeshSource);
		}

		::System::Boolean TryAppendEmitterMeshToStaging(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32& vertexCount, ::System::Int32& indexCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYAPPENDEMITTERMESHTOSTAGING_OFFSET))(this, emitter, vertexCount, indexCount);
		}

		::System::Void EnsureMeshVertexScratch(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ENSUREMESHVERTEXSCRATCH_OFFSET))(this, count);
		}

		::System::Void EnsureMeshIndexScratch(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ENSUREMESHINDEXSCRATCH_OFFSET))(this, count);
		}

		static ::System::Boolean IsMeshEmissionShape(::GPUParticles::EmissionShape shape)
		{
			return ((::System::Boolean(*)(::GPUParticles::EmissionShape))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_ISMESHEMISSIONSHAPE_OFFSET))(shape);
		}

		static ::UnityEngine::Mesh* GetSharedMeshFromMeshRenderer(::UnityEngine::MeshRenderer* meshRenderer)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_GETSHAREDMESHFROMMESHRENDERER_OFFSET))(meshRenderer);
		}

		static ::System::Boolean HasValidMeshEmissionSource(::GPUParticles::GPUParticleEmitter* e)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_HASVALIDMESHEMISSIONSOURCE_OFFSET))(e);
		}

		static ::System::Boolean TryResolveStaticMeshEmission(::GPUParticles::GPUParticleEmitter* emitter, ::UnityEngine::Mesh*& mesh, ::UnityEngine::Matrix4x4& emitterLocalFromMeshSource)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*, ::UnityEngine::Mesh*&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_TRYRESOLVESTATICMESHEMISSION_OFFSET))(emitter, mesh, emitterLocalFromMeshSource);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHEMISSIONUPLOADER_DISPOSE_OFFSET))(this);
		}
	};
}
