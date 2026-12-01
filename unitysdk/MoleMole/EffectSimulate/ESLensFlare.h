#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::NAPRenderPipeline0 { class LensFlareComponentSRP; }
namespace UnityEngine::NAPRenderPipeline0 { class LensFlareDataSRP_NativeSRP; }

#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1BCD2200)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_GET_LENSFLAREDATASHOWER_OFFSET UNITYSDK_OFFSET(0x1BCD1E90)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1BCD2210)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1BCD1850)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1BCD1CC0)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_SET_LENSFLAREDATASHOWER_OFFSET UNITYSDK_OFFSET(0x1BCD1EF0)
#define MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD2070)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESLensFlare_TypeDefinitionIndex = 69910;

	class ESLensFlare : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::UnityEngine::NAPRenderPipeline0::LensFlareComponentSRP* m_stCom; // 0x58
		::UnityEngine::NAPRenderPipeline0::LensFlareComponentSRP* comCache; // 0x60
		::MoleMole::EffectSimulate::FloatKeyframeCurve* intensity; // 0x68
		::MoleMole::EffectSimulate::FloatKeyframeCurve* scale; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::UnityEngine::NAPRenderPipeline0::LensFlareDataSRP_NativeSRP* get_lensFlareDataShower()
		{
			return ((::UnityEngine::NAPRenderPipeline0::LensFlareDataSRP_NativeSRP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_GET_LENSFLAREDATASHOWER_OFFSET))(this);
		}

		::System::Void set_lensFlareDataShower(::UnityEngine::NAPRenderPipeline0::LensFlareDataSRP_NativeSRP* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::LensFlareDataSRP_NativeSRP*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_SET_LENSFLAREDATASHOWER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLENSFLARE_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
