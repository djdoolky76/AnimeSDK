#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/PFKCIBEANNM.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/OIKPAELFOIO.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define HIEPOJCABAI_AHIBMGBPNIN_OFFSET UNITYSDK_OFFSET(0x173E96E0)
#define HIEPOJCABAI_ALJPNICEOMG_OFFSET UNITYSDK_OFFSET(0x173E8B80)
#define HIEPOJCABAI_AONNAMGLGMM_OFFSET UNITYSDK_OFFSET(0x173E84D0)
#define HIEPOJCABAI_BPNOKGICHNI_OFFSET UNITYSDK_OFFSET(0x173E9BC0)
#define HIEPOJCABAI_CCFPEELALNK_OFFSET UNITYSDK_OFFSET(0x173E84A0)
#define HIEPOJCABAI_DNFDMJPHDGH_OFFSET UNITYSDK_OFFSET(0x173E8F50)
#define HIEPOJCABAI_EADPFBGMBAJ_OFFSET UNITYSDK_OFFSET(0x173E7D60)
#define HIEPOJCABAI_EFIIHLFMCMP_OFFSET UNITYSDK_OFFSET(0x173E84C0)
#define HIEPOJCABAI_EPNKJIIMCHG_OFFSET UNITYSDK_OFFSET(0x173E9500)
#define HIEPOJCABAI_FEBHNFLKFOF_OFFSET UNITYSDK_OFFSET(0x173E8480)
#define HIEPOJCABAI_FGEKIPHALGN_OFFSET UNITYSDK_OFFSET(0x173E9290)
#define HIEPOJCABAI_GJJJDIBFKLB_OFFSET UNITYSDK_OFFSET(0x173E9BD0)
#define HIEPOJCABAI_HADHKEKLFBE_OFFSET UNITYSDK_OFFSET(0x173E97E0)
#define HIEPOJCABAI_HJFKCOJMPCC_OFFSET UNITYSDK_OFFSET(0x173E80B0)
#define HIEPOJCABAI_HMPPHPMFKNM_OFFSET UNITYSDK_OFFSET(0x173E8B90)
#define HIEPOJCABAI_JAELJNPHDHM_1_OFFSET UNITYSDK_OFFSET(0x173E86F0)
#define HIEPOJCABAI_JAELJNPHDHM_OFFSET UNITYSDK_OFFSET(0x173E7B50)
#define HIEPOJCABAI_KDPKMPDJKKH_OFFSET UNITYSDK_OFFSET(0x173E97D0)
#define HIEPOJCABAI_KJDCGEOMANM_OFFSET UNITYSDK_OFFSET(0x173E84B0)
#define HIEPOJCABAI_LDENGMCAPGB_OFFSET UNITYSDK_OFFSET(0x173E8490)
#define HIEPOJCABAI_LGDGBOJICKI_OFFSET UNITYSDK_OFFSET(0x173E8B70)
#define HIEPOJCABAI_LJCDJGLPMNI_OFFSET UNITYSDK_OFFSET(0x173E7D70)
#define HIEPOJCABAI_MOMACHMKJFG_OFFSET UNITYSDK_OFFSET(0x173E85C0)
#define HIEPOJCABAI_NPFLPDDAAMG_OFFSET UNITYSDK_OFFSET(0x173E97C0)
#define HIEPOJCABAI_NPPOKIIOEAP_OFFSET UNITYSDK_OFFSET(0x173E9BB0)
#define HIEPOJCABAI_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x173E7670)
#define HIEPOJCABAI__CTOR_OFFSET UNITYSDK_OFFSET(0x173E74D0)

inline static constexpr unsigned int HIEPOJCABAI_TypeDefinitionIndex = 46012;

