#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FELDDGKOCEM;
class FNPGHDIMGDA;
class FOFBHJFDJGP;
class IGAHIFNBIPP;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MELLGCADKED_CAPKLHCDCLF_OFFSET UNITYSDK_OFFSET(0x131EEEA0)
#define MELLGCADKED_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x131EE1D0)
#define MELLGCADKED_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x131EF270)
#define MELLGCADKED_EBINANHJIDM_OFFSET UNITYSDK_OFFSET(0x131EF310)
#define MELLGCADKED_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x131EF150)
#define MELLGCADKED_HGLOCNMDKMO_OFFSET UNITYSDK_OFFSET(0x131EEA10)
#define MELLGCADKED_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x131EE970)
#define MELLGCADKED_JLAMILPLFKF_OFFSET UNITYSDK_OFFSET(0x131EF1E0)
#define MELLGCADKED_JPNKGAEMNBJ_OFFSET UNITYSDK_OFFSET(0x131EEE30)
#define MELLGCADKED_JPOFGOJBHEB_OFFSET UNITYSDK_OFFSET(0x131EF000)
#define MELLGCADKED_KPDFJKGHMFC_OFFSET UNITYSDK_OFFSET(0x131EEE90)
#define MELLGCADKED_LHFCIMPGGKJ_OFFSET UNITYSDK_OFFSET(0x131EEC00)
#define MELLGCADKED_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x131EE710)
#define MELLGCADKED_NOJCMNJAFKM_OFFSET UNITYSDK_OFFSET(0x131EEC10)
#define MELLGCADKED_ONHKOCANFHO_OFFSET UNITYSDK_OFFSET(0x131EEEB0)
#define MELLGCADKED_PACILBMGGAM_OFFSET UNITYSDK_OFFSET(0x131EEE80)
#define MELLGCADKED_PLKEDDHCKIN_OFFSET UNITYSDK_OFFSET(0x131EF010)
#define MELLGCADKED_START_OFFSET UNITYSDK_OFFSET(0x131EE660)
#define MELLGCADKED__CTOR_OFFSET UNITYSDK_OFFSET(0x131EE8A0)

inline static constexpr unsigned int MELLGCADKED_TypeDefinitionIndex = 82713;

class MELLGCADKED : public ::MKBOBACNCGM
{
public:
	::System::Action_2<::IGAHIFNBIPP*, ::FELDDGKOCEM*>* _EODHLPNIGIC_k__BackingField; // 0x40
	::Nap::NapECS::EcsFilter* _PHDBFDJGJOO_k__BackingField; // 0x48
	::Nap::NapECS::EcsFilter* _GHDLPLKHALE_k__BackingField; // 0x50
	::MoleMole::HollowChessboard::HollowCell OEMDIHLDJNI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MELLGCADKED_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_START_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MELLGCADKED_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MELLGCADKED_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HGLOCNMDKMO(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MELLGCADKED_HGLOCNMDKMO_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void LHFCIMPGGKJ(::System::Action_2<::IGAHIFNBIPP*, ::FELDDGKOCEM*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::IGAHIFNBIPP*, ::FELDDGKOCEM*>*))((::PBYTE)hIl2Cpp + MELLGCADKED_LHFCIMPGGKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NOJCMNJAFKM(::IGAHIFNBIPP* HEEMNAJBPAJ, ::FELDDGKOCEM* GOMMDKFOLKH)
	{
		return ((::System::Void(*)(::PVOID, ::IGAHIFNBIPP*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + MELLGCADKED_NOJCMNJAFKM_OFFSET))(this, HEEMNAJBPAJ, GOMMDKFOLKH);
	}

	::System::Void JPNKGAEMNBJ(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MELLGCADKED_JPNKGAEMNBJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Action_2<::IGAHIFNBIPP*, ::FELDDGKOCEM*>* PACILBMGGAM()
	{
		return ((::System::Action_2<::IGAHIFNBIPP*, ::FELDDGKOCEM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_PACILBMGGAM_OFFSET))(this);
	}

	::Nap::NapECS::EcsFilter* KPDFJKGHMFC()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_KPDFJKGHMFC_OFFSET))(this);
	}

	::System::Void CAPKLHCDCLF(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + MELLGCADKED_CAPKLHCDCLF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ONHKOCANFHO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MELLGCADKED_ONHKOCANFHO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void JPOFGOJBHEB(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + MELLGCADKED_JPOFGOJBHEB_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void PLKEDDHCKIN(::FOFBHJFDJGP* LBAGHAKCDOK, ::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::FOFBHJFDJGP*, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + MELLGCADKED_PLKEDDHCKIN_OFFSET))(LBAGHAKCDOK, AGFHDBBAGAB);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Void JLAMILPLFKF(::FOFBHJFDJGP* LBAGHAKCDOK, ::FNPGHDIMGDA* AGFHDBBAGAB)
	{
		return ((::System::Void(*)(::FOFBHJFDJGP*, ::FNPGHDIMGDA*))((::PBYTE)hIl2Cpp + MELLGCADKED_JLAMILPLFKF_OFFSET))(LBAGHAKCDOK, AGFHDBBAGAB);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MELLGCADKED_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::Nap::NapECS::EcsFilter* EBINANHJIDM()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_EBINANHJIDM_OFFSET))(this);
	}
};
