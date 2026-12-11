#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_VFX_ONEFFECTPLAYEND_INIT_OFFSET UNITYSDK_OFFSET(0xBB3DEE0)
#define MIHOYO_HYG_VFX_ONEFFECTPLAYEND_ONPARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0xBB3DC50)
#define MIHOYO_HYG_VFX_ONEFFECTPLAYEND_START_OFFSET UNITYSDK_OFFSET(0xBB3DB40)
#define MIHOYO_HYG_VFX_ONEFFECTPLAYEND__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3DB20)
#define MIHOYO_HYG_VFX_ONEFFECTPLAYEND__ONPARTICLESYSTEMSTOPPED_B__7_0_OFFSET UNITYSDK_OFFSET(0xBB3DEB0)

namespace miHoYo::HYG::VFX
{
	inline static constexpr unsigned int OnEffectPlayEnd_TypeDefinitionIndex = 9989;

	class OnEffectPlayEnd : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::ParticleSystem* ps; // 0x20
		::UnityEngine::ParticleSystem_MainModule mainModule; // 0x28
		::UnityEngine::GameObject* _root; // 0x30
		::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>* _callback; // 0x38
		::System::UInt32 _type; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFX_ONEFFECTPLAYEND__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFX_ONEFFECTPLAYEND_START_OFFSET))(this);
		}

		::System::Void OnParticleSystemStopped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFX_ONEFFECTPLAYEND_ONPARTICLESYSTEMSTOPPED_OFFSET))(this);
		}

		::System::Void _OnParticleSystemStopped_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFX_ONEFFECTPLAYEND__ONPARTICLESYSTEMSTOPPED_B__7_0_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::UInt32 F001312809ED3B48, ::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VFX_ONEFFECTPLAYEND_INIT_OFFSET))(this, BC540AF61DCC47B7, F001312809ED3B48, B3D271288425E9AB);
		}
	};
}
