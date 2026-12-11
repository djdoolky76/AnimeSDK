#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_AWAKE_OFFSET UNITYSDK_OFFSET(0xB4F0A90)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xB4F16F0)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB4F0E00)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB4F10E0)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONPARTICLESYSTEMSTOPPEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xB4F1560)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0xB4F1700)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_STOP_OFFSET UNITYSDK_OFFSET(0xB4F13B0)
#define MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F0FC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int VfxAoXiaCharge_TypeDefinitionIndex = 7676;

	class VfxAoXiaCharge : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>* _playingParticleSystems; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>* _stoppedParticleSystems; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::ParticleSystem*, ::System::Boolean>* _isLoopByDefault; // 0x30
		::System::Collections::Generic::Dictionary_2<::UnityEngine::ParticleSystem*, ::System::Boolean>* _isEmissionEnabledByDefault; // 0x38
		::System::UInt32 _Handle_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONENABLE_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_STOP_OFFSET))(this);
		}

		::System::Void OnParticleSystemStoppedCustom(::UnityEngine::ParticleSystem* EC9BF4AA89882A26)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_ONPARTICLESYSTEMSTOPPEDCUSTOM_OFFSET))(this, EC9BF4AA89882A26);
		}

		::System::UInt32 get_Handle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_GET_HANDLE_OFFSET))(this);
		}

		::System::Void set_Handle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_VFXAOXIACHARGE_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
