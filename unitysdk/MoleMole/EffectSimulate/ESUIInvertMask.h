#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESUIBehavior.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1C2CA640)
#define MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C2CA5B0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1C2C9BE0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C2CA280)
#define MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2CA540)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIInvertMask_TypeDefinitionIndex = 47027;

	class ESUIInvertMask : public ::MoleMole::EffectSimulate::ESUIBehavior
	{
	public:
		::System::Boolean invertMask; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIINVERTMASK_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
