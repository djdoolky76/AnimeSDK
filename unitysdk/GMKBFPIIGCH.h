#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class IGAHIFNBIPP;
class NAGDDKKNCPI;
class PJGMCPGBHDG;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GMKBFPIIGCH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13A1C9A0)
#define GMKBFPIIGCH_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x13A1D2F0)
#define GMKBFPIIGCH_GCCPBEMFBCC_OFFSET UNITYSDK_OFFSET(0x13A1D0E0)
#define GMKBFPIIGCH_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x13A1CC70)
#define GMKBFPIIGCH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13A1D040)
#define GMKBFPIIGCH_JOJJLBMAJMI_OFFSET UNITYSDK_OFFSET(0x13A1CF50)
#define GMKBFPIIGCH_JPOFGOJBHEB_OFFSET UNITYSDK_OFFSET(0x13A1D390)
#define GMKBFPIIGCH_KPDFJKGHMFC_OFFSET UNITYSDK_OFFSET(0x13A1D2E0)
#define GMKBFPIIGCH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x13A1CC10)
#define GMKBFPIIGCH__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1CEE0)

inline static constexpr unsigned int GMKBFPIIGCH_TypeDefinitionIndex = 69120;

class GMKBFPIIGCH : public ::MKBOBACNCGM
{
public:
	::Nap::NapECS::EcsFilter* _GHDLPLKHALE_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKBFPIIGCH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void JOJJLBMAJMI(::PJGMCPGBHDG* PJEFMLGAFEI, ::IGAHIFNBIPP* KLFEKDGOOAD)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::IGAHIFNBIPP*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_JOJJLBMAJMI_OFFSET))(PJEFMLGAFEI, KLFEKDGOOAD);
	}

	static ::System::Void GMKMLILEIFO(::Nap::NapECS::EcsFilter* HBLDJCFJBOE, ::Nap::NapECS::EcsFilter* ABMDBPMKMGC)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_GMKMLILEIFO_OFFSET))(HBLDJCFJBOE, ABMDBPMKMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GCCPBEMFBCC(::PJGMCPGBHDG* PJEFMLGAFEI, ::NAGDDKKNCPI* BGMHKGCPOKK)
	{
		return ((::System::Void(*)(::PJGMCPGBHDG*, ::NAGDDKKNCPI*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_GCCPBEMFBCC_OFFSET))(PJEFMLGAFEI, BGMHKGCPOKK);
	}

	::Nap::NapECS::EcsFilter* KPDFJKGHMFC()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_KPDFJKGHMFC_OFFSET))(this);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JPOFGOJBHEB(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH_JPOFGOJBHEB_OFFSET))(this, HNKPIJBBEMN);
	}
};
