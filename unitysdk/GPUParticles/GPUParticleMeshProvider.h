#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class GPUParticleEmitter; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Mesh; }

#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x214CFC20)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_CREATEBILLBOARDMESH_OFFSET UNITYSDK_OFFSET(0x214CF360)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_GETBILLBOARDMESH_OFFSET UNITYSDK_OFFSET(0x214CEE90)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_MESHKEY_OFFSET UNITYSDK_OFFSET(0x214CEAD0)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_RESOLVEEMITTERDRAWMESH_OFFSET UNITYSDK_OFFSET(0x214CF9D0)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_SANITIZESIDES_OFFSET UNITYSDK_OFFSET(0x214CEE40)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER_SANITIZETRIMSCALE_OFFSET UNITYSDK_OFFSET(0x214CEE60)
#define GPUPARTICLES_GPUPARTICLEMESHPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x214CFEB0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMeshProvider_TypeDefinitionIndex = 18536;

	class GPUParticleMeshProvider : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Mesh*>** StaticGet_s_meshes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Mesh*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleMeshProvider_TypeDefinitionIndex)->GetStaticField(0x7F00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER__CCTOR_OFFSET))();
		}

		static ::System::Int32 MeshKey(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_MESHKEY_OFFSET))(emitter);
		}

		static ::UnityEngine::Mesh* GetBillboardMesh(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::UnityEngine::Mesh*(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_GETBILLBOARDMESH_OFFSET))(emitter);
		}

		static ::UnityEngine::Mesh* ResolveEmitterDrawMesh(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::UnityEngine::Mesh*(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_RESOLVEEMITTERDRAWMESH_OFFSET))(emitter);
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_CLEAR_OFFSET))();
		}

		static ::System::Int32 SanitizeSides(::System::Int32 sides)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_SANITIZESIDES_OFFSET))(sides);
		}

		static ::System::Single SanitizeTrimScale(::System::Single trimScale)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_SANITIZETRIMSCALE_OFFSET))(trimScale);
		}

		static ::UnityEngine::Mesh* CreateBillboardMesh(::System::Int32 sides, ::System::Single trimScale)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMESHPROVIDER_CREATEBILLBOARDMESH_OFFSET))(sides, trimScale);
		}
	};
}
