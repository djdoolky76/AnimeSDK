#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESUIBehavior.h"

namespace MoleMole::EffectSimulate { class Vector2KeyframeCurve; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1646BD00)
#define MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1646BC60)
#define MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1646B660)
#define MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1646B950)
#define MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1646BB10)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIPivot_TypeDefinitionIndex = 81496;

	class ESUIPivot : public ::MoleMole::EffectSimulate::ESUIBehavior
	{
	public:
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* pivot; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIPIVOT_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
