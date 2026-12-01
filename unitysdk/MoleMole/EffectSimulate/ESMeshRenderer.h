#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

namespace MoleMole::EffectSimulate { class EffectMeshRendererBillboardComponent; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_AFPKCDIOAEP_OFFSET UNITYSDK_OFFSET(0x1D50E4C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1D50E720)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_BIEGJHGHKCB_OFFSET UNITYSDK_OFFSET(0x1D50E460)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_HAMEPDGODEG_OFFSET UNITYSDK_OFFSET(0x1D50E370)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1D50E0C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_OBKKDOAMIGE_OFFSET UNITYSDK_OFFSET(0x1D50E550)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_ODGIADNFGIF_OFFSET UNITYSDK_OFFSET(0x1D50E7B0)
#define MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D50E4A0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESMeshRenderer_TypeDefinitionIndex = 57066;

	class ESMeshRenderer : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* m_stBillboardCom; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void HAMEPDGODEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_HAMEPDGODEG_OFFSET))(this);
		}

		::System::Boolean BIEGJHGHKCB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_BIEGJHGHKCB_OFFSET))(this);
		}

		::System::Void AFPKCDIOAEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_AFPKCDIOAEP_OFFSET))(this);
		}

		::System::Void OBKKDOAMIGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_OBKKDOAMIGE_OFFSET))(this);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean ODGIADNFGIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMESHRENDERER_ODGIADNFGIF_OFFSET))(this);
		}
	};
}
