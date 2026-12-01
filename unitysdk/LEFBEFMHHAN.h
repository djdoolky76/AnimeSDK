#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/HOCCMEPPBBO.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/LEFBEFMHHAN_CCBJIHFIPGM.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEFBEFMHHAN_AIDOKCCNKEL_OFFSET UNITYSDK_OFFSET(0x16808530)
#define LEFBEFMHHAN_AKAMIIPNAFL_OFFSET UNITYSDK_OFFSET(0x16808B30)
#define LEFBEFMHHAN_ALHKMPIDPGD_OFFSET UNITYSDK_OFFSET(0x16809DC0)
#define LEFBEFMHHAN_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1680A460)
#define LEFBEFMHHAN_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x1680A330)
#define LEFBEFMHHAN_CFOKHEGOJHM_OFFSET UNITYSDK_OFFSET(0x1680A470)
#define LEFBEFMHHAN_DKOKFKDPAKA_OFFSET UNITYSDK_OFFSET(0x16809880)
#define LEFBEFMHHAN_DOCGHKAJPLE_OFFSET UNITYSDK_OFFSET(0x16808E50)
#define LEFBEFMHHAN_EFAELKMPKIF_OFFSET UNITYSDK_OFFSET(0x16809BB0)
#define LEFBEFMHHAN_EKBKCEKKJHN_OFFSET UNITYSDK_OFFSET(0x1680A000)
#define LEFBEFMHHAN_EMDDEKGBKDO_OFFSET UNITYSDK_OFFSET(0x1680A4D0)
#define LEFBEFMHHAN_FKEAKFHHNPK_OFFSET UNITYSDK_OFFSET(0x16806DB0)
#define LEFBEFMHHAN_GAIPBNNHDLP_OFFSET UNITYSDK_OFFSET(0x16808C90)
#define LEFBEFMHHAN_GAOPIOIJLDL_OFFSET UNITYSDK_OFFSET(0x16808950)
#define LEFBEFMHHAN_HBNKDAKEHOG_OFFSET UNITYSDK_OFFSET(0x168098F0)
#define LEFBEFMHHAN_HIEGPGOEOBE_OFFSET UNITYSDK_OFFSET(0x16809B10)
#define LEFBEFMHHAN_HPPINAHJMNI_OFFSET UNITYSDK_OFFSET(0x16809120)
#define LEFBEFMHHAN_IAAILKAHLFO_OFFSET UNITYSDK_OFFSET(0x16807220)
#define LEFBEFMHHAN_ICIKPCIIMIM_OFFSET UNITYSDK_OFFSET(0x16806F70)
#define LEFBEFMHHAN_IINFKCPMGEI_OFFSET UNITYSDK_OFFSET(0x16806E10)
#define LEFBEFMHHAN_IJFJKIMIILA_OFFSET UNITYSDK_OFFSET(0x1680A680)
#define LEFBEFMHHAN_INHECBPIEMK_OFFSET UNITYSDK_OFFSET(0x16807460)
#define LEFBEFMHHAN_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x168078C0)
#define LEFBEFMHHAN_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x16808760)
#define LEFBEFMHHAN_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x168099E0)
#define LEFBEFMHHAN_KPEKBOPJAAK_OFFSET UNITYSDK_OFFSET(0x16809550)
#define LEFBEFMHHAN_LEDIFLBJJHO_OFFSET UNITYSDK_OFFSET(0x1680A3A0)
#define LEFBEFMHHAN_LNLODDCEEPN_OFFSET UNITYSDK_OFFSET(0x16808640)
#define LEFBEFMHHAN_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x16808B20)
#define LEFBEFMHHAN_MGILIIFMNGI_OFFSET UNITYSDK_OFFSET(0x1680A710)
#define LEFBEFMHHAN_MIBGOMNHKGL_OFFSET UNITYSDK_OFFSET(0x168096A0)
#define LEFBEFMHHAN_MOCALGEOOIN_OFFSET UNITYSDK_OFFSET(0x16809C80)
#define LEFBEFMHHAN_NBNPFJCPFNI_OFFSET UNITYSDK_OFFSET(0x168089D0)
#define LEFBEFMHHAN_NIOAMIPBJIF_OFFSET UNITYSDK_OFFSET(0x168087C0)
#define LEFBEFMHHAN_OCJBHDLCEGJ_OFFSET UNITYSDK_OFFSET(0x168091D0)
#define LEFBEFMHHAN_ODJNFKBANDH_OFFSET UNITYSDK_OFFSET(0x1680A340)
#define LEFBEFMHHAN_ONATTACH_OFFSET UNITYSDK_OFFSET(0x16806C60)
#define LEFBEFMHHAN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16807180)
#define LEFBEFMHHAN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16806CA0)
#define LEFBEFMHHAN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x16807580)
#define LEFBEFMHHAN_PEKABFBJFBP_OFFSET UNITYSDK_OFFSET(0x1680A210)
#define LEFBEFMHHAN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x168099D0)
#define LEFBEFMHHAN_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x168077F0)
#define LEFBEFMHHAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x168075E0)
#define LEFBEFMHHAN__CTOR_OFFSET UNITYSDK_OFFSET(0x168084F0)

