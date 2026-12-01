#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class FNCAJPKKGHO;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ModifyHollowParticleHDRConfig; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define EBFGKCHGPNP_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x16D366D0)
#define EBFGKCHGPNP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x16D36970)
#define EBFGKCHGPNP_KNMPMBOABKM_OFFSET UNITYSDK_OFFSET(0x16D36A00)
#define EBFGKCHGPNP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x16D36740)
#define EBFGKCHGPNP__CTOR_OFFSET UNITYSDK_OFFSET(0x16D36910)

inline static constexpr unsigned int EBFGKCHGPNP_TypeDefinitionIndex = 50085;

class EBFGKCHGPNP
{
public:
	::MoleMole::Config::ModifyHollowParticleHDRConfig* JHGIBLBPCCG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFGKCHGPNP__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ModifyHollowParticleHDRConfig* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ModifyHollowParticleHDRConfig*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EBFGKCHGPNP_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFGKCHGPNP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFGKCHGPNP_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Boolean KNMPMBOABKM(::FNCAJPKKGHO* OHGGEFKPFAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + EBFGKCHGPNP_KNMPMBOABKM_OFFSET))(this, OHGGEFKPFAG);
	}
};
