#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMEBONICBKO.h"

class KDIAHFGNNKP;
class MOIGCPINPFP;
namespace MoleMole { class UIComicPageController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define BBNFJEIMCEI_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x179F6E50)
#define BBNFJEIMCEI_COLMOJNCNBO_OFFSET UNITYSDK_OFFSET(0x179F7540)
#define BBNFJEIMCEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179F69B0)
#define BBNFJEIMCEI_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x179F7940)
#define BBNFJEIMCEI_EEBGHGLJNDC_OFFSET UNITYSDK_OFFSET(0x179F6B90)
#define BBNFJEIMCEI_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x179F71B0)
#define BBNFJEIMCEI_GAGGFLFCHPO_OFFSET UNITYSDK_OFFSET(0x179F6EA0)
#define BBNFJEIMCEI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x179F79F0)
#define BBNFJEIMCEI_KJGMKAFNJBH_OFFSET UNITYSDK_OFFSET(0x179F7470)
#define BBNFJEIMCEI_KNCGADIFEBH_OFFSET UNITYSDK_OFFSET(0x179F78B0)
#define BBNFJEIMCEI_LIGCBPBDNDD_OFFSET UNITYSDK_OFFSET(0x179F6D30)
#define BBNFJEIMCEI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x179F68D0)
#define BBNFJEIMCEI_NHPBOINCAMF_OFFSET UNITYSDK_OFFSET(0x179F73C0)
#define BBNFJEIMCEI_ONCREATE_OFFSET UNITYSDK_OFFSET(0x179F66A0)
#define BBNFJEIMCEI_OPDAAIGBOIB_OFFSET UNITYSDK_OFFSET(0x179F72B0)
#define BBNFJEIMCEI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x179F7310)
#define BBNFJEIMCEI_PMNPPDAFBFO_OFFSET UNITYSDK_OFFSET(0x179F6AE0)
#define BBNFJEIMCEI_UPDATE_OFFSET UNITYSDK_OFFSET(0x179F66E0)
#define BBNFJEIMCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x179F6AC0)

inline static constexpr unsigned int BBNFJEIMCEI_TypeDefinitionIndex = 53777;

class BBNFJEIMCEI
{
public:
	::MOIGCPINPFP* AJINBCJINDF; // 0x10
	::KDIAHFGNNKP* OCNGCLJCKDM; // 0x18
	::System::Collections::Generic::List_1<::KDIAHFGNNKP*>* LJGCAKGLFKD; // 0x20
	::UnityEngine::Playables::PlayableDirector* ENLDMMFJOED; // 0x28
	::MoleMole::UIComicPageController* HGPEFJJCKLI; // 0x30
	::System::Collections::Generic::Queue_1<::MOIGCPINPFP*>* ELDFPELGDCP; // 0x38
	::System::Boolean AECECHJCNPK; // 0x40
	::System::Boolean PHIAPCFNGLK; // 0x41
	::System::Boolean JALGOLAKGCE; // 0x42
	::System::Boolean IKLFKLOJCEL; // 0x43
	::System::Int32 CGNKFGEAKIK; // 0x44
	::System::Double PEEKPMNIALL; // 0x48
	::System::Double LJPNLHBFJBB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_DISPOSE_OFFSET))(this);
	}

	::System::Boolean PMNPPDAFBFO(::IMEBONICBKO EEAIDMLFMIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IMEBONICBKO))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_PMNPPDAFBFO_OFFSET))(this, EEAIDMLFMIM);
	}

	::System::Void EEBGHGLJNDC(::System::Double FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_EEBGHGLJNDC_OFFSET))(this, FEBOEAIFHGP);
	}

	::System::Int32 LIGCBPBDNDD(::System::Double BKKIFIAAJCI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_LIGCBPBDNDD_OFFSET))(this, BKKIFIAAJCI);
	}

	::System::Void BHKNLJBKEEP(::System::Boolean BJNOOHDFBBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_BHKNLJBKEEP_OFFSET))(this, BJNOOHDFBBK);
	}

	::System::Void GAGGFLFCHPO(::KDIAHFGNNKP* KPIJFPEONHH, ::System::Double FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::KDIAHFGNNKP*, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_GAGGFLFCHPO_OFFSET))(this, KPIJFPEONHH, FEBOEAIFHGP);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_PCNFEKCBABM_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void KJGMKAFNJBH(::System::Double BKKIFIAAJCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_KJGMKAFNJBH_OFFSET))(this, BKKIFIAAJCI);
	}

	::System::Void NHPBOINCAMF(::KDIAHFGNNKP* OCNGCLJCKDM, ::System::Double FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::KDIAHFGNNKP*, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_NHPBOINCAMF_OFFSET))(this, OCNGCLJCKDM, FEBOEAIFHGP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void COLMOJNCNBO(::System::Double OGCBDDKJNHM, ::System::Double BKKIFIAAJCI, ::System::Double& KAADGEBLADL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double&))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_COLMOJNCNBO_OFFSET))(this, OGCBDDKJNHM, BKKIFIAAJCI, KAADGEBLADL);
	}

	::MOIGCPINPFP* KNCGADIFEBH()
	{
		return ((::MOIGCPINPFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_KNCGADIFEBH_OFFSET))(this);
	}

	::System::Void OPDAAIGBOIB(::System::Double GDLCGDKLACM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_OPDAAIGBOIB_OFFSET))(this, GDLCGDKLACM);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UIComicPageController* DFAKDEGLLNL, ::System::Collections::Generic::List_1<::KDIAHFGNNKP*>* MMIMODOFIJB, ::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIComicPageController*, ::System::Collections::Generic::List_1<::KDIAHFGNNKP*>*, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + BBNFJEIMCEI_KBMCCJFGBFI_OFFSET))(this, DFAKDEGLLNL, MMIMODOFIJB, HDOJKFHBFPM);
	}
};
