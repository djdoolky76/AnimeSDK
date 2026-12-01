#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ProjectileTraitConfig.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPKLGMDOFOB_MJOGOIENGOH;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPKLGMDOFOB_HCBKMFDGCLK_OFFSET UNITYSDK_OFFSET(0x1595D530)
#define KPKLGMDOFOB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1595D860)
#define KPKLGMDOFOB_IPKFDIOBJMM_OFFSET UNITYSDK_OFFSET(0x1595D9F0)
#define KPKLGMDOFOB_NMEIOPIDJNP_OFFSET UNITYSDK_OFFSET(0x1595D960)
#define KPKLGMDOFOB_NNMMIMJDNGF_OFFSET UNITYSDK_OFFSET(0x1595DD10)
#define KPKLGMDOFOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1595D4F0)

inline static constexpr unsigned int KPKLGMDOFOB_TypeDefinitionIndex = 47485;

class KPKLGMDOFOB
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ProjectileTraitConfig>* JHGIBLBPCCG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB__CTOR_OFFSET))(this);
	}

	::System::Void HCBKMFDGCLK(::System::String* EBGKKJBBJPC, ::UnityEngine::Vector3 LLJNAFMNGKO, ::UnityEngine::Vector3 FOIMCCAIMBL, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_HCBKMFDGCLK_OFFSET))(this, EBGKKJBBJPC, LLJNAFMNGKO, FOIMCCAIMBL, MFJDDAMMHLM);
	}

	static ::UnityEngine::Vector3 NMEIOPIDJNP(::UnityEngine::Vector3 KOFKKEJKDDI)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_NMEIOPIDJNP_OFFSET))(KOFKKEJKDDI);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ICIGKKOPOGM(::MoleMole::Config::ProjectileTraitConfig HBJOMBHDEDL, ::UnityEngine::Vector3 LLJNAFMNGKO, ::System::Action* MFJDDAMMHLM, ::KPKLGMDOFOB_MJOGOIENGOH* AHNPJOCMLEI)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::MoleMole::Config::ProjectileTraitConfig, ::UnityEngine::Vector3, ::System::Action*, ::KPKLGMDOFOB_MJOGOIENGOH*))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_ICIGKKOPOGM_OFFSET))(this, HBJOMBHDEDL, LLJNAFMNGKO, MFJDDAMMHLM, AHNPJOCMLEI);
	}

	::System::Void IPKFDIOBJMM(::System::String* EBGKKJBBJPC, ::UnityEngine::Vector3 LLJNAFMNGKO, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_IPKFDIOBJMM_OFFSET))(this, EBGKKJBBJPC, LLJNAFMNGKO, MFJDDAMMHLM);
	}

	::System::Void NNMMIMJDNGF(::System::Collections::Generic::List_1<::MoleMole::Config::ProjectileTraitConfig>* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ProjectileTraitConfig>*))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_NNMMIMJDNGF_OFFSET))(this, HBJOMBHDEDL);
	}
};
