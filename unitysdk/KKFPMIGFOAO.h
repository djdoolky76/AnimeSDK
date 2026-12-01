#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HMFKLNIKKFM;
class JCDKDPFBJEG;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class ZipLineSubSystem; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define KKFPMIGFOAO_AAKFDHHKEMA_OFFSET UNITYSDK_OFFSET(0x19739B30)
#define KKFPMIGFOAO_AJJBDKHDPLE_OFFSET UNITYSDK_OFFSET(0x1973B680)
#define KKFPMIGFOAO_AKPBDDNKAKO_OFFSET UNITYSDK_OFFSET(0x1973DA70)
#define KKFPMIGFOAO_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1973B4B0)
#define KKFPMIGFOAO_BLANALANMBJ_OFFSET UNITYSDK_OFFSET(0x1973B3E0)
#define KKFPMIGFOAO_BMPLBIJDFCM_OFFSET UNITYSDK_OFFSET(0x1973A7A0)
#define KKFPMIGFOAO_BNOOLFDALGO_OFFSET UNITYSDK_OFFSET(0x1973B3B0)
#define KKFPMIGFOAO_CELBHOJCOJI_OFFSET UNITYSDK_OFFSET(0x1973B3A0)
#define KKFPMIGFOAO_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x19738810)
#define KKFPMIGFOAO_CIPDMNHNGNL_OFFSET UNITYSDK_OFFSET(0x1973ABB0)
#define KKFPMIGFOAO_DECLIMMMPEG_OFFSET UNITYSDK_OFFSET(0x1973C700)
#define KKFPMIGFOAO_DKHBEFDELKK_OFFSET UNITYSDK_OFFSET(0x1973DEB0)
#define KKFPMIGFOAO_DMFAFGIKCJG_OFFSET UNITYSDK_OFFSET(0x1973C620)
#define KKFPMIGFOAO_DNDGEJLNPJJ_OFFSET UNITYSDK_OFFSET(0x19739ED0)
#define KKFPMIGFOAO_EFOFGMGFJCM_OFFSET UNITYSDK_OFFSET(0x1973A7C0)
#define KKFPMIGFOAO_EJBDDDILPCM_OFFSET UNITYSDK_OFFSET(0x1973B540)
#define KKFPMIGFOAO_FAAPKBNBBML_OFFSET UNITYSDK_OFFSET(0x1973C200)
#define KKFPMIGFOAO_FALDIOODIIE_OFFSET UNITYSDK_OFFSET(0x1973BC30)
#define KKFPMIGFOAO_FCDMJJEDHGA_OFFSET UNITYSDK_OFFSET(0x1973E150)
#define KKFPMIGFOAO_FDIKKKKDIGK_OFFSET UNITYSDK_OFFSET(0x1973B200)
#define KKFPMIGFOAO_FDKFBBKICCF_OFFSET UNITYSDK_OFFSET(0x1973D6C0)
#define KKFPMIGFOAO_FGPMCDEMGKH_OFFSET UNITYSDK_OFFSET(0x197397B0)
#define KKFPMIGFOAO_FJMMDPNHIDD_OFFSET UNITYSDK_OFFSET(0x1973B490)
#define KKFPMIGFOAO_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x1973C890)
#define KKFPMIGFOAO_FMMFIJHKDDL_OFFSET UNITYSDK_OFFSET(0x1973C9B0)
#define KKFPMIGFOAO_FNDFFACMIJO_OFFSET UNITYSDK_OFFSET(0x1973C520)
#define KKFPMIGFOAO_FOBNDEBJPOO_OFFSET UNITYSDK_OFFSET(0x1973E050)
#define KKFPMIGFOAO_FPMEHAOLOBI_OFFSET UNITYSDK_OFFSET(0x1973C8B0)
#define KKFPMIGFOAO_GFFDBNOADOB_OFFSET UNITYSDK_OFFSET(0x1973C210)
#define KKFPMIGFOAO_GJJEEAMMBGM_OFFSET UNITYSDK_OFFSET(0x197398C0)
#define KKFPMIGFOAO_GNHMPHFJHNB_OFFSET UNITYSDK_OFFSET(0x1973AE50)
#define KKFPMIGFOAO_HGCIGBPFMED_OFFSET UNITYSDK_OFFSET(0x1973A0C0)
#define KKFPMIGFOAO_HGNFLMDEKMI_OFFSET UNITYSDK_OFFSET(0x1973D2A0)
#define KKFPMIGFOAO_IANJDFHDBKA_OFFSET UNITYSDK_OFFSET(0x1973B3C0)
#define KKFPMIGFOAO_ICAGNPDOPPH_OFFSET UNITYSDK_OFFSET(0x1973B550)
#define KKFPMIGFOAO_IPPCDDPONHL_OFFSET UNITYSDK_OFFSET(0x197398B0)
#define KKFPMIGFOAO_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x1973AE40)
#define KKFPMIGFOAO_JBGCKHKBFEC_OFFSET UNITYSDK_OFFSET(0x1973B3D0)
#define KKFPMIGFOAO_JFFPOEHBINJ_OFFSET UNITYSDK_OFFSET(0x1973BEB0)
#define KKFPMIGFOAO_JMBGBLBPHFK_OFFSET UNITYSDK_OFFSET(0x1973C9A0)
#define KKFPMIGFOAO_JPIANANJPAK_OFFSET UNITYSDK_OFFSET(0x1973B670)
#define KKFPMIGFOAO_KFPJFGGLIPI_OFFSET UNITYSDK_OFFSET(0x1973ABC0)
#define KKFPMIGFOAO_KMGCMIIKAJD_OFFSET UNITYSDK_OFFSET(0x1973D6D0)
#define KKFPMIGFOAO_KMHNENEMCJA_OFFSET UNITYSDK_OFFSET(0x1973B4A0)
#define KKFPMIGFOAO_KOHEHFMDHAB_OFFSET UNITYSDK_OFFSET(0x1973A790)
#define KKFPMIGFOAO_LAIDMHGBCIO_OFFSET UNITYSDK_OFFSET(0x19739FE0)
#define KKFPMIGFOAO_LCBDHJEIIEE_OFFSET UNITYSDK_OFFSET(0x1973A270)
#define KKFPMIGFOAO_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x19738DA0)
#define KKFPMIGFOAO_LEGBCDAPBBA_OFFSET UNITYSDK_OFFSET(0x1973C8A0)
#define KKFPMIGFOAO_LELDFNFPJJD_OFFSET UNITYSDK_OFFSET(0x1973BF90)
#define KKFPMIGFOAO_LGNNDBMNEEP_OFFSET UNITYSDK_OFFSET(0x197398A0)
#define KKFPMIGFOAO_MCIDNDDKFKI_OFFSET UNITYSDK_OFFSET(0x1973A7B0)
#define KKFPMIGFOAO_MFFAMDPKCBO_OFFSET UNITYSDK_OFFSET(0x1973C430)
#define KKFPMIGFOAO_MFGKNNOOPOF_OFFSET UNITYSDK_OFFSET(0x1973E660)
#define KKFPMIGFOAO_NACDJKKNGJL_OFFSET UNITYSDK_OFFSET(0x19739FD0)
#define KKFPMIGFOAO_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x1973B400)
#define KKFPMIGFOAO_OCAJCFDLDOM_OFFSET UNITYSDK_OFFSET(0x1973B3F0)
#define KKFPMIGFOAO_OCEFOFBIFNL_OFFSET UNITYSDK_OFFSET(0x1973B690)
#define KKFPMIGFOAO_PDNODDAFIGB_OFFSET UNITYSDK_OFFSET(0x19739EE0)
#define KKFPMIGFOAO_PGBJAPELOCC_OFFSET UNITYSDK_OFFSET(0x1973A260)
#define KKFPMIGFOAO_PHMIGANAAEN_OFFSET UNITYSDK_OFFSET(0x1973C530)
#define KKFPMIGFOAO_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1973CB50)
#define KKFPMIGFOAO_PNHFHPLFGNH_OFFSET UNITYSDK_OFFSET(0x1973E140)
#define KKFPMIGFOAO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19738630)
#define KKFPMIGFOAO__CTOR_OFFSET UNITYSDK_OFFSET(0x19739760)

