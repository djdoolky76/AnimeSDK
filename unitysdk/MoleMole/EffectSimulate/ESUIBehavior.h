#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

namespace MoleMole::EffectSimulate { class NESUIDataCache; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x16E3EF10)
#define MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x16E3ED10)
#define MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x16E3EEA0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIBehavior_TypeDefinitionIndex = 96097;

	class ESUIBehavior : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::MoleMole::EffectSimulate::NESUIDataCache* m_stUIDataCache; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIBEHAVIOR_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
