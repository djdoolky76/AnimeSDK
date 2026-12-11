#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_PARTICLEMANUALSTART_STARTPARTICLE_OFFSET UNITYSDK_OFFSET(0xAC2F160)
#define MIHOYO_HYG_ENTITIES_PARTICLEMANUALSTART__CTOR_OFFSET UNITYSDK_OFFSET(0xAC2F390)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ParticleManualStart_TypeDefinitionIndex = 4565;

	class ParticleManualStart : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PARTICLEMANUALSTART__CTOR_OFFSET))(this);
		}

		::System::Void StartParticle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PARTICLEMANUALSTART_STARTPARTICLE_OFFSET))(this);
		}
	};
}
