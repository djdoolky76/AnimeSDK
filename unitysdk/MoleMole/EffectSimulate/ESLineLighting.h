#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

class LineLighting;
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }

#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1C16D000)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C16D0D0)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_DHFLIKPINAL_OFFSET UNITYSDK_OFFSET(0x1C16C610)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_GET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1C16CE60)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1C16C010)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C16C8C0)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_OKMGHHICPEN_OFFSET UNITYSDK_OFFSET(0x1C16D010)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_SET_WRAPPERCOMSHOWER_OFFSET UNITYSDK_OFFSET(0x1C16CF00)
#define MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1C16CF10)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESLineLighting_TypeDefinitionIndex = 73957;

	class ESLineLighting : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::LineLighting* m_stLightingCom; // 0x58
		::UnityEngine::LineRenderer* m_stLineRenderer; // 0x60
		::MoleMole::EffectSimulate::FloatKeyframeCurve* lineWidth; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void DHFLIKPINAL(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_DHFLIKPINAL_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::LineLighting* get_wrapperComShower()
		{
			return ((::LineLighting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_GET_WRAPPERCOMSHOWER_OFFSET))(this);
		}

		::System::Void set_wrapperComShower(::LineLighting* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::LineLighting*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_SET_WRAPPERCOMSHOWER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OKMGHHICPEN(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_OKMGHHICPEN_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLINELIGHTING_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
