#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/EHJNBBDPPGG.h"
#include "unitysdk/GNAKHCBKOLP.h"
#include "unitysdk/PJCMEBIMIHO_JPLGLMFHIIL.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AFCJAHIPIEJ;
class BOINEEBCGNA;
class CAFHGNJFBKC;
class CANEHIHMEGI;
class DJADOINFLDM;
class KNIMJBJMJID;
class OGKIKHMGBBK;
class PJCMEBIMIHO_EKDGPKPFPAG;
namespace MoleMole::Battle { class Entity; }
namespace NodeGraph::MainCity { class InteractiveNavigateContainer; }
namespace NodeGraph::MainCity { class NavigateContainer; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define PJCMEBIMIHO_ABAILNOEJOE_OFFSET UNITYSDK_OFFSET(0x153A4120)
#define PJCMEBIMIHO_AEAENIHJEMF_1_OFFSET UNITYSDK_OFFSET(0x153ACE40)
#define PJCMEBIMIHO_AEAENIHJEMF_OFFSET UNITYSDK_OFFSET(0x153A94E0)
#define PJCMEBIMIHO_AGCKJGKAABD_OFFSET UNITYSDK_OFFSET(0x153ABFA0)
#define PJCMEBIMIHO_ALDIOGAAJKM_OFFSET UNITYSDK_OFFSET(0x153AD5D0)
#define PJCMEBIMIHO_ANHOJDALPPF_OFFSET UNITYSDK_OFFSET(0x153AD510)
#define PJCMEBIMIHO_BDBKPPIGPFB_OFFSET UNITYSDK_OFFSET(0x153AD570)
#define PJCMEBIMIHO_CAEALAFPFHA_OFFSET UNITYSDK_OFFSET(0x153A80D0)
#define PJCMEBIMIHO_CAPPOFPLPPF_1_OFFSET UNITYSDK_OFFSET(0x153AE3B0)
#define PJCMEBIMIHO_CAPPOFPLPPF_OFFSET UNITYSDK_OFFSET(0x153A61B0)
#define PJCMEBIMIHO_CIGAKANMFKL_OFFSET UNITYSDK_OFFSET(0x153A7430)
#define PJCMEBIMIHO_CMFOKNLJGHN_OFFSET UNITYSDK_OFFSET(0x153A3CE0)
#define PJCMEBIMIHO_CMPBJFBLEMI_OFFSET UNITYSDK_OFFSET(0x153AEA10)
#define PJCMEBIMIHO_DCLCKDBLCAI_OFFSET UNITYSDK_OFFSET(0x153A2D70)
#define PJCMEBIMIHO_DFMHMMAFFEP_OFFSET UNITYSDK_OFFSET(0x153A2FF0)
#define PJCMEBIMIHO_DHBPEHCIPKO_OFFSET UNITYSDK_OFFSET(0x153AA720)
#define PJCMEBIMIHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153A2D10)
#define PJCMEBIMIHO_DJIHCFIMCIL_OFFSET UNITYSDK_OFFSET(0x153AED90)
#define PJCMEBIMIHO_ECKCGBCCHII_OFFSET UNITYSDK_OFFSET(0x153A6C00)
#define PJCMEBIMIHO_EEBECOKMEEM_OFFSET UNITYSDK_OFFSET(0x153A8130)
#define PJCMEBIMIHO_EEELOKACKFG_1_OFFSET UNITYSDK_OFFSET(0x153A4C30)
#define PJCMEBIMIHO_ENCBEAHMAOB_OFFSET UNITYSDK_OFFSET(0x153A6B70)
#define PJCMEBIMIHO_FAMCFHOKJIO_OFFSET UNITYSDK_OFFSET(0x153AB070)
#define PJCMEBIMIHO_FEJIIKHLCMK_OFFSET UNITYSDK_OFFSET(0x153A6550)
#define PJCMEBIMIHO_GDLOCFPGEGI_OFFSET UNITYSDK_OFFSET(0x153A8ED0)
#define PJCMEBIMIHO_GGMFPELEPLB_OFFSET UNITYSDK_OFFSET(0x153AC0C0)
#define PJCMEBIMIHO_GPBIBMALHOL_OFFSET UNITYSDK_OFFSET(0x153AB630)
#define PJCMEBIMIHO_GPKLGEOCPMB_OFFSET UNITYSDK_OFFSET(0x153AB910)
#define PJCMEBIMIHO_HDBHCJMCPPD_OFFSET UNITYSDK_OFFSET(0x153AD340)
#define PJCMEBIMIHO_HKJKEJJLMFL_OFFSET UNITYSDK_OFFSET(0x153A45F0)
#define PJCMEBIMIHO_HOLCBNNAICO_OFFSET UNITYSDK_OFFSET(0x153AA630)
#define PJCMEBIMIHO_IDMKIPFHCLM_OFFSET UNITYSDK_OFFSET(0x153A8950)
#define PJCMEBIMIHO_IIHGKHFDNHL_OFFSET UNITYSDK_OFFSET(0x153AA6C0)
#define PJCMEBIMIHO_ILDOCHAGHNN_OFFSET UNITYSDK_OFFSET(0x153A9950)
#define PJCMEBIMIHO_ILFONCFJBNN_1_OFFSET UNITYSDK_OFFSET(0x153AD880)
#define PJCMEBIMIHO_ILFONCFJBNN_OFFSET UNITYSDK_OFFSET(0x153A7870)
#define PJCMEBIMIHO_ILNLGHCLCGP_OFFSET UNITYSDK_OFFSET(0x153A8A20)
#define PJCMEBIMIHO_JHAACKNGHKD_OFFSET UNITYSDK_OFFSET(0x153A5450)
#define PJCMEBIMIHO_JIIBLMFKPCA_OFFSET UNITYSDK_OFFSET(0x153AE9B0)
#define PJCMEBIMIHO_JLHFANENELO_OFFSET UNITYSDK_OFFSET(0x153A7070)
#define PJCMEBIMIHO_KEKGIILLABG_OFFSET UNITYSDK_OFFSET(0x153ACEF0)
#define PJCMEBIMIHO_KGIMHKOOFGC_OFFSET UNITYSDK_OFFSET(0x153AEFF0)
#define PJCMEBIMIHO_KHAFDMDPKEM_OFFSET UNITYSDK_OFFSET(0x153AB4E0)
#define PJCMEBIMIHO_KIPJHHGHJNK_OFFSET UNITYSDK_OFFSET(0x153A5BB0)
#define PJCMEBIMIHO_KOCNBCIBENF_OFFSET UNITYSDK_OFFSET(0x153A37E0)
#define PJCMEBIMIHO_LADIEDGBJJG_OFFSET UNITYSDK_OFFSET(0x153A40B0)
#define PJCMEBIMIHO_LDKGEDNJJIN_OFFSET UNITYSDK_OFFSET(0x153A7510)
#define PJCMEBIMIHO_LHNDBGBGABG_OFFSET UNITYSDK_OFFSET(0x153AD940)
#define PJCMEBIMIHO_LNJPMBLBBAC_OFFSET UNITYSDK_OFFSET(0x153AC750)
#define PJCMEBIMIHO_MAGFIMPMBLG_OFFSET UNITYSDK_OFFSET(0x153A35B0)
#define PJCMEBIMIHO_MDHAGPFCBCD_OFFSET UNITYSDK_OFFSET(0x153AD2E0)
#define PJCMEBIMIHO_MDHHCKFJMNH_OFFSET UNITYSDK_OFFSET(0x153AEEF0)
#define PJCMEBIMIHO_MEAJAHIMKKN_OFFSET UNITYSDK_OFFSET(0x153AC290)
#define PJCMEBIMIHO_MEEELLADNMA_OFFSET UNITYSDK_OFFSET(0x153ADDF0)
#define PJCMEBIMIHO_MGGLGNNDDDM_OFFSET UNITYSDK_OFFSET(0x153AA460)
#define PJCMEBIMIHO_MHDFMEABFAK_OFFSET UNITYSDK_OFFSET(0x153A1930)
#define PJCMEBIMIHO_MHGOGPEGPCJ_OFFSET UNITYSDK_OFFSET(0x153AE940)
#define PJCMEBIMIHO_MLLNBKDMPAH_OFFSET UNITYSDK_OFFSET(0x153A9AB0)
#define PJCMEBIMIHO_MPIFGFONFPM_OFFSET UNITYSDK_OFFSET(0x153A4BD0)
#define PJCMEBIMIHO_NCBKGEFHCMB_OFFSET UNITYSDK_OFFSET(0x153AEBC0)
#define PJCMEBIMIHO_NDKJBJOCALM_OFFSET UNITYSDK_OFFSET(0x153A53F0)
#define PJCMEBIMIHO_NFCPFCMGNED_OFFSET UNITYSDK_OFFSET(0x153AE8D0)
#define PJCMEBIMIHO_NMPDJDODBGB_OFFSET UNITYSDK_OFFSET(0x153AED30)
#define PJCMEBIMIHO_NOOHPMDCJMH_OFFSET UNITYSDK_OFFSET(0x153AA100)
#define PJCMEBIMIHO_OKAHKJPDDIL_OFFSET UNITYSDK_OFFSET(0x153ACF50)
#define PJCMEBIMIHO_OLKFBGCOHJL_OFFSET UNITYSDK_OFFSET(0x153AD730)
#define PJCMEBIMIHO_OLMDECHPKHI_OFFSET UNITYSDK_OFFSET(0x153A9A20)
#define PJCMEBIMIHO_OMKIBJJKAHC_OFFSET UNITYSDK_OFFSET(0x153AEF60)
#define PJCMEBIMIHO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x153A18E0)
#define PJCMEBIMIHO_ONSTART_OFFSET UNITYSDK_OFFSET(0x153A2CD0)
#define PJCMEBIMIHO_OODAKNIPOGK_OFFSET UNITYSDK_OFFSET(0x153A2A50)
#define PJCMEBIMIHO_PCEPFKHHFKE_OFFSET UNITYSDK_OFFSET(0x153A7C90)
#define PJCMEBIMIHO_PGEONAEGAKI_OFFSET UNITYSDK_OFFSET(0x153AB450)
#define PJCMEBIMIHO_PJEBDLPOOGF_OFFSET UNITYSDK_OFFSET(0x153A6F00)
#define PJCMEBIMIHO_PJMLCBBGECM_OFFSET UNITYSDK_OFFSET(0x153AA160)
#define PJCMEBIMIHO_PKCEDLINHDK_1_OFFSET UNITYSDK_OFFSET(0x153A5720)
#define PJCMEBIMIHO_PMIIBNKHAIH_OFFSET UNITYSDK_OFFSET(0x153AAFE0)
#define PJCMEBIMIHO_PNCOGMCONDF_OFFSET UNITYSDK_OFFSET(0x153A5C30)
#define PJCMEBIMIHO_PPMFKNGJBHF_OFFSET UNITYSDK_OFFSET(0x153AA780)
#define PJCMEBIMIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x153A39B0)

inline static constexpr unsigned int PJCMEBIMIHO_TypeDefinitionIndex = 96957;

class PJCMEBIMIHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Func_1<::BOINEEBCGNA*>*>* BKNDGBOMANG; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* OCEEEGDNACL; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* OOAIIJNCNMG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::BOINEEBCGNA*>*>* KCNAKPNCBKE; // 0x28
	::System::Collections::Generic::List_1<::BOINEEBCGNA*>* AHNJGGPKLOB; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Queue_1<::BOINEEBCGNA*>*>* JNBABOLJBCH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* DFLPKNEPHLG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_DISPOSE_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* CMFOKNLJGHN(::System::Int32 NLNMPJOJNGE, ::System::Int32 GDNBCIDDGGF, ::System::Boolean FDDFOADAOEA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CMFOKNLJGHN_OFFSET))(this, NLNMPJOJNGE, GDNBCIDDGGF, FDDFOADAOEA);
	}

	::System::Void LADIEDGBJJG(::System::Int32 NLNMPJOJNGE, ::System::Int32 NEHBKNAHKAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LADIEDGBJJG_OFFSET))(this, NLNMPJOJNGE, NEHBKNAHKAA);
	}

	::System::Void DCLCKDBLCAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_DCLCKDBLCAI_OFFSET))(this);
	}

	::System::Void ABAILNOEJOE(::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL)
	{
		return ((::System::Void(*)(::PVOID, ::PJCMEBIMIHO_JPLGLMFHIIL))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ABAILNOEJOE_OFFSET))(this, JPJANAEFKIL);
	}

	::System::Void HKJKEJJLMFL(::System::String* ECOMEBOGENA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_HKJKEJJLMFL_OFFSET))(this, ECOMEBOGENA);
	}

	::System::Void MPIFGFONFPM(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MPIFGFONFPM_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void NDKJBJOCALM(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NDKJBJOCALM_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void JHAACKNGHKD(::System::Int32 NLNMPJOJNGE, ::System::String* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_JHAACKNGHKD_OFFSET))(this, NLNMPJOJNGE, BAOFJNDGGCL);
	}

	::System::Void KIPJHHGHJNK(::System::Int32 NLNMPJOJNGE, ::MoleMole::EntityHandle AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_KIPJHHGHJNK_OFFSET))(this, NLNMPJOJNGE, AENKGJDGGCL);
	}

	::System::Void PNCOGMCONDF(::System::Int32 BAAKMCLJIBF, ::System::String* GJAIDBBKNBF, ::System::Boolean NJEHBKECICM, ::System::Boolean NKKLBPOIAGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PNCOGMCONDF_OFFSET))(this, BAAKMCLJIBF, GJAIDBBKNBF, NJEHBKECICM, NKKLBPOIAGO);
	}

	::MoleMole::EntityHandle CAPPOFPLPPF(::System::Int32 NLNMPJOJNGE, ::System::String* AMJFKANPIHM, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 LMAPKPCPLHA)
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CAPPOFPLPPF_OFFSET))(this, NLNMPJOJNGE, AMJFKANPIHM, LHCBBLIBCLL, LMAPKPCPLHA);
	}

	::System::Void FEJIIKHLCMK(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_FEJIIKHLCMK_OFFSET))(this, NLNMPJOJNGE);
	}

	::Foundation::ViewObject::ViewObjectHandle ENCBEAHMAOB(::System::Int32 BAAKMCLJIBF)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ENCBEAHMAOB_OFFSET))(this, BAAKMCLJIBF);
	}

	::System::Void PJEBDLPOOGF(::System::Int32 NLNMPJOJNGE, ::System::Single FGPHOFKHPKB, ::System::Action_1<::System::Object*>* CPPKICPFPBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PJEBDLPOOGF_OFFSET))(this, NLNMPJOJNGE, FGPHOFKHPKB, CPPKICPFPBE);
	}

	::System::Void JLHFANENELO(::System::Int32 NLNMPJOJNGE, ::UnityEngine::Vector3 BKNHALLKKIO, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single GIAPJIJPLND, ::System::String* GJAIDBBKNBF, ::System::Single HNADDAHLIFJ, ::System::Single BIOHAEPACLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_JLHFANENELO_OFFSET))(this, NLNMPJOJNGE, BKNHALLKKIO, GCLGPANBPLF, LMAPKPCPLHA, GIAPJIJPLND, GJAIDBBKNBF, HNADDAHLIFJ, BIOHAEPACLC);
	}

	::System::Void CIGAKANMFKL(::System::Int32 NLNMPJOJNGE, ::MoleMole::EntityHandle GKLLGGAELNG, ::Foundation::AssetRequestHandle IONBPFBCLPO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CIGAKANMFKL_OFFSET))(this, NLNMPJOJNGE, GKLLGGAELNG, IONBPFBCLPO);
	}

	::System::Void LDKGEDNJJIN(::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LDKGEDNJJIN_OFFSET))(this, NJDBDBFHANJ);
	}

	::System::Void ILFONCFJBNN(::System::Int32 EFAPCBEECLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ILFONCFJBNN_OFFSET))(this, EFAPCBEECLM);
	}

	::System::Void PCEPFKHHFKE(::System::Int32 NLNMPJOJNGE, ::UnityEngine::Vector3 BKNHALLKKIO, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 EIILBPAGGPF, ::System::Single CDOEALIABOG, ::System::Single HFGDFJONAGD, ::System::Single KEMIELPHNOD, ::System::Single OABDIPKGGOA, ::System::Single GIAPJIJPLND, ::System::String* GJAIDBBKNBF, ::System::Single HNADDAHLIFJ, ::System::Single BIOHAEPACLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PCEPFKHHFKE_OFFSET))(this, NLNMPJOJNGE, BKNHALLKKIO, GCLGPANBPLF, EIILBPAGGPF, CDOEALIABOG, HFGDFJONAGD, KEMIELPHNOD, OABDIPKGGOA, GIAPJIJPLND, GJAIDBBKNBF, HNADDAHLIFJ, BIOHAEPACLC);
	}

	::System::Void CAEALAFPFHA(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CAEALAFPFHA_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Boolean EEBECOKMEEM(::System::Int32 BAAKMCLJIBF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_EEBECOKMEEM_OFFSET))(this, BAAKMCLJIBF, GJAIDBBKNBF);
	}

	::System::Void IDMKIPFHCLM(::System::Int32 NLNMPJOJNGE, ::MoleMole::EntityHandle GKLLGGAELNG, ::BPBBGLJODOM EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle, ::BPBBGLJODOM))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_IDMKIPFHCLM_OFFSET))(this, NLNMPJOJNGE, GKLLGGAELNG, EDLHIBBHHIK);
	}

	::System::Void ILNLGHCLCGP(::KNIMJBJMJID* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ILNLGHCLCGP_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void AEAENIHJEMF(::System::Int32 EFAPCBEECLM, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::PJCMEBIMIHO_JPLGLMFHIIL))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_AEAENIHJEMF_OFFSET))(this, EFAPCBEECLM, JPJANAEFKIL);
	}

	::System::Void OLMDECHPKHI(::System::Int32 NLNMPJOJNGE, ::DJADOINFLDM* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::DJADOINFLDM*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OLMDECHPKHI_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void DFMHMMAFFEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_DFMHMMAFFEP_OFFSET))(this);
	}

	::System::Void MLLNBKDMPAH(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MLLNBKDMPAH_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void NOOHPMDCJMH(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NOOHPMDCJMH_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void PJMLCBBGECM(::System::Int32 NLNMPJOJNGE, ::System::Int32 IKMKIFGMEAL, ::System::String* JDAOJKIDCCC, ::System::Int32 GIFCHLKCGJA, ::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PJMLCBBGECM_OFFSET))(this, NLNMPJOJNGE, IKMKIFGMEAL, JDAOJKIDCCC, GIFCHLKCGJA, AHEDHBGOHIG);
	}

	::System::Void MGGLGNNDDDM(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MGGLGNNDDDM_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void HOLCBNNAICO(::System::Int32 NLNMPJOJNGE, ::NodeGraph::MainCity::NavigateContainer* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NodeGraph::MainCity::NavigateContainer*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_HOLCBNNAICO_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void IIHGKHFDNHL(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_IIHGKHFDNHL_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void DHBPEHCIPKO(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_DHBPEHCIPKO_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void MAGFIMPMBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MAGFIMPMBLG_OFFSET))(this);
	}

	::System::Boolean PPMFKNGJBHF(::System::Int32 BAAKMCLJIBF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PPMFKNGJBHF_OFFSET))(this, BAAKMCLJIBF, GJAIDBBKNBF);
	}

	::System::Void PMIIBNKHAIH(::System::Int32 NLNMPJOJNGE, ::DJADOINFLDM* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::DJADOINFLDM*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PMIIBNKHAIH_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void FAMCFHOKJIO(::System::Int32 NLNMPJOJNGE, ::CAFHGNJFBKC* KDGLIEKCDJB, ::System::Single NBLMFJGGNOO, ::System::Single APEHEPFBIBB, ::System::Single GFECNDEPHHL, ::System::String* KBHFMCFPJLE, ::System::Single CAPJPJDICCN, ::System::Single HCKGKNFBGGO, ::System::Single KEKLOMENFFF, ::System::Single JOMBLEMMKHD, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::CAFHGNJFBKC*, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_FAMCFHOKJIO_OFFSET))(this, NLNMPJOJNGE, KDGLIEKCDJB, NBLMFJGGNOO, APEHEPFBIBB, GFECNDEPHHL, KBHFMCFPJLE, CAPJPJDICCN, HCKGKNFBGGO, KEKLOMENFFF, JOMBLEMMKHD, GCLGPANBPLF);
	}

	::System::Void PGEONAEGAKI(::System::Int32 NLNMPJOJNGE, ::NodeGraph::MainCity::InteractiveNavigateContainer* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NodeGraph::MainCity::InteractiveNavigateContainer*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PGEONAEGAKI_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void KHAFDMDPKEM(::System::Int32 NLNMPJOJNGE, ::System::Single FGPHOFKHPKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_KHAFDMDPKEM_OFFSET))(this, NLNMPJOJNGE, FGPHOFKHPKB);
	}

	::System::Void GPBIBMALHOL(::System::Int32 NLNMPJOJNGE, ::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_GPBIBMALHOL_OFFSET))(this, NLNMPJOJNGE, GKLLGGAELNG);
	}

	::System::Boolean GPKLGEOCPMB(::System::Int32 BAAKMCLJIBF, ::System::String* GJAIDBBKNBF, ::System::Boolean NKKLBPOIAGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_GPKLGEOCPMB_OFFSET))(this, BAAKMCLJIBF, GJAIDBBKNBF, NKKLBPOIAGO);
	}

	::System::Void AGCKJGKAABD(::System::Int32 NLNMPJOJNGE, ::MoleMole::EntityHandle GKLLGGAELNG, ::BPBBGLJODOM EDLHIBBHHIK, ::System::Int32 DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle, ::BPBBGLJODOM, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_AGCKJGKAABD_OFFSET))(this, NLNMPJOJNGE, GKLLGGAELNG, EDLHIBBHHIK, DFAEJKIBHIJ);
	}

	::System::Void GGMFPELEPLB(::CANEHIHMEGI* AHHDLHGPIHB, ::AFCJAHIPIEJ* DIJFFGFKEFB, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL, ::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ, ::PJCMEBIMIHO_EKDGPKPFPAG* DDJCINMGLHP)
	{
		return ((::System::Void(*)(::PVOID, ::CANEHIHMEGI*, ::AFCJAHIPIEJ*, ::PJCMEBIMIHO_JPLGLMFHIIL, ::Foundation::ViewObject::ViewObjectHandle, ::PJCMEBIMIHO_EKDGPKPFPAG*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_GGMFPELEPLB_OFFSET))(this, AHHDLHGPIHB, DIJFFGFKEFB, JPJANAEFKIL, NJDBDBFHANJ, DDJCINMGLHP);
	}

	::System::Void MEAJAHIMKKN(::System::Int32 BAAKMCLJIBF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* OLGHBKMCBNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MEAJAHIMKKN_OFFSET))(this, BAAKMCLJIBF, OLGHBKMCBNH);
	}

	::System::Void LNJPMBLBBAC(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LNJPMBLBBAC_OFFSET))(this, CCPFNEJPEPE);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> AEAENIHJEMF_1(::OGKIKHMGBBK* FELKBIOOJBM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::OGKIKHMGBBK*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_AEAENIHJEMF_1_OFFSET))(this, FELKBIOOJBM);
	}

	::System::Void KEKGIILLABG(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_KEKGIILLABG_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void OKAHKJPDDIL(::System::Int32 NLNMPJOJNGE, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single GIAPJIJPLND, ::System::String* GJAIDBBKNBF, ::System::Single HNADDAHLIFJ, ::System::Single BIOHAEPACLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OKAHKJPDDIL_OFFSET))(this, NLNMPJOJNGE, LHCBBLIBCLL, LMAPKPCPLHA, GIAPJIJPLND, GJAIDBBKNBF, HNADDAHLIFJ, BIOHAEPACLC);
	}

	::System::Void OODAKNIPOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OODAKNIPOGK_OFFSET))(this);
	}

	::System::Void MDHAGPFCBCD(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MDHAGPFCBCD_OFFSET))(this, NLNMPJOJNGE);
	}

	::PJCMEBIMIHO_EKDGPKPFPAG* ECKCGBCCHII(::System::Int32 BAAKMCLJIBF)
	{
		return ((::PJCMEBIMIHO_EKDGPKPFPAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ECKCGBCCHII_OFFSET))(this, BAAKMCLJIBF);
	}

	::System::Void PKCEDLINHDK_1(::System::Int32 NLNMPJOJNGE, ::GNAKHCBKOLP DIMCJELKMII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GNAKHCBKOLP))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_PKCEDLINHDK_1_OFFSET))(this, NLNMPJOJNGE, DIMCJELKMII);
	}

	::System::Void HDBHCJMCPPD(::System::Int32 NLNMPJOJNGE, ::System::Int32 BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_HDBHCJMCPPD_OFFSET))(this, NLNMPJOJNGE, BAOFJNDGGCL);
	}

	::System::Void ANHOJDALPPF(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ANHOJDALPPF_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void BDBKPPIGPFB(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_BDBKPPIGPFB_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void ALDIOGAAJKM(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ALDIOGAAJKM_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void OLKFBGCOHJL(::System::Int32 NLNMPJOJNGE, ::System::Int32 NEHBKNAHKAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OLKFBGCOHJL_OFFSET))(this, NLNMPJOJNGE, NEHBKNAHKAA);
	}

	::System::Void ILFONCFJBNN_1(::System::String* ECOMEBOGENA, ::MoleMole::EntityHandle FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ILFONCFJBNN_1_OFFSET))(this, ECOMEBOGENA, FJMKJNLDGLJ);
	}

	::System::Void MEEELLADNMA(::System::Int32 NLNMPJOJNGE, ::EHJNBBDPPGG NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::EHJNBBDPPGG))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MEEELLADNMA_OFFSET))(this, NLNMPJOJNGE, NKEKHKDPNKD);
	}

	::MoleMole::EntityHandle CAPPOFPLPPF_1(::System::Int32 NLNMPJOJNGE, ::System::String* AMJFKANPIHM, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::String* EOENMCFOEOH)
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID, ::System::Int32, ::System::String*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CAPPOFPLPPF_1_OFFSET))(this, NLNMPJOJNGE, AMJFKANPIHM, FJMKJNLDGLJ, EOENMCFOEOH);
	}

	::System::Void NFCPFCMGNED(::System::Int32 NLNMPJOJNGE, ::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NFCPFCMGNED_OFFSET))(this, NLNMPJOJNGE, LCEPGOEFNCI);
	}

	::System::Void LHNDBGBGABG(::CANEHIHMEGI* AHHDLHGPIHB)
	{
		return ((::System::Void(*)(::PVOID, ::CANEHIHMEGI*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_LHNDBGBGABG_OFFSET))(this, AHHDLHGPIHB);
	}

	::System::Void MHGOGPEGPCJ(::System::Int32 NLNMPJOJNGE, ::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MHGOGPEGPCJ_OFFSET))(this, NLNMPJOJNGE, LCEPGOEFNCI);
	}

	::System::Void JIIBLMFKPCA(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_JIIBLMFKPCA_OFFSET))(this, NLNMPJOJNGE);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> ILDOCHAGHNN(::OGKIKHMGBBK* FELKBIOOJBM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::OGKIKHMGBBK*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_ILDOCHAGHNN_OFFSET))(this, FELKBIOOJBM);
	}

	::System::Void MHDFMEABFAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MHDFMEABFAK_OFFSET))(this);
	}

	::System::Void CMPBJFBLEMI(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_CMPBJFBLEMI_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void NCBKGEFHCMB(::System::Int32 NLNMPJOJNGE, ::NodeGraph::MainCity::NavigateContainer* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NodeGraph::MainCity::NavigateContainer*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NCBKGEFHCMB_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void NMPDJDODBGB(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NMPDJDODBGB_OFFSET))(this, NLNMPJOJNGE);
	}

	::System::Void DJIHCFIMCIL(::System::Int32 NLNMPJOJNGE, ::System::Single FGPHOFKHPKB, ::System::Action_1<::System::Object*>* CPPKICPFPBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_DJIHCFIMCIL_OFFSET))(this, NLNMPJOJNGE, FGPHOFKHPKB, CPPKICPFPBE);
	}

	::System::Void MDHHCKFJMNH(::System::Int32 NLNMPJOJNGE, ::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_MDHHCKFJMNH_OFFSET))(this, NLNMPJOJNGE, IKMKIFGMEAL);
	}

	::System::Void OMKIBJJKAHC(::System::Int32 NLNMPJOJNGE, ::NodeGraph::MainCity::InteractiveNavigateContainer* EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NodeGraph::MainCity::InteractiveNavigateContainer*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OMKIBJJKAHC_OFFSET))(this, NLNMPJOJNGE, EEGDMDMKKDP);
	}

	::System::Void KGIMHKOOFGC(::System::Int32 NLNMPJOJNGE, ::System::Int32 LNPNBPCNFHH, ::System::Boolean PLNCEOANOJJ, ::System::Single IHCHPILKJMM, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_KGIMHKOOFGC_OFFSET))(this, NLNMPJOJNGE, LNPNBPCNFHH, PLNCEOANOJJ, IHCHPILKJMM, FBOBPCBMJCP);
	}

	::System::Void KOCNBCIBENF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_KOCNBCIBENF_OFFSET))(this);
	}

	::System::Void EEELOKACKFG_1(::System::Int32 NLNMPJOJNGE, ::GNAKHCBKOLP DIMCJELKMII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GNAKHCBKOLP))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_EEELOKACKFG_1_OFFSET))(this, NLNMPJOJNGE, DIMCJELKMII);
	}

	::System::Void GDLOCFPGEGI(::PJCMEBIMIHO_EKDGPKPFPAG* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::PJCMEBIMIHO_EKDGPKPFPAG*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_GDLOCFPGEGI_OFFSET))(this, FCHGCOHPANN);
	}
};
