#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGDDFLBOAFD_PKNANJJDBCI.h"
#include "unitysdk/MKBOBACNCGM.h"

class DGDDFLBOAFD;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNJEDEPGMGP_BDIADPPMCPO_OFFSET UNITYSDK_OFFSET(0x12D6C8E0)
#define FNJEDEPGMGP_BGOOJMPIANH_OFFSET UNITYSDK_OFFSET(0x12D6E190)
#define FNJEDEPGMGP_CKHILIBCBAC_OFFSET UNITYSDK_OFFSET(0x12D6E170)
#define FNJEDEPGMGP_CNBGGBGLKEL_OFFSET UNITYSDK_OFFSET(0x12D6D680)
#define FNJEDEPGMGP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x12D6C280)
#define FNJEDEPGMGP_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x12D6DD70)
#define FNJEDEPGMGP_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x12D6D580)
#define FNJEDEPGMGP_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x12D6CF40)
#define FNJEDEPGMGP_GGABBGHMEFO_OFFSET UNITYSDK_OFFSET(0x12D6CD70)
#define FNJEDEPGMGP_GGAHNGKBELG_OFFSET UNITYSDK_OFFSET(0x12D6E180)
#define FNJEDEPGMGP_GJACLNDNOPD_OFFSET UNITYSDK_OFFSET(0x12D6D610)
#define FNJEDEPGMGP_HMOPCFFJDGJ_OFFSET UNITYSDK_OFFSET(0x12D6DEB0)
#define FNJEDEPGMGP_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x12D6CBC0)
#define FNJEDEPGMGP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x12D6DE10)
#define FNJEDEPGMGP_IOMJLBGCGPH_OFFSET UNITYSDK_OFFSET(0x12D6CEB0)
#define FNJEDEPGMGP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x12D6D7C0)
#define FNJEDEPGMGP_KIKDKLJJNEH_OFFSET UNITYSDK_OFFSET(0x12D6D3B0)
#define FNJEDEPGMGP_LINCONFEPKI_OFFSET UNITYSDK_OFFSET(0x12D6D560)
#define FNJEDEPGMGP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12D6C6B0)
#define FNJEDEPGMGP_MAFGEAALMIH_OFFSET UNITYSDK_OFFSET(0x12D6D570)
#define FNJEDEPGMGP_OLOLBLAJMIJ_OFFSET UNITYSDK_OFFSET(0x12D6D3C0)
#define FNJEDEPGMGP_PPCIFLLIFND_OFFSET UNITYSDK_OFFSET(0x12D6CE50)
#define FNJEDEPGMGP_START_OFFSET UNITYSDK_OFFSET(0x12D6C220)
#define FNJEDEPGMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6CB00)

inline static constexpr unsigned int FNJEDEPGMGP_TypeDefinitionIndex = 42536;

class FNJEDEPGMGP : public ::MKBOBACNCGM
{
public:
	::Nap::NapECS::EcsFilter* _BMFPCINDDDJ_k__BackingField; // 0x40
	::Nap::NapECS::EcsFilter* _OALKDBCFNHP_k__BackingField; // 0x48
	::System::Action_1<::DGDDFLBOAFD*>* _OOHMFALIOKH_k__BackingField; // 0x50
	::System::Collections::Generic::List_1<::System::UInt32>* GFJGJPGIIJL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HPDCJMHDHHA(::DGDDFLBOAFD* KDMGGODLLLG)
	{
		return ((::System::Void(*)(::PVOID, ::DGDDFLBOAFD*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_HPDCJMHDHHA_OFFSET))(this, KDMGGODLLLG);
	}

	static ::System::Void PPCIFLLIFND(::DGDDFLBOAFD* KDMGGODLLLG)
	{
		return ((::System::Void(*)(::DGDDFLBOAFD*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_PPCIFLLIFND_OFFSET))(KDMGGODLLLG);
	}

	static ::System::Void IOMJLBGCGPH(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_IOMJLBGCGPH_OFFSET))(GKLLGGAELNG);
	}

	::Nap::NapECS::EcsFilter* KIKDKLJJNEH()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_KIKDKLJJNEH_OFFSET))(this);
	}

	::System::Void OLOLBLAJMIJ(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_OLOLBLAJMIJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void LINCONFEPKI(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_LINCONFEPKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::Nap::NapECS::EcsFilter* MAFGEAALMIH()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_MAFGEAALMIH_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Void GJACLNDNOPD(::DGDDFLBOAFD* KDMGGODLLLG)
	{
		return ((::System::Void(*)(::DGDDFLBOAFD*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_GJACLNDNOPD_OFFSET))(KDMGGODLLLG);
	}

	::System::Void CNBGGBGLKEL(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_CNBGGBGLKEL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GGABBGHMEFO(::System::Single JIFKLPMPILA, ::DGDDFLBOAFD* KDMGGODLLLG)
	{
		return ((::System::Void(*)(::System::Single, ::DGDDFLBOAFD*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_GGABBGHMEFO_OFFSET))(JIFKLPMPILA, KDMGGODLLLG);
	}

	::System::Void HMOPCFFJDGJ(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_HMOPCFFJDGJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CKHILIBCBAC(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_CKHILIBCBAC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void BDIADPPMCPO(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_BDIADPPMCPO_OFFSET))(GKLLGGAELNG);
	}

	::System::Action_1<::DGDDFLBOAFD*>* GGAHNGKBELG()
	{
		return ((::System::Action_1<::DGDDFLBOAFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_GGAHNGKBELG_OFFSET))(this);
	}

	::System::Void BGOOJMPIANH(::System::Action_1<::DGDDFLBOAFD*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::DGDDFLBOAFD*>*))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_BGOOJMPIANH_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void EOGOJEMANBF(::DGDDFLBOAFD* KDMGGODLLLG, ::DGDDFLBOAFD_PKNANJJDBCI CAKKAPHMJHG)
	{
		return ((::System::Void(*)(::DGDDFLBOAFD*, ::DGDDFLBOAFD_PKNANJJDBCI))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_EOGOJEMANBF_OFFSET))(KDMGGODLLLG, CAKKAPHMJHG);
	}
};
