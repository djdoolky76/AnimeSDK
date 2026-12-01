#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimDamperParam.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimFixedParam.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CPFDIMOFDNB;
namespace MoleMole::Config { class AnimatorZoneRotateBone; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define PCIAGCBJNDJ_HFFNIOGFHEG_AHJOFKGGKBE_OFFSET UNITYSDK_OFFSET(0x1C187F20)
#define PCIAGCBJNDJ_HFFNIOGFHEG_BIPJNAEMCOI_OFFSET UNITYSDK_OFFSET(0x1C187EE0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_BMFOIJBHDCM_OFFSET UNITYSDK_OFFSET(0x1C187EF0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_CGNMCPBPAID_OFFSET UNITYSDK_OFFSET(0x1C188030)
#define PCIAGCBJNDJ_HFFNIOGFHEG_CHALKIGPJAF_OFFSET UNITYSDK_OFFSET(0x1C187CE0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DBECJOHDHPI_OFFSET UNITYSDK_OFFSET(0x1C187E80)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DBGNKBECEAE_OFFSET UNITYSDK_OFFSET(0x1C187C70)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DCENDJJINBL_OFFSET UNITYSDK_OFFSET(0x1C187F60)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DCHGHANNGEH_OFFSET UNITYSDK_OFFSET(0x1C187EA0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DGHPFGLAOCB_OFFSET UNITYSDK_OFFSET(0x1C187F30)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DJCFEAOOJCE_OFFSET UNITYSDK_OFFSET(0x1C187ED0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_DNKCPGGBKHP_OFFSET UNITYSDK_OFFSET(0x1C187BC0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_ECOMDGPONNO_OFFSET UNITYSDK_OFFSET(0x1C187BB0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_EFHKFEOIGKH_OFFSET UNITYSDK_OFFSET(0x1C187CA0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_EIELAECIPOB_OFFSET UNITYSDK_OFFSET(0x1C187F70)
#define PCIAGCBJNDJ_HFFNIOGFHEG_ELCMCIJIBDA_OFFSET UNITYSDK_OFFSET(0x1C187B50)
#define PCIAGCBJNDJ_HFFNIOGFHEG_FADLNBBDHDE_OFFSET UNITYSDK_OFFSET(0x1C188090)
#define PCIAGCBJNDJ_HFFNIOGFHEG_FBHOKBLCKOP_OFFSET UNITYSDK_OFFSET(0x1C187E60)
#define PCIAGCBJNDJ_HFFNIOGFHEG_FHMPICCMJGD_OFFSET UNITYSDK_OFFSET(0x1C188040)
#define PCIAGCBJNDJ_HFFNIOGFHEG_FIKLMJBKGNC_OFFSET UNITYSDK_OFFSET(0x1C187C60)
#define PCIAGCBJNDJ_HFFNIOGFHEG_FOADOPBJIIL_OFFSET UNITYSDK_OFFSET(0x1C187F00)
#define PCIAGCBJNDJ_HFFNIOGFHEG_GBLMGMJPOGP_OFFSET UNITYSDK_OFFSET(0x1C187F90)
#define PCIAGCBJNDJ_HFFNIOGFHEG_GFLFCBJFEDE_OFFSET UNITYSDK_OFFSET(0x1C187BF0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_GIGJKFEGMKD_OFFSET UNITYSDK_OFFSET(0x1C187CC0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_HEJFLNENCFE_OFFSET UNITYSDK_OFFSET(0x1C187C00)
#define PCIAGCBJNDJ_HFFNIOGFHEG_HHHIHMAOMCG_OFFSET UNITYSDK_OFFSET(0x1C188050)
#define PCIAGCBJNDJ_HFFNIOGFHEG_IFDPPGBGPJB_OFFSET UNITYSDK_OFFSET(0x1C187B70)
#define PCIAGCBJNDJ_HFFNIOGFHEG_IIIJGDBCKFO_OFFSET UNITYSDK_OFFSET(0x1C187E50)
#define PCIAGCBJNDJ_HFFNIOGFHEG_IOOGBMNLKEP_OFFSET UNITYSDK_OFFSET(0x1C187C50)
#define PCIAGCBJNDJ_HFFNIOGFHEG_JDFFELMHGNG_OFFSET UNITYSDK_OFFSET(0x1C187FD0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_JHNJBDFMFOB_OFFSET UNITYSDK_OFFSET(0x1C187C40)
#define PCIAGCBJNDJ_HFFNIOGFHEG_JMGHDLJFDPO_OFFSET UNITYSDK_OFFSET(0x1C187B60)
#define PCIAGCBJNDJ_HFFNIOGFHEG_JOPFPKAPMCL_OFFSET UNITYSDK_OFFSET(0x1C187B40)
#define PCIAGCBJNDJ_HFFNIOGFHEG_KCALEJNNIEN_OFFSET UNITYSDK_OFFSET(0x1C187F50)
#define PCIAGCBJNDJ_HFFNIOGFHEG_KJNDGDKINNI_OFFSET UNITYSDK_OFFSET(0x1C187EB0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_KPICODPHGGG_OFFSET UNITYSDK_OFFSET(0x1C187E70)
#define PCIAGCBJNDJ_HFFNIOGFHEG_LDIECGHOKBN_OFFSET UNITYSDK_OFFSET(0x1C188010)
#define PCIAGCBJNDJ_HFFNIOGFHEG_LFCNBBEODON_OFFSET UNITYSDK_OFFSET(0x1C188060)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MBMJODJPKGC_OFFSET UNITYSDK_OFFSET(0x1C187C20)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MDHGKLMBPCG_OFFSET UNITYSDK_OFFSET(0x1C187BA0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MDHMEIEMEIF_OFFSET UNITYSDK_OFFSET(0x1C187B90)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MFIMAINJNKA_OFFSET UNITYSDK_OFFSET(0x1C187FC0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MILJBMKMIHN_OFFSET UNITYSDK_OFFSET(0x1C1880A0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_MOAIDOBLHOK_OFFSET UNITYSDK_OFFSET(0x1C187F40)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NCELGHEAABN_OFFSET UNITYSDK_OFFSET(0x1C187B80)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NCOGLNFJNEC_OFFSET UNITYSDK_OFFSET(0x1C187BE0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NDCAHKGPJJM_OFFSET UNITYSDK_OFFSET(0x1C187FE0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NFABPCMIBND_OFFSET UNITYSDK_OFFSET(0x1C187CD0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NKGMOGHFBCM_OFFSET UNITYSDK_OFFSET(0x1C187C30)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NNHEHEJKBFM_OFFSET UNITYSDK_OFFSET(0x1C187C10)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NNLNJKDMNKF_OFFSET UNITYSDK_OFFSET(0x1C187EC0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_NPHBIPIFOIP_OFFSET UNITYSDK_OFFSET(0x1C187FA0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C187CF0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_PFNCKGCKJOG_OFFSET UNITYSDK_OFFSET(0x1C187FB0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_PHDNEKFKMBO_OFFSET UNITYSDK_OFFSET(0x1C187F10)
#define PCIAGCBJNDJ_HFFNIOGFHEG_PKNCOGDGIJA_OFFSET UNITYSDK_OFFSET(0x1C187CB0)
#define PCIAGCBJNDJ_HFFNIOGFHEG_PNIAGOKDPCN_OFFSET UNITYSDK_OFFSET(0x1C188020)
#define PCIAGCBJNDJ_HFFNIOGFHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C187B20)

inline static constexpr unsigned int PCIAGCBJNDJ_HFFNIOGFHEG_TypeDefinitionIndex = 42389;

class PCIAGCBJNDJ_HFFNIOGFHEG : public ::System::Object
{
public:
	::UnityEngine::Transform* _GOMAMLEEJMH_k__BackingField; // 0x10
	::System::String* _HFEJJLJNDIA_k__BackingField; // 0x18
	::UnityEngine::Transform* _BJFBLLMMPLI_k__BackingField; // 0x20
	::MoleMole::Config::AnimatorZoneRotateBone* _ADIMHJHGCIH_k__BackingField; // 0x28
	::MoleMole::Battle::ProceduralAnimFixedParam _OFGLPGHIDFP_k__BackingField; // 0x30
	::MoleMole::Battle::ProceduralAnimFixedParam _LGDCDFGEGIE_k__BackingField; // 0x70
	::CPFDIMOFDNB* _KMMFDHKCGMG_k__BackingField; // 0xB0
	::System::Single _LHEIIIALNIJ_k__BackingField; // 0xB8
	::UnityEngine::Quaternion _AIICDECHHMN_k__BackingField; // 0xBC
	::System::Single _HPCPEBKAAKP_k__BackingField; // 0xCC
	::UnityEngine::Quaternion _ECGJFCEGNEN_k__BackingField; // 0xD0
	::MoleMole::Battle::ProceduralAnimType _JEFGFKAENAC_k__BackingField; // 0xE0
	::MoleMole::Battle::ProceduralAnimType _OJOOCLLBBCA_k__BackingField; // 0xE4
	::MoleMole::Battle::ProceduralAnimDamperParam _AFNMOHEGGEI_k__BackingField; // 0xE8
	::System::Single _NALFLJEEEKJ_k__BackingField; // 0xF8
	::System::Boolean _OOPKPDILJGN_k__BackingField; // 0xFC
	::System::Boolean _EDCGPBDOAND_k__BackingField; // 0xFD
	::System::Boolean _CGEEMHJKIEL_k__BackingField; // 0xFE
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 _FKDMKLEKEPC_k__BackingField; // 0x100
	::System::Single _PMGALINHLOE_k__BackingField; // 0x10C
	::System::Single _JINBFOPBKPF_k__BackingField; // 0x110
	::UnityEngine::Quaternion _IFIFJFIFLBJ_k__BackingField; // 0x114
	::UnityEngine::Quaternion _CKDLNAAFILI_k__BackingField; // 0x124
	::MoleMole::Battle::ProceduralAnimDamperParam _NJGNFHGNHIG_k__BackingField; // 0x134
	::System::Boolean _EEMCCIEHKML_k__BackingField; // 0x144
	::System::Boolean _LBMPDBHADLP_k__BackingField; // 0x145
	::System::Boolean _PLIJBENGNOB_k__BackingField; // 0x146
	::System::Boolean _MBHECCJNPBL_k__BackingField; // 0x147

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG__CTOR_OFFSET))(this);
	}

	::System::Single JOPFPKAPMCL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_JOPFPKAPMCL_OFFSET))(this);
	}

	::System::Void ELCMCIJIBDA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_ELCMCIJIBDA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMGHDLJFDPO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_JMGHDLJFDPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single IFDPPGBGPJB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_IFDPPGBGPJB_OFFSET))(this);
	}

	::System::Void NCELGHEAABN(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NCELGHEAABN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Quaternion MDHMEIEMEIF()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MDHMEIEMEIF_OFFSET))(this);
	}

	::MoleMole::Battle::ProceduralAnimDamperParam MDHGKLMBPCG()
	{
		return ((::MoleMole::Battle::ProceduralAnimDamperParam(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MDHGKLMBPCG_OFFSET))(this);
	}

	::System::Void ECOMDGPONNO(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_ECOMDGPONNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 DNKCPGGBKHP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DNKCPGGBKHP_OFFSET))(this);
	}

	::System::Boolean NCOGLNFJNEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NCOGLNFJNEC_OFFSET))(this);
	}

	::MoleMole::Battle::ProceduralAnimDamperParam GFLFCBJFEDE()
	{
		return ((::MoleMole::Battle::ProceduralAnimDamperParam(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_GFLFCBJFEDE_OFFSET))(this);
	}

	::System::Void HEJFLNENCFE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_HEJFLNENCFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NNHEHEJKBFM(::MoleMole::Config::AnimatorZoneRotateBone* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneRotateBone*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NNHEHEJKBFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single MBMJODJPKGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MBMJODJPKGC_OFFSET))(this);
	}

	::System::Void NKGMOGHFBCM(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NKGMOGHFBCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* JHNJBDFMFOB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_JHNJBDFMFOB_OFFSET))(this);
	}

	::System::Boolean IOOGBMNLKEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_IOOGBMNLKEP_OFFSET))(this);
	}

	::System::Void FIKLMJBKGNC(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_FIKLMJBKGNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::ProceduralAnimFixedParam DBGNKBECEAE()
	{
		return ((::MoleMole::Battle::ProceduralAnimFixedParam(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DBGNKBECEAE_OFFSET))(this);
	}

	::UnityEngine::Quaternion EFHKFEOIGKH()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_EFHKFEOIGKH_OFFSET))(this);
	}

	::MoleMole::Config::AnimatorZoneRotateBone* PKNCOGDGIJA()
	{
		return ((::MoleMole::Config::AnimatorZoneRotateBone*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_PKNCOGDGIJA_OFFSET))(this);
	}

	::System::Void GIGJKFEGMKD(::MoleMole::Battle::ProceduralAnimType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimType))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_GIGJKFEGMKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NFABPCMIBND(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NFABPCMIBND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CHALKIGPJAF(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_CHALKIGPJAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_OCBKAGJIFII_OFFSET))(this);
	}

	::MoleMole::Battle::ProceduralAnimType IIIJGDBCKFO()
	{
		return ((::MoleMole::Battle::ProceduralAnimType(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_IIIJGDBCKFO_OFFSET))(this);
	}

	::System::Void FBHOKBLCKOP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_FBHOKBLCKOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPICODPHGGG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_KPICODPHGGG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DBECJOHDHPI(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DBECJOHDHPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DCHGHANNGEH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DCHGHANNGEH_OFFSET))(this);
	}

	::System::Void KJNDGDKINNI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_KJNDGDKINNI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NNLNJKDMNKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NNLNJKDMNKF_OFFSET))(this);
	}

	::System::Void DJCFEAOOJCE(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DJCFEAOOJCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BIPJNAEMCOI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_BIPJNAEMCOI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BMFOIJBHDCM(::MoleMole::Battle::ProceduralAnimDamperParam HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimDamperParam))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_BMFOIJBHDCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::ProceduralAnimType FOADOPBJIIL()
	{
		return ((::MoleMole::Battle::ProceduralAnimType(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_FOADOPBJIIL_OFFSET))(this);
	}

	::System::Void PHDNEKFKMBO(::MoleMole::Battle::ProceduralAnimType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimType))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_PHDNEKFKMBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Quaternion AHJOFKGGKBE()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_AHJOFKGGKBE_OFFSET))(this);
	}

	::System::Boolean DGHPFGLAOCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DGHPFGLAOCB_OFFSET))(this);
	}

	::System::Void MOAIDOBLHOK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MOAIDOBLHOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KCALEJNNIEN(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_KCALEJNNIEN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Quaternion DCENDJJINBL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_DCENDJJINBL_OFFSET))(this);
	}

	::System::Void EIELAECIPOB(::MoleMole::Battle::ProceduralAnimFixedParam HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimFixedParam))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_EIELAECIPOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GBLMGMJPOGP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_GBLMGMJPOGP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single NPHBIPIFOIP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NPHBIPIFOIP_OFFSET))(this);
	}

	::System::Void PFNCKGCKJOG(::CPFDIMOFDNB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CPFDIMOFDNB*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_PFNCKGCKJOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MFIMAINJNKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MFIMAINJNKA_OFFSET))(this);
	}

	::System::Void JDFFELMHGNG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_JDFFELMHGNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::ProceduralAnimFixedParam NDCAHKGPJJM()
	{
		return ((::MoleMole::Battle::ProceduralAnimFixedParam(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_NDCAHKGPJJM_OFFSET))(this);
	}

	::UnityEngine::Transform* LDIECGHOKBN()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_LDIECGHOKBN_OFFSET))(this);
	}

	::System::Boolean PNIAGOKDPCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_PNIAGOKDPCN_OFFSET))(this);
	}

	::System::Void CGNMCPBPAID(::MoleMole::Battle::ProceduralAnimDamperParam HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimDamperParam))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_CGNMCPBPAID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FHMPICCMJGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_FHMPICCMJGD_OFFSET))(this);
	}

	::System::Boolean HHHIHMAOMCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_HHHIHMAOMCG_OFFSET))(this);
	}

	::System::Void LFCNBBEODON(::MoleMole::Battle::ProceduralAnimFixedParam HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimFixedParam))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_LFCNBBEODON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FADLNBBDHDE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_FADLNBBDHDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::CPFDIMOFDNB* MILJBMKMIHN()
	{
		return ((::CPFDIMOFDNB*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_HFFNIOGFHEG_MILJBMKMIHN_OFFSET))(this);
	}
};
