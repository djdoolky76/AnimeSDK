#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPNLBOGANHI_OEFLOHNCLMM.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IPNLBOGANHI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Animator; }

#define JJALDHCDLMK_AFBFALAGIPB_OFFSET UNITYSDK_OFFSET(0x182859A0)
#define JJALDHCDLMK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18285280)
#define JJALDHCDLMK_DIFPKEJLLHL_OFFSET UNITYSDK_OFFSET(0x18285F00)
#define JJALDHCDLMK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18285F70)
#define JJALDHCDLMK_IKOPGPMGPOL_OFFSET UNITYSDK_OFFSET(0x18285F20)
#define JJALDHCDLMK_KFIDOBODJPL_OFFSET UNITYSDK_OFFSET(0x18285B30)
#define JJALDHCDLMK_KMCEFIBILBF_OFFSET UNITYSDK_OFFSET(0x182856D0)
#define JJALDHCDLMK_LEGBHOMFIAG_OFFSET UNITYSDK_OFFSET(0x18286370)
#define JJALDHCDLMK_LNJOEGPBHFE_OFFSET UNITYSDK_OFFSET(0x18286280)
#define JJALDHCDLMK_MCNJPPCNPNL_OFFSET UNITYSDK_OFFSET(0x18286090)
#define JJALDHCDLMK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18286000)
#define JJALDHCDLMK_UPDATE_OFFSET UNITYSDK_OFFSET(0x18285510)
#define JJALDHCDLMK__CTOR_OFFSET UNITYSDK_OFFSET(0x18285680)

inline static constexpr unsigned int JJALDHCDLMK_TypeDefinitionIndex = 92915;

class JJALDHCDLMK : public ::NDJOJFEBDBM
{
public:
	// static const ::System::Single KACNHNDIIHI; // 0x0
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJALDHCDLMK__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JJALDHCDLMK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJALDHCDLMK_UPDATE_OFFSET))(this);
	}

	static ::System::Void KMCEFIBILBF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JJALDHCDLMK_KMCEFIBILBF_OFFSET))(GKLLGGAELNG, DDACEBHJIGP);
	}

	static ::System::Void AFBFALAGIPB(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JJALDHCDLMK_AFBFALAGIPB_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void DIFPKEJLLHL(::IPNLBOGANHI* HJFNFFFHGON, ::IPNLBOGANHI_OEFLOHNCLMM HKGGACDFKLP)
	{
		return ((::System::Void(*)(::IPNLBOGANHI*, ::IPNLBOGANHI_OEFLOHNCLMM))((::PBYTE)hIl2Cpp + JJALDHCDLMK_DIFPKEJLLHL_OFFSET))(HJFNFFFHGON, HKGGACDFKLP);
	}

	static ::System::Void IKOPGPMGPOL(::IPNLBOGANHI* FJPKKNPLODG, ::UnityEngine::Animator* OMAKEFHEICM, ::System::Boolean NDFECEHDBPI)
	{
		return ((::System::Void(*)(::IPNLBOGANHI*, ::UnityEngine::Animator*, ::System::Boolean))((::PBYTE)hIl2Cpp + JJALDHCDLMK_IKOPGPMGPOL_OFFSET))(FJPKKNPLODG, OMAKEFHEICM, NDFECEHDBPI);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JJALDHCDLMK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void KFIDOBODJPL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JJALDHCDLMK_KFIDOBODJPL_OFFSET))(GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJALDHCDLMK_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 MCNJPPCNPNL()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + JJALDHCDLMK_MCNJPPCNPNL_OFFSET))();
	}

	static ::System::Boolean LNJOEGPBHFE(::IPNLBOGANHI* HJFNFFFHGON)
	{
		return ((::System::Boolean(*)(::IPNLBOGANHI*))((::PBYTE)hIl2Cpp + JJALDHCDLMK_LNJOEGPBHFE_OFFSET))(HJFNFFFHGON);
	}

	static ::System::Void LEGBHOMFIAG(::IPNLBOGANHI* LNGMHPDPFEF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::IPNLBOGANHI*, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + JJALDHCDLMK_LEGBHOMFIAG_OFFSET))(LNGMHPDPFEF, GKLLGGAELNG, HILCHFMJCHO);
	}
};
