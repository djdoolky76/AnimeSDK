#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class ParticleSystem; }

#define EFFECTPARTICLETEXT_APPLYEFFECT_OFFSET UNITYSDK_OFFSET(0xC820400)
#define EFFECTPARTICLETEXT_START_OFFSET UNITYSDK_OFFSET(0xC820360)
#define EFFECTPARTICLETEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC820720)

inline static constexpr unsigned int EffectParticleText_TypeDefinitionIndex = 14440;

class EffectParticleText : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* text; // 0x20
	::UnityEngine::ParticleSystem* effect; // 0x28
	::UnityEngine::Font* font; // 0x30
	::System::Int32 gap; // 0x38
	::System::Int32 countPerChar; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLETEXT__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLETEXT_START_OFFSET))(this);
	}

	::System::Void ApplyEffect()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPARTICLETEXT_APPLYEFFECT_OFFSET))(this);
	}
};