class HIEPOJCABAI : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Single>* _DBNHPKKGNGB_k__BackingField; // 0x88
	::OFFOKECEPFF_1<::System::Single>* _BNGIHBBOMEO_k__BackingField; // 0x90
	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* _FHCCIIIHCAA_k__BackingField; // 0x98
	::OFFOKECEPFF_1<::System::Single>* EPIDNNFKCKE; // 0xA0
	::OFFOKECEPFF_1<::System::Single>* _BLBFFBIFBBM_k__BackingField; // 0xA8
	::OFFOKECEPFF_1<::PFKCIBEANNM>* IENPEDKPBNM; // 0xB0
	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* _KKPIKIMOGJA_k__BackingField; // 0xB8
	::OFFOKECEPFF_1<::FluffyUnderware::Curvy::CurvySpline*>* _FBBIAIEJLMK_k__BackingField; // 0xC0
	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* CLKCLFDDGIP; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void JAELJNPHDHM(::OIKPAELFOIO JNFADANFGLB)
	{
		return ((::System::Void(*)(::PVOID, ::OIKPAELFOIO))((::PBYTE)hIl2Cpp + HIEPOJCABAI_JAELJNPHDHM_OFFSET))(this, JNFADANFGLB);
	}

	::System::Void EADPFBGMBAJ(::OFFOKECEPFF_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Single>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_EADPFBGMBAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 LJCDJGLPMNI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_LJCDJGLPMNI_OFFSET))(this);
	}

	::System::Void HJFKCOJMPCC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HIEPOJCABAI_HJFKCOJMPCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FEBHNFLKFOF(::OFFOKECEPFF_1<::FluffyUnderware::Curvy::CurvySpline*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::FluffyUnderware::Curvy::CurvySpline*>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_FEBHNFLKFOF_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* LDENGMCAPGB()
	{
		return ((::IPPLCLPPPNI_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_LDENGMCAPGB_OFFSET))(this);
	}

	::System::Void CCFPEELALNK(::IPPLCLPPPNI_1<::UnityEngine::Vector3>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_CCFPEELALNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KJDCGEOMANM(::OFFOKECEPFF_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Single>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_KJDCGEOMANM_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* EFIIHLFMCMP()
	{
		return ((::IPPLCLPPPNI_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_EFIIHLFMCMP_OFFSET))(this);
	}

	::System::Void AONNAMGLGMM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HIEPOJCABAI_AONNAMGLGMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::FluffyUnderware::Curvy::CurvySpline* MOMACHMKJFG()
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_MOMACHMKJFG_OFFSET))(this);
	}

	::System::Void JAELJNPHDHM_1(::HIEPOJCABAI* MMICHDIJPDD)
	{
		return ((::System::Void(*)(::PVOID, ::HIEPOJCABAI*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_JAELJNPHDHM_1_OFFSET))(this, MMICHDIJPDD);
	}

	::OFFOKECEPFF_1<::System::Single>* LGDGBOJICKI()
	{
		return ((::OFFOKECEPFF_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_LGDGBOJICKI_OFFSET))(this);
	}

	::System::Void ALJPNICEOMG(::OFFOKECEPFF_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Single>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_ALJPNICEOMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single HMPPHPMFKNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_HMPPHPMFKNM_OFFSET))(this);
	}

	::UnityEngine::Vector3 DNFDMJPHDGH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_DNFDMJPHDGH_OFFSET))(this);
	}

	::System::Void FGEKIPHALGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_FGEKIPHALGN_OFFSET))(this);
	}

	::System::Void EPNKJIIMCHG(::FluffyUnderware::Curvy::CurvySpline* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_EPNKJIIMCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single AHIBMGBPNIN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_AHIBMGBPNIN_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Single>* NPFLPDDAAMG()
	{
		return ((::OFFOKECEPFF_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_NPFLPDDAAMG_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::FluffyUnderware::Curvy::CurvySpline*>* KDPKMPDJKKH()
	{
		return ((::OFFOKECEPFF_1<::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_KDPKMPDJKKH_OFFSET))(this);
	}

	::System::Boolean HADHKEKLFBE(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HIEPOJCABAI_HADHKEKLFBE_OFFSET))(this, FAMGHBDOHFM);
	}

	::OFFOKECEPFF_1<::System::Single>* NPPOKIIOEAP()
	{
		return ((::OFFOKECEPFF_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_NPPOKIIOEAP_OFFSET))(this);
	}

	::System::Void BPNOKGICHNI(::IPPLCLPPPNI_1<::UnityEngine::Vector3>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + HIEPOJCABAI_BPNOKGICHNI_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 GJJJDIBFKLB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HIEPOJCABAI_GJJJDIBFKLB_OFFSET))(this);
	}
};