inline static constexpr unsigned int LEFBEFMHHAN_TypeDefinitionIndex = 61023;

class LEFBEFMHHAN
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_PJHDIKDAADF()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x4F610);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_NJMHAOKDBGG()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x4F618);
	}
	static ::System::Int32* StaticGet_LKDOGNFAEDL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13500);
	}
	static ::System::Int32* StaticGet_DFFIOOFDEIH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13504);
	}
	static ::System::Boolean* StaticGet_FCMGNIFIPNP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13508);
	}
	static ::System::Boolean* StaticGet_GNGBJKPJJCA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13509);
	}
	static ::System::Single* StaticGet_ENJAKHLOMKL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x1350C);
	}
	static ::System::Int32* StaticGet_DAFBDENFFIK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13510);
	}
	static ::UnityEngine::Vector3* StaticGet_BCPNHJKCILI()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(LEFBEFMHHAN_TypeDefinitionIndex)->GetStaticField(0x13514);
	}
	// static const ::System::Int32 LNOKBMHHHJG = 0x7FFFFFFF; // 0x0
	// static const ::System::Single GOMPHGMDJKN; // 0x0
	::MoleMole::EntityHandle HFMHEOFEOEM; // 0x28
	::System::String* NHFBFKDJCDG; // 0x38
	::System::Int32 JFGALPCIPOO; // 0x40
	::System::Int32 ONMFNOKEPCO; // 0x44
	::System::Boolean EMNCJOHGFNI; // 0x48
	::System::Boolean JOEGCNMMFHD; // 0x49
	::System::Byte _padding0[0x2];
	::HOCCMEPPBBO DIKPHGNCOJH; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ONATTACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void JAOHJCHNKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_JAOHJCHNKDE_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NIOAMIPBJIF(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB, ::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_NIOAMIPBJIF_OFFSET))(GLOKBHBFPLB, FAMHCMKDHNF);
	}

	static ::System::Void GAOPIOIJLDL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_GAOPIOIJLDL_OFFSET))();
	}

	static ::System::Void NBNPFJCPFNI(::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB, ::LEFBEFMHHAN_CCBJIHFIPGM HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::LEFBEFMHHAN_CCBJIHFIPGM))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_NBNPFJCPFNI_OFFSET))(EBEEDANBBPB, HFEKEOAHPJP);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_MBBEMCLONGF_OFFSET))(this);
	}

	static ::System::Void AKAMIIPNAFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_AKAMIIPNAFL_OFFSET))();
	}

	static ::System::Void ICIKPCIIMIM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ICIKPCIIMIM_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid DKOKFKDPAKA(::System::Int32 LKPLLCPOEFH)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_DKOKFKDPAKA_OFFSET))(LKPLLCPOEFH);
	}

	::System::Void INHECBPIEMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_INHECBPIEMK_OFFSET))(this);
	}

	static ::System::Void GAIPBNNHDLP(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB, ::System::Boolean NPFMLJPBMKA)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_GAIPBNNHDLP_OFFSET))(GLOKBHBFPLB, NPFMLJPBMKA);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::System::Void KLLOOFOFLKO(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::EntityHandle BIACNDJBPCP, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_KLLOOFOFLKO_OFFSET))(GKLLGGAELNG, BIACNDJBPCP, PLNCEOANOJJ);
	}

	static ::System::Void HIEGPGOEOBE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_HIEGPGOEOBE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void KPEKBOPJAAK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_KPEKBOPJAAK_OFFSET))();
	}

	static ::System::Void DOCGHKAJPLE(::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_DOCGHKAJPLE_OFFSET))(EBEEDANBBPB);
	}

	::System::Void LNLODDCEEPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_LNLODDCEEPN_OFFSET))(this);
	}

	static ::System::Boolean EFAELKMPKIF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_EFAELKMPKIF_OFFSET))();
	}

	static ::System::Int32 ALHKMPIDPGD(::LEFBEFMHHAN_CCBJIHFIPGM PCFDCCAFEGO, ::LEFBEFMHHAN_CCBJIHFIPGM MDIDIAOPKEI, ::UnityEngine::Vector3 KHBFGEFMEAJ)
	{
		return ((::System::Int32(*)(::LEFBEFMHHAN_CCBJIHFIPGM, ::LEFBEFMHHAN_CCBJIHFIPGM, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ALHKMPIDPGD_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, KHBFGEFMEAJ);
	}

	static ::System::Boolean FKEAKFHHNPK(::LEFBEFMHHAN* FDFGJKEHCEN)
	{
		return ((::System::Boolean(*)(::LEFBEFMHHAN*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_FKEAKFHHNPK_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Boolean EKBKCEKKJHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_EKBKCEKKJHN_OFFSET))();
	}

	static ::System::Boolean PEKABFBJFBP(::UnityEngine::Vector3& KHBFGEFMEAJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_PEKABFBJFBP_OFFSET))(KHBFGEFMEAJ);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void IAAILKAHLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_IAAILKAHLFO_OFFSET))(this);
	}

	::System::Void IINFKCPMGEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_IINFKCPMGEI_OFFSET))(this);
	}

	static ::System::Void MOCALGEOOIN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_MOCALGEOOIN_OFFSET))();
	}

	::System::Void AIDOKCCNKEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_AIDOKCCNKEL_OFFSET))(this);
	}

	static ::System::Int32 ODJNFKBANDH()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ODJNFKBANDH_OFFSET))();
	}

	static ::System::Void MIBGOMNHKGL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_MIBGOMNHKGL_OFFSET))();
	}

	static ::System::Void LEDIFLBJJHO(::UnityEngine::Vector3 KHBFGEFMEAJ)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_LEDIFLBJJHO_OFFSET))(KHBFGEFMEAJ);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_ALNPHNFEABH_OFFSET))(this);
	}

	static ::System::Int32 HPPINAHJMNI()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_HPPINAHJMNI_OFFSET))();
	}

	static ::System::Single CFOKHEGOJHM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + LEFBEFMHHAN_CFOKHEGOJHM_OFFSET))();
	}

	static ::System::Void OCJBHDLCEGJ(::System::Int32 LDPJLFMLDPM)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_OCJBHDLCEGJ_OFFSET))(LDPJLFMLDPM);
	}

	::System::Void EMDDEKGBKDO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_EMDDEKGBKDO_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void IJFJKIMIILA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_IJFJKIMIILA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Int32 MGILIIFMNGI(::LEFBEFMHHAN_CCBJIHFIPGM PCFDCCAFEGO, ::LEFBEFMHHAN_CCBJIHFIPGM MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::LEFBEFMHHAN_CCBJIHFIPGM, ::LEFBEFMHHAN_CCBJIHFIPGM))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_MGILIIFMNGI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Void HBNKDAKEHOG(::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB, ::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_HBNKDAKEHOG_OFFSET))(EBEEDANBBPB, GLOKBHBFPLB);
	}
};
