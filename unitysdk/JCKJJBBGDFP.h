#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JLHLFBPGJEG;
class MPKJEKKDLLK;
class NIIOFIBHEMD;
class OGAAOLMGEIL;
class PEDKAJOLAJH;
namespace MoleMole::DisplayCase { class DisplayGroupItemData; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define JCKJJBBGDFP_ABEBACJEPFJ_OFFSET UNITYSDK_OFFSET(0x19EC1240)
#define JCKJJBBGDFP_ACCDECDIDII_OFFSET UNITYSDK_OFFSET(0x19EC0590)
#define JCKJJBBGDFP_AOAGCKMJEAA_1_OFFSET UNITYSDK_OFFSET(0x19EBF3B0)
#define JCKJJBBGDFP_AOAGCKMJEAA_OFFSET UNITYSDK_OFFSET(0x19EC0E60)
#define JCKJJBBGDFP_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x19EC17E0)
#define JCKJJBBGDFP_CNPPBGHOAPP_OFFSET UNITYSDK_OFFSET(0x19EBF740)
#define JCKJJBBGDFP_EKGCKLBJDEC_OFFSET UNITYSDK_OFFSET(0x19EBF6F0)
#define JCKJJBBGDFP_EMDJBMGLMAD_OFFSET UNITYSDK_OFFSET(0x19EBF5D0)
#define JCKJJBBGDFP_EOLIBDEEALN_OFFSET UNITYSDK_OFFSET(0x19EC1710)
#define JCKJJBBGDFP_FCCMMLIJCHC_1_OFFSET UNITYSDK_OFFSET(0x19EC0CF0)
#define JCKJJBBGDFP_FCCMMLIJCHC_OFFSET UNITYSDK_OFFSET(0x19EBF000)
#define JCKJJBBGDFP_FHIEFOPKKNM_OFFSET UNITYSDK_OFFSET(0x19EBE5F0)
#define JCKJJBBGDFP_FNAJGJPLDOA_OFFSET UNITYSDK_OFFSET(0x19EBE440)
#define JCKJJBBGDFP_HBFONCCNLBF_OFFSET UNITYSDK_OFFSET(0x19EBFB90)
#define JCKJJBBGDFP_HOEBOJHNNOJ_OFFSET UNITYSDK_OFFSET(0x19EC05A0)
#define JCKJJBBGDFP_IANMAMDACJM_OFFSET UNITYSDK_OFFSET(0x19EC1060)
#define JCKJJBBGDFP_IGANINJOCID_OFFSET UNITYSDK_OFFSET(0x19EC13C0)
#define JCKJJBBGDFP_JLGLKGBJACC_OFFSET UNITYSDK_OFFSET(0x19EC00C0)
#define JCKJJBBGDFP_KHDDMMKAKMJ_OFFSET UNITYSDK_OFFSET(0x19EC0D70)
#define JCKJJBBGDFP_LFMNBGOKEAE_OFFSET UNITYSDK_OFFSET(0x19EC06E0)
#define JCKJJBBGDFP_LHMAOMICEMJ_OFFSET UNITYSDK_OFFSET(0x19EC1B20)
#define JCKJJBBGDFP_MBDMAFNMPAP_OFFSET UNITYSDK_OFFSET(0x19EC0A80)
#define JCKJJBBGDFP_MBOGOKABLAF_OFFSET UNITYSDK_OFFSET(0x19EBEA00)
#define JCKJJBBGDFP_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x19EC0500)
#define JCKJJBBGDFP_MMAGPLMMGGI_OFFSET UNITYSDK_OFFSET(0x19EC0C30)
#define JCKJJBBGDFP_NHMEJLAHKDC_OFFSET UNITYSDK_OFFSET(0x19EC0390)
#define JCKJJBBGDFP_OAHPEFLEPNN_OFFSET UNITYSDK_OFFSET(0x19EBECD0)
#define JCKJJBBGDFP_OHDOALAPKMB_OFFSET UNITYSDK_OFFSET(0x19EBEA50)
#define JCKJJBBGDFP_ONFGELKJLBA_OFFSET UNITYSDK_OFFSET(0x19EC1870)
#define JCKJJBBGDFP_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x19EBE210)
#define JCKJJBBGDFP_ONSTART_OFFSET UNITYSDK_OFFSET(0x19EBE030)
#define JCKJJBBGDFP_OOLCJJLHPCO_OFFSET UNITYSDK_OFFSET(0x19EBE660)
#define JCKJJBBGDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x19EBE5E0)

inline static constexpr unsigned int JCKJJBBGDFP_TypeDefinitionIndex = 40615;

class JCKJJBBGDFP : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::JLHLFBPGJEG*>* LEEDOGHLFMN; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* LCDNJPAJFEJ; // 0x20
	::UnityEngine::Transform* HDKCJOMMBFN; // 0x28
	::System::Boolean DKCAMCNCCPG; // 0x30
	::System::Byte _padding0[0x3];
	::UnityEngine::Bounds HPCGABCGNCM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void FHIEFOPKKNM(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_FHIEFOPKKNM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void OOLCJJLHPCO(::System::Collections::Generic::List_1<::PEDKAJOLAJH*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PEDKAJOLAJH*>*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_OOLCJJLHPCO_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void MBOGOKABLAF(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_MBOGOKABLAF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Int32 OAHPEFLEPNN(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_OAHPEFLEPNN_OFFSET))(this, LODGKPNOLLI);
	}

	::System::Boolean FCCMMLIJCHC(::UnityEngine::Ray DPMCNOEBAOK, ::UnityEngine::Vector3& PKMEKKBPPLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Ray, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_FCCMMLIJCHC_OFFSET))(this, DPMCNOEBAOK, PKMEKKBPPLL);
	}

	::System::Void OHDOALAPKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_OHDOALAPKMB_OFFSET))(this);
	}

	::System::Void EMDJBMGLMAD(::JLHLFBPGJEG* JCACBMCIHFB, ::MoleMole::DisplayCase::DisplayGroupItemData* MHECKAGAAKD, ::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::JLHLFBPGJEG*, ::MoleMole::DisplayCase::DisplayGroupItemData*, ::System::Action*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_EMDJBMGLMAD_OFFSET))(this, JCACBMCIHFB, MHECKAGAAKD, IBMFCDDPEBO);
	}

	::System::Void EKGCKLBJDEC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_EKGCKLBJDEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HBFONCCNLBF(::UnityEngine::Ray DPMCNOEBAOK, ::OGAAOLMGEIL*& CKHFIIMFBAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Ray, ::OGAAOLMGEIL*&))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_HBFONCCNLBF_OFFSET))(this, DPMCNOEBAOK, CKHFIIMFBAH);
	}

	::MPKJEKKDLLK* JLGLKGBJACC()
	{
		return ((::MPKJEKKDLLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_JLGLKGBJACC_OFFSET))(this);
	}

	::System::Void CNPPBGHOAPP(::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_CNPPBGHOAPP_OFFSET))(this, HONEKJNEPIC);
	}

	::System::Void NHMEJLAHKDC(::MoleMole::DisplayCase::DisplayGroupItemData* JCACBMCIHFB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::DisplayCase::DisplayGroupItemData*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_NHMEJLAHKDC_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Boolean ACCDECDIDII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_ACCDECDIDII_OFFSET))(this);
	}

	::System::Void HOEBOJHNNOJ(::System::Int32 CNPPJGCHNJK, ::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_HOEBOJHNNOJ_OFFSET))(this, CNPPJGCHNJK, IBMFCDDPEBO);
	}

	::System::Void MBDMAFNMPAP(::NIIOFIBHEMD* EPECJNGCGEA, ::System::Int32 CNPPJGCHNJK, ::System::Boolean BOHOFBNOFPI, ::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::NIIOFIBHEMD*, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_MBDMAFNMPAP_OFFSET))(this, EPECJNGCGEA, CNPPJGCHNJK, BOHOFBNOFPI, IBMFCDDPEBO);
	}

	::System::Void MMAGPLMMGGI(::System::Boolean NIHDJOCGNKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_MMAGPLMMGGI_OFFSET))(this, NIHDJOCGNKB);
	}

	::System::Boolean FCCMMLIJCHC_1(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_FCCMMLIJCHC_1_OFFSET))(this, JOMFADIEDAC);
	}

	::System::Void KHDDMMKAKMJ(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_KHDDMMKAKMJ_OFFSET))(this, IGDADEKCFMG);
	}

	::JLHLFBPGJEG* AOAGCKMJEAA(::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::JLHLFBPGJEG*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AOAGCKMJEAA_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Boolean IANMAMDACJM(::UnityEngine::Vector3 GIKMFNIBIMG, ::System::Int32 LODGKPNOLLI, ::OGAAOLMGEIL*& AKGOMHMOKOC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32, ::OGAAOLMGEIL*&))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_IANMAMDACJM_OFFSET))(this, GIKMFNIBIMG, LODGKPNOLLI, AKGOMHMOKOC);
	}

	::System::Void FNAJGJPLDOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_FNAJGJPLDOA_OFFSET))(this);
	}

	::System::Void ABEBACJEPFJ(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_ABEBACJEPFJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::UnityEngine::Vector2 IGANINJOCID()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_IGANINJOCID_OFFSET))(this);
	}

	::JLHLFBPGJEG* EOLIBDEEALN(::System::Int32 EDLHIBBHHIK)
	{
		return ((::JLHLFBPGJEG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_EOLIBDEEALN_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void LFMNBGOKEAE(::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayGroupItemData*>* IKBLCBEPBGC, ::System::Boolean AAABMDAHHDF, ::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayGroupItemData*>*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_LFMNBGOKEAE_OFFSET))(this, IKBLCBEPBGC, AAABMDAHHDF, IBMFCDDPEBO);
	}

	::JLHLFBPGJEG* AOAGCKMJEAA_1(::UnityEngine::Ray DPMCNOEBAOK)
	{
		return ((::JLHLFBPGJEG*(*)(::PVOID, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AOAGCKMJEAA_1_OFFSET))(this, DPMCNOEBAOK);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void ONFGELKJLBA(::System::Action* PJJCLAODKAD, ::System::Action* GGLIFLCPICC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_ONFGELKJLBA_OFFSET))(this, PJJCLAODKAD, GGLIFLCPICC);
	}

	::System::Boolean LHMAOMICEMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_LHMAOMICEMJ_OFFSET))(this);
	}
};
