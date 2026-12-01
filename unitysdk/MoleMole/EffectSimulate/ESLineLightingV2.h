#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

class LineLightingV2;
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }

#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1AB38540)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1AB383F0)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_DHFLIKPINAL_OFFSET UNITYSDK_OFFSET(0x1AB37A00)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_GET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1AB38250)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1AB37400)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AB37CB0)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_OKMGHHICPEN_OFFSET UNITYSDK_OFFSET(0x1AB38480)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_SET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1AB382F0)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB38300)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESLineLightingV2_TypeDefinitionIndex = 83615;

	class ESLineLightingV2 : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::LineLightingV2* m_stLightingCom; // 0x58
		::UnityEngine::LineRenderer* m_stLineRenderer; // 0x60
		::MoleMole::EffectSimulate::FloatKeyframeCurve* lineWidth; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void DHFLIKPINAL(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_DHFLIKPINAL_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::LineLightingV2* get_wrapperComShower()
		{
			return ((::LineLightingV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_GET_WRAPPERCOMSHOWER_OFFSET))(this);
		}

		::System::Void set_wrapperComShower(::LineLightingV2* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::LineLightingV2*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_SET_WRAPPERCOMSHOWER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OKMGHHICPEN(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_OKMGHHICPEN_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTINGV2_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
