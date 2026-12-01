#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystem.h"
#include "unitysdk/PFGAMMFBDPA.h"

class CNHFCDBGCON;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class EventArgs; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }

#define MKBOBACNCGM_AHHMEDIEDAK_OFFSET UNITYSDK_OFFSET(0x14279DB0)
#define MKBOBACNCGM_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x14279F70)
#define MKBOBACNCGM_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1427A0A0)
#define MKBOBACNCGM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x142792F0)
#define MKBOBACNCGM_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x14279980)
#define MKBOBACNCGM_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14279EE0)
#define MKBOBACNCGM_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x14279AA0)
#define MKBOBACNCGM_ENDOFFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14279850)
#define MKBOBACNCGM_FIXEDUPDATEAGAIN_OFFSET UNITYSDK_OFFSET(0x14279750)
#define MKBOBACNCGM_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14279710)
#define MKBOBACNCGM_GGOBEPCDOHE_OFFSET UNITYSDK_OFFSET(0x14279900)
#define MKBOBACNCGM_HMEFFCNLBGI_OFFSET UNITYSDK_OFFSET(0x14279B30)
#define MKBOBACNCGM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14279D20)
#define MKBOBACNCGM_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x14279BC0)
#define MKBOBACNCGM_JBAAHAJCELM_OFFSET UNITYSDK_OFFSET(0x142796B0)
#define MKBOBACNCGM_JJOOAAIJGGG_OFFSET UNITYSDK_OFFSET(0x1427A140)
#define MKBOBACNCGM_JKIEEBPGKFF_OFFSET UNITYSDK_OFFSET(0x14279E50)
#define MKBOBACNCGM_LABDKMNGCPF_OFFSET UNITYSDK_OFFSET(0x14279400)
#define MKBOBACNCGM_LATEUPDATEAGAIN_OFFSET UNITYSDK_OFFSET(0x14279790)
#define MKBOBACNCGM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14279590)
#define MKBOBACNCGM_LCKFHACNCKD_OFFSET UNITYSDK_OFFSET(0x1427A090)
#define MKBOBACNCGM_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x1427A130)
#define MKBOBACNCGM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14279650)
#define MKBOBACNCGM_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1427A000)
#define MKBOBACNCGM_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0x14279E40)
#define MKBOBACNCGM_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x14279A10)
#define MKBOBACNCGM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14279380)
#define MKBOBACNCGM_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x142797D0)
#define MKBOBACNCGM_START_OFFSET UNITYSDK_OFFSET(0x14279340)
#define MKBOBACNCGM_UPDATE_OFFSET UNITYSDK_OFFSET(0x14279460)
#define MKBOBACNCGM_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14279810)
#define MKBOBACNCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x14279890)

inline static constexpr unsigned int MKBOBACNCGM_TypeDefinitionIndex = 75116;

class MKBOBACNCGM : public ::Nap::NapECS::EcsSystem
{
public:
	::CNHFCDBGCON* IGPFDOGBKKP; // 0x20
	::Nap::NapECS::EcsWorld* _LOCMHKCHENI_k__BackingField; // 0x28
	::System::Type* LAJGLOLEFCG; // 0x30
	::Nap::NapECS::EcsFilter* _ACDCPOAOLMH_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MKBOBACNCGM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LATEUPDATE_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void JBAAHAJCELM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MKBOBACNCGM_JBAAHAJCELM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdateAgain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_FIXEDUPDATEAGAIN_OFFSET))(this);
	}

	::System::Void LateUpdateAgain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LATEUPDATEAGAIN_OFFSET))(this);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_POSTLATEUPDATE_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void EndOfFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_ENDOFFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void GGOBEPCDOHE(::PFGAMMFBDPA EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + MKBOBACNCGM_GGOBEPCDOHE_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_DBCGEGBBKCF_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_NPNHLCHAOPC_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void HMEFFCNLBGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_HMEFFCNLBGI_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + MKBOBACNCGM_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MKBOBACNCGM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AHHMEDIEDAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_AHHMEDIEDAK_OFFSET))(this);
	}

	::System::Void NLBCGKDKFBI(::Nap::NapECS::EcsWorld* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MKBOBACNCGM_NLBCGKDKFBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKIEEBPGKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_JKIEEBPGKFF_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_AKAFPOOHCOM_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_MKGPILMNMEJ_OFFSET))(this);
	}

	::Nap::NapECS::EcsFilter* LCKFHACNCKD()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LCKFHACNCKD_OFFSET))(this);
	}

	::System::Void LABDKMNGCPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LABDKMNGCPF_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_CFEMCKDOIEH_OFFSET))(this);
	}

	::Nap::NapECS::EcsWorld* LNDDLDGJGNG()
	{
		return ((::Nap::NapECS::EcsWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBOBACNCGM_LNDDLDGJGNG_OFFSET))(this);
	}

	::System::Void JJOOAAIJGGG(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + MKBOBACNCGM_JJOOAAIJGGG_OFFSET))(this, HNKPIJBBEMN);
	}
};
