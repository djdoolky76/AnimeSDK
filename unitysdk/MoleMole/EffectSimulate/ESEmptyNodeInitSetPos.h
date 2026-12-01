#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESEmptyNodeInitTransformBehavior.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1C16BF80)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1C16BCC0)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x1C16BF60)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESEmptyNodeInitSetPos_TypeDefinitionIndex = 91797;

	class ESEmptyNodeInitSetPos : public ::MoleMole::EffectSimulate::ESEmptyNodeInitTransformBehavior
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETPOS_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
