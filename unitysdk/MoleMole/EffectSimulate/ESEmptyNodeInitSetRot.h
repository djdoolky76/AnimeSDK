#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESEmptyNodeInitTransformBehavior.h"

namespace MoleMole::EffectSimulate { class EffectMeshRendererBillboardComponent; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1D2024D0)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1D2020C0)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2024B0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESEmptyNodeInitSetRot_TypeDefinitionIndex = 65989;

	class ESEmptyNodeInitSetRot : public ::MoleMole::EffectSimulate::ESEmptyNodeInitTransformBehavior
	{
	public:
		::MoleMole::EffectSimulate::EffectMeshRendererBillboardComponent* m_stBillboardCom; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEINITSETROT_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
