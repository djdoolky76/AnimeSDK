#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESUIBehavior.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }

#define MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1BCD6190)
#define MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1BCD6100)
#define MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1BCD5AF0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1BCD5EC0)
#define MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD6080)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIImage_TypeDefinitionIndex = 81928;

	class ESUIImage : public ::MoleMole::EffectSimulate::ESUIBehavior
	{
	public:
		::UnityEngine::Sprite* sprite; // 0x60
		::UnityEngine::Color color; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESUIIMAGE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
