#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define EFFECTPARTICLESYSTEMPOSITION_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xB541C80)
#define EFFECTPARTICLESYSTEMPOSITION_START_OFFSET UNITYSDK_OFFSET(0xB541EA0)
#define EFFECTPARTICLESYSTEMPOSITION_UPDATE_OFFSET UNITYSDK_OFFSET(0xB541F40)
#define EFFECTPARTICLESYSTEMPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB542010)

inline static constexpr unsigned int EffectParticleSystemPosition_TypeDefinitionIndex = 7843;

class EffectParticleSystemPosition : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLESYSTEMPOSITION__CTOR_OFFSET))(this);
	}

	::System::Void SetPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLESYSTEMPOSITION_SETPOSITION_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLESYSTEMPOSITION_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLESYSTEMPOSITION_UPDATE_OFFSET))(this);
	}
};
