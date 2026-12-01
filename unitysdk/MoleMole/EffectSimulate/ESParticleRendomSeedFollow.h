#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }

#define MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x16E3A920)
#define MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_FCFPLLLANDC_OFFSET UNITYSDK_OFFSET(0x16E3A6A0)
#define MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x16E3A2F0)
#define MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_JNEMIHKLECF_OFFSET UNITYSDK_OFFSET(0x16E3A9B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x16E3A880)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESParticleRendomSeedFollow_TypeDefinitionIndex = 91405;

	class ESParticleRendomSeedFollow : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		// static const ::System::Int32 k_MaxRandInt = 0x2710; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* controlPSs; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void FCFPLLLANDC(::UnityEngine::ParticleSystem* PKIHBOJPICO, ::System::UInt32 NJEHLDINJIK, ::System::Boolean NDLIFBMMIJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_FCFPLLLANDC_OFFSET))(this, PKIHBOJPICO, NJEHLDINJIK, NDLIFBMMIJL);
		}

		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* JNEMIHKLECF()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPARTICLERENDOMSEEDFOLLOW_JNEMIHKLECF_OFFSET))(this);
		}
	};
}
