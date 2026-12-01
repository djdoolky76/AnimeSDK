#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESUIBehavior.h"

namespace MoleMole::EffectSimulate { class Vector2KeyframeCurve; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESUISIZE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1D523800)
#define MOLEMOLE_EFFECTSIMULATE_ESUISIZE_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1D523810)
#define MOLEMOLE_EFFECTSIMULATE_ESUISIZE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1D523200)
#define MOLEMOLE_EFFECTSIMULATE_ESUISIZE_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D5234F0)
#define MOLEMOLE_EFFECTSIMULATE_ESUISIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5236B0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUISize_TypeDefinitionIndex = 59629;

	class ESUISize : public ::MoleMole::EffectSimulate::ESUIBehavior
	{
	public:
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* size; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUISIZE__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUISIZE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUISIZE_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUISIZE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUISIZE_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
