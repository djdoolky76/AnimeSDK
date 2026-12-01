#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

namespace MoleMole::Battle { class XWeaponTrailCustom; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1C2CAD30)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C2CACA0)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_GET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1C2CAB80)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1C2CA650)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C2CA9C0)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_SET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1C2CAC20)
#define MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2CAC30)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESXWeaponTrailCustom_TypeDefinitionIndex = 57950;

	class ESXWeaponTrailCustom : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::MoleMole::Battle::XWeaponTrailCustom* get_wrapperComShower()
		{
			return ((::MoleMole::Battle::XWeaponTrailCustom*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_GET_WRAPPERCOMSHOWER_OFFSET))(this);
		}

		::System::Void set_wrapperComShower(::MoleMole::Battle::XWeaponTrailCustom* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::XWeaponTrailCustom*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_SET_WRAPPERCOMSHOWER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESXWEAPONTRAILCUSTOM_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