inline static constexpr unsigned int KKFPMIGFOAO_TypeDefinitionIndex = 54780;

class KKFPMIGFOAO : public ::DPIOKDHLOJJ
{
public:
	::IPPLCLPPPNI_1<::MoleMole::ZipLineSubSystem*>* _POOHAPEPHPB_k__BackingField; // 0x50
	::OFFOKECEPFF_1<::UnityEngine::Quaternion>* _AIDEFDJGPPI_k__BackingField; // 0x58
	::UnityEngine::RectTransform* GFPNMPGFPGL; // 0x60
	::IPPLCLPPPNI_1<::System::Boolean>* _JMGHMOHKPOF_k__BackingField; // 0x68
	::IPPLCLPPPNI_1<::System::Boolean>* _BKGDEMEDEDD_k__BackingField; // 0x70
	::OFFOKECEPFF_1<::System::Nullable_1<::UnityEngine::Vector3>>* _HKJMLIHLGJN_k__BackingField; // 0x78
	::IPPLCLPPPNI_1<::UnityEngine::Quaternion>* _AJMDDMDOPLA_k__BackingField; // 0x80
	::OFFOKECEPFF_1<::System::Boolean>* _GEDNILEDJDL_k__BackingField; // 0x88
	::IPPLCLPPPNI_1<::System::Int32>* _CDJPGHJKOCE_k__BackingField; // 0x90
	::IPPLCLPPPNI_1<::System::Boolean>* _KDPNKAJHEPI_k__BackingField; // 0x98
	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* _HOCOAALGEAF_k__BackingField; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* _MGMGGIMIPNB_k__BackingField; // 0xA8
	::JCDKDPFBJEG* NENAKEFNIAO; // 0xB0
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0xB8
	::OFFOKECEPFF_1<::System::Object*>* _EGMDLLIBBHL_k__BackingField; // 0xC0
	::IPPLCLPPPNI_1<::System::Single>* _PJAPCDBEKNL_k__BackingField; // 0xC8
	::UnityEngine::Camera* LHHMEDPCPOC; // 0xD0
	::MoleMole::EntityHandle EIMGGMHLELD; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Boolean FGPMCDEMGKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FGPMCDEMGKH_OFFSET))(this);
	}

	::System::Void LGNNDBMNEEP(::IPPLCLPPPNI_1<::UnityEngine::Quaternion>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LGNNDBMNEEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IPPCDDPONHL(::IPPLCLPPPNI_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_IPPCDDPONHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GJJEEAMMBGM(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_GJJEEAMMBGM_OFFSET))(this, OOFOCBNMLHG);
	}

	::OFFOKECEPFF_1<::System::Object*>* DNDGEJLNPJJ()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_DNDGEJLNPJJ_OFFSET))(this);
	}

	::System::Void PDNODDAFIGB(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_PDNODDAFIGB_OFFSET))(this, OOFOCBNMLHG);
	}

	::IPPLCLPPPNI_1<::MoleMole::ZipLineSubSystem*>* NACDJKKNGJL()
	{
		return ((::IPPLCLPPPNI_1<::MoleMole::ZipLineSubSystem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_NACDJKKNGJL_OFFSET))(this);
	}

	::UnityEngine::Camera* LAIDMHGBCIO()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LAIDMHGBCIO_OFFSET))(this);
	}

	::MoleMole::InputLogicEventType HGCIGBPFMED()
	{
		return ((::MoleMole::InputLogicEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_HGCIGBPFMED_OFFSET))(this);
	}

	::System::Void PGBJAPELOCC(::OFFOKECEPFF_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_PGBJAPELOCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LCBDHJEIIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LCBDHJEIIEE_OFFSET))(this);
	}

	::System::Void KOHEHFMDHAB(::OFFOKECEPFF_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_KOHEHFMDHAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Boolean>* BMPLBIJDFCM()
	{
		return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_BMPLBIJDFCM_OFFSET))(this);
	}

	::System::Void MCIDNDDKFKI(::IPPLCLPPPNI_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Single>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_MCIDNDDKFKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 EFOFGMGFJCM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_EFOFGMGFJCM_OFFSET))(this);
	}

	::System::Void CIPDMNHNGNL(::IPPLCLPPPNI_1<::MoleMole::ZipLineSubSystem*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::MoleMole::ZipLineSubSystem*>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_CIPDMNHNGNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AAKFDHHKEMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_AAKFDHHKEMA_OFFSET))(this);
	}

	::System::Boolean KFPJFGGLIPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_KFPJFGGLIPI_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_JBCIPGHCLLC_OFFSET))(this);
	}

	::UnityEngine::Vector3 GNHMPHFJHNB(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Vector3 JNEBCFKKGFO, ::UnityEngine::Vector2 LLFBCAOLLHJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_GNHMPHFJHNB_OFFSET))(this, FAMGHBDOHFM, JNEBCFKKGFO, LLFBCAOLLHJ);
	}

	::IPPLCLPPPNI_1<::UnityEngine::Vector3>* CELBHOJCOJI()
	{
		return ((::IPPLCLPPPNI_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_CELBHOJCOJI_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Int32>* BNOOLFDALGO()
	{
		return ((::IPPLCLPPPNI_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_BNOOLFDALGO_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Boolean>* IANJDFHDBKA()
	{
		return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_IANJDFHDBKA_OFFSET))(this);
	}

	::System::Void JBGCKHKBFEC(::OFFOKECEPFF_1<::System::Nullable_1<::UnityEngine::Vector3>>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::UnityEngine::Vector3>>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_JBGCKHKBFEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLANALANMBJ(::OFFOKECEPFF_1<::UnityEngine::Quaternion>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_BLANALANMBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Camera* FDIKKKKDIGK()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FDIKKKKDIGK_OFFSET))(this);
	}

	::System::Void OCAJCFDLDOM(::IPPLCLPPPNI_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_OCAJCFDLDOM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_NPMKKNOLEGM_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Boolean>* FJMMDPNHIDD()
	{
		return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FJMMDPNHIDD_OFFSET))(this);
	}

	::System::Void KMHNENEMCJA(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_KMHNENEMCJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void EJBDDDILPCM(::IPPLCLPPPNI_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_EJBDDDILPCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIControllerContextBase* ICAGNPDOPPH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_ICAGNPDOPPH_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::UnityEngine::Quaternion>* JPIANANJPAK()
	{
		return ((::OFFOKECEPFF_1<::UnityEngine::Quaternion>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_JPIANANJPAK_OFFSET))(this);
	}

	::System::Void AJJBDKHDPLE(::IPPLCLPPPNI_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_AJJBDKHDPLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector2 OCEFOFBIFNL()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_OCEFOFBIFNL_OFFSET))(this);
	}

	::System::Void FALDIOODIIE(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FALDIOODIIE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Single JFFPOEHBINJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_JFFPOEHBINJ_OFFSET))(this);
	}

	::System::Void LELDFNFPJJD(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LELDFNFPJJD_OFFSET))(this, OOFOCBNMLHG);
	}

	::IPPLCLPPPNI_1<::UnityEngine::Quaternion>* FAAPKBNBBML()
	{
		return ((::IPPLCLPPPNI_1<::UnityEngine::Quaternion>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FAAPKBNBBML_OFFSET))(this);
	}

	::System::Boolean GFFDBNOADOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_GFFDBNOADOB_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Single>* FNDFFACMIJO()
	{
		return ((::IPPLCLPPPNI_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FNDFFACMIJO_OFFSET))(this);
	}

	::UnityEngine::Quaternion PHMIGANAAEN()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_PHMIGANAAEN_OFFSET))(this);
	}

	::System::Boolean DMFAFGIKCJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_DMFAFGIKCJG_OFFSET))(this);
	}

	::System::Boolean DECLIMMMPEG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_DECLIMMMPEG_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::System::Boolean>* LEGBCDAPBBA()
	{
		return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_LEGBCDAPBBA_OFFSET))(this);
	}

	::System::Boolean FPMEHAOLOBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FPMEHAOLOBI_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Nullable_1<::UnityEngine::Vector3>>* JMBGBLBPHFK()
	{
		return ((::OFFOKECEPFF_1<::System::Nullable_1<::UnityEngine::Vector3>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_JMBGBLBPHFK_OFFSET))(this);
	}

	::System::Boolean FMMFIJHKDDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FMMFIJHKDDL_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::Object*> HGNFLMDEKMI()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_HGNFLMDEKMI_OFFSET))(this);
	}

	::System::Void FDKFBBKICCF(::IPPLCLPPPNI_1<::UnityEngine::Vector3>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FDKFBBKICCF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MFFAMDPKCBO(::UnityEngine::Camera* LPCGOFLANME, ::UnityEngine::Vector3 KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_MFFAMDPKCBO_OFFSET))(this, LPCGOFLANME, KDGLIEKCDJB);
	}

	::System::Boolean KMGCMIIKAJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_KMGCMIIKAJD_OFFSET))(this);
	}

	::UnityEngine::Vector3 AKPBDDNKAKO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_AKPBDDNKAKO_OFFSET))(this);
	}

	::MoleMole::InputLogicEventType DKHBEFDELKK()
	{
		return ((::MoleMole::InputLogicEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_DKHBEFDELKK_OFFSET))(this);
	}

	::System::Boolean FOBNDEBJPOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FOBNDEBJPOO_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Boolean>* PNHFHPLFGNH()
	{
		return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_PNHFHPLFGNH_OFFSET))(this);
	}

	::System::Single FCDMJJEDHGA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_FCDMJJEDHGA_OFFSET))(this);
	}

	::System::Boolean MFGKNNOOPOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO_MFGKNNOOPOF_OFFSET))(this);
	}
};
