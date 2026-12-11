#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"

namespace UnityEngine { class ParticleSystem; }

#define EFFECTPLUGINLIGHTNING_A590C12C30A68C4B__CTOR_OFFSET UNITYSDK_OFFSET(0xA7867C0)

inline static constexpr unsigned int EffectPluginLightning_A590C12C30A68C4B_TypeDefinitionIndex = 2975;

struct alignas(4) EffectPluginLightning_A590C12C30A68C4B
{
	::UnityEngine::Color32 E82EDB15B6C516A7; // 0x10
	::System::Single F0C4195D45FF4AC5; // 0x14
	::System::Single B471725715C2FEE8; // 0x18

	::System::Void _ctor(::UnityEngine::ParticleSystem* B41B263DD5C0F333, ::UnityEngine::ParticleSystem_Particle BE06697397A5DF46)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem_Particle))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_A590C12C30A68C4B__CTOR_OFFSET))(this, B41B263DD5C0F333, BE06697397A5DF46);
	}
};
