#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ParticleSystem; }

#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__DISPLAYCLASS113_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD8B8420)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__DISPLAYCLASS113_0__PAUSEONTIME_B__0_OFFSET UNITYSDK_OFFSET(0xD8B8800)

namespace Coffee::UIExtensions
{
	inline static constexpr unsigned int UIParticle___c__DisplayClass113_0_TypeDefinitionIndex = 60538;

	class UIParticle___c__DisplayClass113_0 : public ::System::Object
	{
	public:
		::System::Single time; // 0x10
		::System::UInt32 randomSeed; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__DISPLAYCLASS113_0__CTOR_OFFSET))(this);
		}

		::System::Void _PauseOnTime_b__0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__DISPLAYCLASS113_0__PAUSEONTIME_B__0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
