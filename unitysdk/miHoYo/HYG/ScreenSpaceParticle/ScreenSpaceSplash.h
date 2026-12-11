#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace miHoYo::HYG::ScreenSpaceParticle { class ScreenSpaceSplash_A711892D8390CF2B; }
namespace miHoYo::HYG::ScreenSpaceParticle { class ScreenSpaceSplash_EA965111E5FF1C54; }

#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_CREATEQUADMESH_OFFSET UNITYSDK_OFFSET(0xA014AE0)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_GET_FEATUREENABLED_OFFSET UNITYSDK_OFFSET(0xA015670)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA015680)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA015200)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA014370)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONGPUREADBACKCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA015050)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH__CCTOR_OFFSET UNITYSDK_OFFSET(0xA015640)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH__CTOR_OFFSET UNITYSDK_OFFSET(0xA015650)

namespace miHoYo::HYG::ScreenSpaceParticle
{
	inline static constexpr unsigned int ScreenSpaceSplash_TypeDefinitionIndex = 23695;

	class ScreenSpaceSplash : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_SuppressSSP()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceSplash_TypeDefinitionIndex)->GetStaticField(0x6E28, 1);
		}
		::UnityEngine::ComputeShader* screenSpaceSplashComputeShader; // 0x20
		::UnityEngine::ComputeShader* _cs; // 0x28
		::UnityEngine::Material* screenSpaceSplashMaterial; // 0x30
		::UnityEngine::Mesh* screenSpaceSplashMesh; // 0x38
		::UnityEngine::Material* shallowWaterBrushMaterial; // 0x40
		::System::Single _rainDensity; // 0x48
		::System::Boolean debugMode; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single spawnRate; // 0x50
		::System::Single lifeTime; // 0x54
		::UnityEngine::Vector2 spawnRange; // 0x58
		::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash_A711892D8390CF2B* _prepare; // 0x60
		::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash_EA965111E5FF1C54* _draw; // 0x68
		::UnityEngine::ComputeBuffer* _alivePrevBuffer; // 0x70
		::UnityEngine::ComputeBuffer* _aliveNextBuffer; // 0x78
		::UnityEngine::ComputeBuffer* _spawnBuffer; // 0x80
		::UnityEngine::ComputeBuffer* _computeIndirectArgsBuffer; // 0x88
		::UnityEngine::ComputeBuffer* _drawIndirectArgsBuffer; // 0x90
		::UnityEngine::ComputeBuffer* _brushDrawIndirectArgsBuffer; // 0x98
		::UnityEngine::ComputeBuffer* _cacheTexCounterBuffer; // 0xA0
		::UnityEngine::ComputeBuffer* _spawnCounterBuffer; // 0xA8
		::UnityEngine::ComputeBuffer* _aliveCounterBuffer; // 0xB0
		::UnityEngine::RenderTexture* _particleCacheTex; // 0xB8
		::UnityEngine::Mesh* _brushQuadMesh; // 0xC0
		::System::Boolean _gpuAsyncReading; // 0xC8
		::System::Boolean _featureEnabled; // 0xC9
		::System::Byte _padding1[0x6];
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* _cachedReadbackDelegate; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONENABLE_OFFSET))(this);
		}

		::System::Void OnGPUReadbackComplete(::UnityEngine::Rendering::AsyncGPUReadbackRequest E81EDDA2E9A67668)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONGPUREADBACKCOMPLETE_OFFSET))(this, E81EDDA2E9A67668);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_ONDISABLE_OFFSET))(this);
		}

		static ::UnityEngine::Mesh* CreateQuadMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_CREATEQUADMESH_OFFSET))();
		}

		::System::Boolean get_FeatureEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_GET_FEATUREENABLED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_LATEUPDATE_OFFSET))(this);
		}
	};
}
