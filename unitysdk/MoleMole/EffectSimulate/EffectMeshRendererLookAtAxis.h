#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/EffectMeshRendererLookAtAxis_GCAMANICIBF.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }

#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_DOBILLBOARD_OFFSET UNITYSDK_OFFSET(0x195248B0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x19524860)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_START_OFFSET UNITYSDK_OFFSET(0x19524820)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x19524BF0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int EffectMeshRendererLookAtAxis_TypeDefinitionIndex = 79531;

	class EffectMeshRendererLookAtAxis : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single rotationAxis; // 0x18
		::MoleMole::EffectSimulate::EffectMeshRendererLookAtAxis_GCAMANICIBF Stretched_lockAxis; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_START_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_LATEUPDATE_OFFSET))(this);
		}

		::System::Void DoBillboard(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERLOOKATAXIS_DOBILLBOARD_OFFSET))(this, LPCGOFLANME);
		}
	};
}
