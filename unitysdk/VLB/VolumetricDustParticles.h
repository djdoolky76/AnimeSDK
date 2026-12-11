#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"
#include "unitysdk/VLB/ParticlesDirection.h"

namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace VLB { class VolumetricLightBeamAbstractBase; }

#define VLB_VOLUMETRICDUSTPARTICLES_GET_ALPHAADDITIONALRUNTIME_OFFSET UNITYSDK_OFFSET(0x15358200)
#define VLB_VOLUMETRICDUSTPARTICLES_GET_ISCULLED_OFFSET UNITYSDK_OFFSET(0x15356EF0)
#define VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESAREINSTANTIATED_OFFSET UNITYSDK_OFFSET(0x15357F40)
#define VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESCURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x153551C0)
#define VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x15358210)
#define VLB_VOLUMETRICDUSTPARTICLES_HANDLEBACKWARDCOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x153570B0)
#define VLB_VOLUMETRICDUSTPARTICLES_INSTANTIATEPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x15357100)
#define VLB_VOLUMETRICDUSTPARTICLES_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15358600)
#define VLB_VOLUMETRICDUSTPARTICLES_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x153574F0)
#define VLB_VOLUMETRICDUSTPARTICLES_ONENABLE_OFFSET UNITYSDK_OFFSET(0x153585F0)
#define VLB_VOLUMETRICDUSTPARTICLES_PLAY_OFFSET UNITYSDK_OFFSET(0x15357440)
#define VLB_VOLUMETRICDUSTPARTICLES_SETACTIVEANDPLAY_OFFSET UNITYSDK_OFFSET(0x15357390)
#define VLB_VOLUMETRICDUSTPARTICLES_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x153575A0)
#define VLB_VOLUMETRICDUSTPARTICLES_SETPARTICLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15355250)
#define VLB_VOLUMETRICDUSTPARTICLES_SET_ALPHAADDITIONALRUNTIME_OFFSET UNITYSDK_OFFSET(0x15357FA0)
#define VLB_VOLUMETRICDUSTPARTICLES_SET_ISCULLED_OFFSET UNITYSDK_OFFSET(0x15357660)
#define VLB_VOLUMETRICDUSTPARTICLES_START_OFFSET UNITYSDK_OFFSET(0x15356FE0)
#define VLB_VOLUMETRICDUSTPARTICLES_UPDATECULLING_OFFSET UNITYSDK_OFFSET(0x15357830)
#define VLB_VOLUMETRICDUSTPARTICLES_UPDATE_OFFSET UNITYSDK_OFFSET(0x15357670)
#define VLB_VOLUMETRICDUSTPARTICLES__CTOR_OFFSET UNITYSDK_OFFSET(0x15356F00)

namespace VLB
{
	inline static constexpr unsigned int VolumetricDustParticles_TypeDefinitionIndex = 59021;

	class VolumetricDustParticles : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Single alpha; // 0x20
		::System::Single size; // 0x24
		::VLB::ParticlesDirection direction; // 0x28
		::UnityEngine::Vector3 velocity; // 0x2C
		::System::Single speed; // 0x38
		::System::Single density; // 0x3C
		::VLB::MinMaxRangeFloat spawnDistanceRange; // 0x40
		::System::Single spawnMinDistance; // 0x48
		::System::Single spawnMaxDistance; // 0x4C
		::System::Boolean cullingEnabled; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single cullingMaxDistance; // 0x54
		::System::Boolean _isCulled_k__BackingField; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single m_AlphaAdditionalRuntime; // 0x5C
		::UnityEngine::ParticleSystem* m_Particles; // 0x60
		::UnityEngine::ParticleSystemRenderer* m_Renderer; // 0x68
		::UnityEngine::Material* m_Material; // 0x70
		::UnityEngine::Gradient* m_GradientCached; // 0x78
		::System::Boolean m_RuntimePropertiesDirty; // 0x80
		::System::Byte _padding2[0x7];
		::VLB::VolumetricLightBeamAbstractBase* m_Master; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES__CTOR_OFFSET))(this);
		}

		::System::Int32 get_particlesCurrentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESCURRENTCOUNT_OFFSET))(this);
		}

		::System::Void SetParticleProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_SETPARTICLEPROPERTIES_OFFSET))(this);
		}

		::System::Boolean get_isCulled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_GET_ISCULLED_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_START_OFFSET))(this);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_PLAY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_isCulled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_SET_ISCULLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_UPDATE_OFFSET))(this);
		}

		::System::Boolean get_particlesAreInstantiated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESAREINSTANTIATED_OFFSET))(this);
		}

		::System::Void set_alphaAdditionalRuntime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_SET_ALPHAADDITIONALRUNTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InstantiateParticleSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_INSTANTIATEPARTICLESYSTEM_OFFSET))(this);
		}

		::System::Single get_alphaAdditionalRuntime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_GET_ALPHAADDITIONALRUNTIME_OFFSET))(this);
		}

		::System::Int32 get_particlesMaxCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_GET_PARTICLESMAXCOUNT_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_SETACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void HandleBackwardCompatibility(::System::Int32 BE2D94424A9990CC, ::System::Int32 E574D3FDDDDCAB2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_HANDLEBACKWARDCOMPATIBILITY_OFFSET))(this, BE2D94424A9990CC, E574D3FDDDDCAB2E);
		}

		::System::Void SetActiveAndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_SETACTIVEANDPLAY_OFFSET))(this);
		}

		::System::Void UpdateCulling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_UPDATECULLING_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES_ONDESTROY_OFFSET))(this);
		}
	};
}
