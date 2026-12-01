#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESEmptyNodeInitTransformBehavior.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1AB37230)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1AB36F70)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB37210)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESEmptyNodeInitSetScale_TypeDefinitionIndex = 42320;

	class ESEmptyNodeInitSetScale : public ::MoleMole::EffectSimulate::ESEmptyNodeInitTransformBehavior
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETSCALE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
