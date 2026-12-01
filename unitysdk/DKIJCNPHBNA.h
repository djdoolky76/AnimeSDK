#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/GGCHDAGOKJI.h"
#include "unitysdk/DKIJCNPHBNA_LPLLICMAFFB.h"

class AkCallbackInfo;
class AkMusicSyncCallbackInfo;
class AkSegmentInfo;
class DKIJCNPHBNA_NNJNNCKDPEK;
class KLAALPHACFG;
class LMKGNODKBDO;
class NAEMPBOEKMN;
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class StreamWriter; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DKIJCNPHBNA_AIHPCAHMPOF_OFFSET UNITYSDK_OFFSET(0x19318660)
#define DKIJCNPHBNA_ANBKHOLDKHK_OFFSET UNITYSDK_OFFSET(0x19319750)
#define DKIJCNPHBNA_APBOAHEKCCG_OFFSET UNITYSDK_OFFSET(0x1462DD80)
#define DKIJCNPHBNA_BCFDBCIAJKA_1_OFFSET UNITYSDK_OFFSET(0x1462C7A0)
#define DKIJCNPHBNA_BCFDBCIAJKA_OFFSET UNITYSDK_OFFSET(0x19318CC0)
#define DKIJCNPHBNA_BDGJECJELEP_OFFSET UNITYSDK_OFFSET(0x1462ED00)
#define DKIJCNPHBNA_BEABFFGFHGC_OFFSET UNITYSDK_OFFSET(0x19316A20)
#define DKIJCNPHBNA_BEBHKJCGBEF_OFFSET UNITYSDK_OFFSET(0x19315DE0)
#define DKIJCNPHBNA_BIJAALOELFD_OFFSET UNITYSDK_OFFSET(0x193164E0)
#define DKIJCNPHBNA_BIMGPJCBIAB_OFFSET UNITYSDK_OFFSET(0x1931A400)
#define DKIJCNPHBNA_BMBHOEBAEFF_OFFSET UNITYSDK_OFFSET(0x1462EC70)
#define DKIJCNPHBNA_CMDGLDMDCCA_OFFSET UNITYSDK_OFFSET(0x1462CA00)
#define DKIJCNPHBNA_CNJLBDMGGNL_OFFSET UNITYSDK_OFFSET(0x1931A160)
#define DKIJCNPHBNA_DDENGIPGDME_OFFSET UNITYSDK_OFFSET(0x1462BAC0)
#define DKIJCNPHBNA_DDLCMGCNNAC_OFFSET UNITYSDK_OFFSET(0x1462BA20)
#define DKIJCNPHBNA_DJKLKBJGNGD_OFFSET UNITYSDK_OFFSET(0x1462BE70)
#define DKIJCNPHBNA_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1462C700)
#define DKIJCNPHBNA_DOGFBOAAJDA_OFFSET UNITYSDK_OFFSET(0x1462EB60)
#define DKIJCNPHBNA_EDEOFHJIBNO_OFFSET UNITYSDK_OFFSET(0x19318450)
#define DKIJCNPHBNA_ELKPKOLOMNC_OFFSET UNITYSDK_OFFSET(0x1462CCF0)
#define DKIJCNPHBNA_EMCKBIBBBLC_OFFSET UNITYSDK_OFFSET(0x193175D0)
#define DKIJCNPHBNA_EMLNPDLBAIF_OFFSET UNITYSDK_OFFSET(0x19319AD0)
#define DKIJCNPHBNA_FBLGGOHJOKC_OFFSET UNITYSDK_OFFSET(0x193182C0)
#define DKIJCNPHBNA_FLGJJNPMHOP_OFFSET UNITYSDK_OFFSET(0x19318BE0)
#define DKIJCNPHBNA_FLOFPOIGNNC_OFFSET UNITYSDK_OFFSET(0x1462CF80)
#define DKIJCNPHBNA_GJHOODBPBCO_OFFSET UNITYSDK_OFFSET(0x19319850)
#define DKIJCNPHBNA_HBBKKOHBBEP_OFFSET UNITYSDK_OFFSET(0x1462D3D0)
#define DKIJCNPHBNA_HHNFJCMIJKK_OFFSET UNITYSDK_OFFSET(0x19317D50)
#define DKIJCNPHBNA_HJGCOEAPPGA_OFFSET UNITYSDK_OFFSET(0x1462C030)
#define DKIJCNPHBNA_HNPKELKJKLC_OFFSET UNITYSDK_OFFSET(0x193197D0)
#define DKIJCNPHBNA_HOLNHIECGIK_OFFSET UNITYSDK_OFFSET(0x1931A3A0)
#define DKIJCNPHBNA_IBKBCFHKEBG_OFFSET UNITYSDK_OFFSET(0x19319920)
#define DKIJCNPHBNA_ICBIKEBOFMK_OFFSET UNITYSDK_OFFSET(0x1931A310)
#define DKIJCNPHBNA_IHEOFANJGAE_OFFSET UNITYSDK_OFFSET(0x19317780)
#define DKIJCNPHBNA_JAGDHAAGEPD_OFFSET UNITYSDK_OFFSET(0x1462E980)
#define DKIJCNPHBNA_JAIFIIBKNPK_1_OFFSET UNITYSDK_OFFSET(0x1462BD60)
#define DKIJCNPHBNA_JAIFIIBKNPK_OFFSET UNITYSDK_OFFSET(0x19317E30)
#define DKIJCNPHBNA_JALCKCHNNDB_OFFSET UNITYSDK_OFFSET(0x19315EE0)
#define DKIJCNPHBNA_JBDDKMPJMLF_OFFSET UNITYSDK_OFFSET(0x193193A0)
#define DKIJCNPHBNA_JEMEHKIAGMK_OFFSET UNITYSDK_OFFSET(0x1462D420)
#define DKIJCNPHBNA_JFEDJEMFHLE_OFFSET UNITYSDK_OFFSET(0x19315980)
#define DKIJCNPHBNA_JJFLAIAEFDN_OFFSET UNITYSDK_OFFSET(0x1462DE60)
#define DKIJCNPHBNA_JMCLFOJGKCF_OFFSET UNITYSDK_OFFSET(0x1462DCF0)
#define DKIJCNPHBNA_JNECBJANLKI_OFFSET UNITYSDK_OFFSET(0x1462D430)
#define DKIJCNPHBNA_KLDNPNPICMA_OFFSET UNITYSDK_OFFSET(0x19318060)
#define DKIJCNPHBNA_KNFOOPHMLOB_OFFSET UNITYSDK_OFFSET(0x19319890)
#define DKIJCNPHBNA_KODCONHKHNL_OFFSET UNITYSDK_OFFSET(0x1462BFB0)
#define DKIJCNPHBNA_LJLEMEEGLIP_OFFSET UNITYSDK_OFFSET(0x1462C570)
#define DKIJCNPHBNA_LLKHMGGMPPE_OFFSET UNITYSDK_OFFSET(0x1462BAB0)
#define DKIJCNPHBNA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19316B60)
#define DKIJCNPHBNA_MCFPBCABHEE_OFFSET UNITYSDK_OFFSET(0x19319860)
#define DKIJCNPHBNA_MHLMFFABFAP_OFFSET UNITYSDK_OFFSET(0x1462DE70)
#define DKIJCNPHBNA_MJHCLADIKFD_OFFSET UNITYSDK_OFFSET(0x19318D90)
#define DKIJCNPHBNA_MNGPEJNDMIB_OFFSET UNITYSDK_OFFSET(0x193187E0)
#define DKIJCNPHBNA_NGNLOFMPCLA_OFFSET UNITYSDK_OFFSET(0x1462CAB0)
#define DKIJCNPHBNA_NHEBLBACOIN_OFFSET UNITYSDK_OFFSET(0x1462D670)
#define DKIJCNPHBNA_NKFGBLENCDO_OFFSET UNITYSDK_OFFSET(0x19318760)
#define DKIJCNPHBNA_NMBGPGNKCAC_OFFSET UNITYSDK_OFFSET(0x19318C70)
#define DKIJCNPHBNA_NOMEKFFPBLB_OFFSET UNITYSDK_OFFSET(0x19319740)
#define DKIJCNPHBNA_OANCCJLMPHC_OFFSET UNITYSDK_OFFSET(0x19317DA0)
#define DKIJCNPHBNA_OCMJHNFLEJH_OFFSET UNITYSDK_OFFSET(0x19316360)
#define DKIJCNPHBNA_OGJAJJLIIBE_OFFSET UNITYSDK_OFFSET(0x193184A0)
#define DKIJCNPHBNA_ONIGCEOMEOO_OFFSET UNITYSDK_OFFSET(0x193186C0)
#define DKIJCNPHBNA_OOEFMMHKHBF_OFFSET UNITYSDK_OFFSET(0x1462CAC0)
#define DKIJCNPHBNA_OOJOFFKPNIL_OFFSET UNITYSDK_OFFSET(0x1462D710)
#define DKIJCNPHBNA_OOKEIBMECGJ_OFFSET UNITYSDK_OFFSET(0x1462BF00)
#define DKIJCNPHBNA_PADBHDAHIGB_OFFSET UNITYSDK_OFFSET(0x1931A550)
#define DKIJCNPHBNA_PEAHAPHEKIP_OFFSET UNITYSDK_OFFSET(0x1462DE10)
#define DKIJCNPHBNA_PFCJLMLMMKC_OFFSET UNITYSDK_OFFSET(0x19317FE0)
#define DKIJCNPHBNA_PHGBFKAHNHA_OFFSET UNITYSDK_OFFSET(0x1462EB00)
#define DKIJCNPHBNA_POECDFBGKAN_OFFSET UNITYSDK_OFFSET(0x19317570)
#define DKIJCNPHBNA__CTOR_OFFSET UNITYSDK_OFFSET(0x19315870)

inline static constexpr unsigned int DKIJCNPHBNA_TypeDefinitionIndex = 82296;

class DKIJCNPHBNA : public ::GGCHDAGOKJI
{
public:
	// static const ::System::Single FLBCOIKKPFH; // 0x0
	::System::String* JEMPPNPKILL; // 0x18
	::System::Action_1<::System::Object*>* IHOAHMPNANA; // 0x20
	::System::String* AEMHMIBGFND; // 0x28
	::System::String* JGCEMANOHHI; // 0x30
	::System::String* DDBJOHKGOEK; // 0x38
	::System::String* PGCBIEOJKOL; // 0x40
	::NAEMPBOEKMN* DLDPFIPJMDK; // 0x48
	::System::Action_1<::System::String*>* JIAJJNLBBNC; // 0x50
	::System::String* PKNPKFHMMDG; // 0x58
	::System::String* BJEONHNAHOK; // 0x60
	::UnityEngine::GameObject* BCFJOPIFNML; // 0x68
	::UnityEngine::Transform* GFNCMGAOLMF; // 0x70
	::System::String* LDCPDBNAIOB; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* PNFALMGDCHF; // 0x80
	::System::String* BEKAKOHCCNL; // 0x88
	::System::UInt32 PPDHPPGIGFM; // 0x90
	::System::UInt32 GFMJHCGMEEC; // 0x94
	::Foundation::Coroutine::CoroutineHandle ANMELNNCILO; // 0x98
	::System::Boolean EEECKAGCIOL; // 0x9C
	::System::Byte _padding0[0x3];
	::System::UInt32 LGOGEOOPIOB; // 0xA0
	::Foundation::Coroutine::CoroutineHandle PBAJAEACDFN; // 0xA4
	::System::Int32 EKCANLINFLL; // 0xA8
	::System::UInt32 NJMDKEJFMFH; // 0xAC
	::System::Int32 JCOHJJFGKIL; // 0xB0
	::System::UInt32 CBAANBLEJIM; // 0xB4

	::System::Void _ctor(::LMKGNODKBDO* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LMKGNODKBDO*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JFEDJEMFHLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JFEDJEMFHLE_OFFSET))(this);
	}

	::System::Void BEBHKJCGBEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BEBHKJCGBEF_OFFSET))(this);
	}

	::System::Void JALCKCHNNDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JALCKCHNNDB_OFFSET))(this);
	}

	::System::Void OCMJHNFLEJH(::KLAALPHACFG* ALFFGEODAHM)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OCMJHNFLEJH_OFFSET))(this, ALFFGEODAHM);
	}

	::System::Void BIJAALOELFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BIJAALOELFD_OFFSET))(this);
	}

	::System::Void BEABFFGFHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BEABFFGFHGC_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void POECDFBGKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_POECDFBGKAN_OFFSET))(this);
	}

	::System::Void EMCKBIBBBLC(::System::String* BEKAKOHCCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_EMCKBIBBBLC_OFFSET))(this, BEKAKOHCCNL);
	}

	::System::Void IHEOFANJGAE(::System::IO::StreamWriter* PBDAPENAHOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_IHEOFANJGAE_OFFSET))(this, PBDAPENAHOA);
	}

	::System::Void HHNFJCMIJKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_HHNFJCMIJKK_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Object*>* OANCCJLMPHC()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OANCCJLMPHC_OFFSET))(this);
	}

	::System::Boolean JAIFIIBKNPK(::System::String* OBNIEHHJDBI, ::DKIJCNPHBNA_NNJNNCKDPEK*& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::DKIJCNPHBNA_NNJNNCKDPEK*&))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JAIFIIBKNPK_OFFSET))(this, OBNIEHHJDBI, BAOFJNDGGCL);
	}

	::System::Void PFCJLMLMMKC(::System::Action_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_PFCJLMLMMKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KLDNPNPICMA(::DKIJCNPHBNA_NNJNNCKDPEK* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::DKIJCNPHBNA_NNJNNCKDPEK*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_KLDNPNPICMA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void FBLGGOHJOKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_FBLGGOHJOKC_OFFSET))(this);
	}

	::System::Void EDEOFHJIBNO(::UnityEngine::Transform* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_EDEOFHJIBNO_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void OGJAJJLIIBE(::System::String* MDFDPAGMCKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OGJAJJLIIBE_OFFSET))(this, MDFDPAGMCKN);
	}

	::System::Void AIHPCAHMPOF(::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_AIHPCAHMPOF_OFFSET))(this, KCOOENBJFGO);
	}

	::System::Void ONIGCEOMEOO(::AkMusicSyncCallbackInfo* EGPKPGGAHGO)
	{
		return ((::System::Void(*)(::PVOID, ::AkMusicSyncCallbackInfo*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_ONIGCEOMEOO_OFFSET))(this, EGPKPGGAHGO);
	}

	::System::Boolean NKFGBLENCDO(::System::String* OBNIEHHJDBI, ::DKIJCNPHBNA_NNJNNCKDPEK*& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::DKIJCNPHBNA_NNJNNCKDPEK*&))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_NKFGBLENCDO_OFFSET))(this, OBNIEHHJDBI, BAOFJNDGGCL);
	}

	::System::Boolean MNGPEJNDMIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_MNGPEJNDMIB_OFFSET))(this);
	}

	::System::Void FLGJJNPMHOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_FLGJJNPMHOP_OFFSET))(this);
	}

	::System::UInt32 NMBGPGNKCAC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_NMBGPGNKCAC_OFFSET))(this);
	}

	::System::Void BCFDBCIAJKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BCFDBCIAJKA_OFFSET))(this);
	}

	::System::Void MJHCLADIKFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_MJHCLADIKFD_OFFSET))(this);
	}

	::System::Void JBDDKMPJMLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JBDDKMPJMLF_OFFSET))(this);
	}

	::System::Void NOMEKFFPBLB(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_NOMEKFFPBLB_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::Void ANBKHOLDKHK(::System::Action_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_ANBKHOLDKHK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HNPKELKJKLC(::System::Action_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_HNPKELKJKLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 GJHOODBPBCO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_GJHOODBPBCO_OFFSET))(this);
	}

	::System::Int32 MCFPBCABHEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_MCFPBCABHEE_OFFSET))(this);
	}

	::System::Void KNFOOPHMLOB(::System::IO::StreamWriter* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_KNFOOPHMLOB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IBKBCFHKEBG(::System::String* KEJACHLLEDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_IBKBCFHKEBG_OFFSET))(this, KEJACHLLEDI);
	}

	::System::Void EMLNPDLBAIF(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_EMLNPDLBAIF_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Boolean CNJLBDMGGNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_CNJLBDMGGNL_OFFSET))(this);
	}

	::System::Void ICBIKEBOFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_ICBIKEBOFMK_OFFSET))(this);
	}

	::System::Void HOLNHIECGIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_HOLNHIECGIK_OFFSET))(this);
	}

	::System::Void BIMGPJCBIAB(::System::UInt32 EBBEDBFHHEI, ::System::String* OBNIEHHJDBI, ::System::UInt32 KCOOENBJFGO, ::System::UInt32 HGKLDPEICCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BIMGPJCBIAB_OFFSET))(this, EBBEDBFHHEI, OBNIEHHJDBI, KCOOENBJFGO, HGKLDPEICCK);
	}

	::System::Void PADBHDAHIGB(::System::String* MDFDPAGMCKN, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_PADBHDAHIGB_OFFSET))(this, MDFDPAGMCKN, NGOCPEOMMPJ);
	}

	::System::Void DDLCMGCNNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_DDLCMGCNNAC_OFFSET))(this);
	}

	::System::UInt32 LLKHMGGMPPE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_LLKHMGGMPPE_OFFSET))(this);
	}

	::System::Void DDENGIPGDME(::System::String* KEJACHLLEDI, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_DDENGIPGDME_OFFSET))(this, KEJACHLLEDI, NGOCPEOMMPJ);
	}

	::System::Boolean JAIFIIBKNPK_1(::System::UInt32 KCOOENBJFGO, ::DKIJCNPHBNA_NNJNNCKDPEK*& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::DKIJCNPHBNA_NNJNNCKDPEK*&))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JAIFIIBKNPK_1_OFFSET))(this, KCOOENBJFGO, BAOFJNDGGCL);
	}

	::System::Void DJKLKBJGNGD(::System::String* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_DJKLKBJGNGD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OOKEIBMECGJ(::System::Action_1<::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OOKEIBMECGJ_OFFSET))(this, FBOBPCBMJCP);
	}

	static ::DKIJCNPHBNA_LPLLICMAFFB HJGCOEAPPGA(::AkSegmentInfo* ALJIMOMLLIB)
	{
		return ((::DKIJCNPHBNA_LPLLICMAFFB(*)(::AkSegmentInfo*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_HJGCOEAPPGA_OFFSET))(ALJIMOMLLIB);
	}

	::System::Void LJLEMEEGLIP(::System::String* MDFDPAGMCKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_LJLEMEEGLIP_OFFSET))(this, MDFDPAGMCKN);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BCFDBCIAJKA_1(::System::String* MDFDPAGMCKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BCFDBCIAJKA_1_OFFSET))(this, MDFDPAGMCKN);
	}

	::System::Void CMDGLDMDCCA(::System::Action_1<::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_CMDGLDMDCCA_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void NGNLOFMPCLA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_NGNLOFMPCLA_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void OOEFMMHKHBF(::System::String* KEJACHLLEDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OOEFMMHKHBF_OFFSET))(this, KEJACHLLEDI);
	}

	::System::Void FLOFPOIGNNC(::AkMusicSyncCallbackInfo* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::AkMusicSyncCallbackInfo*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_FLOFPOIGNNC_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void HBBKKOHBBEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_HBBKKOHBBEP_OFFSET))(this);
	}

	::System::Void JEMEHKIAGMK(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JEMEHKIAGMK_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void JNECBJANLKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JNECBJANLKI_OFFSET))(this);
	}

	::System::Void JMCLFOJGKCF(::KLAALPHACFG* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JMCLFOJGKCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void APBOAHEKCCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_APBOAHEKCCG_OFFSET))(this);
	}

	::System::Void OOJOFFKPNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_OOJOFFKPNIL_OFFSET))(this);
	}

	::System::Void ELKPKOLOMNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_ELKPKOLOMNC_OFFSET))(this);
	}

	::System::Void PEAHAPHEKIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_PEAHAPHEKIP_OFFSET))(this);
	}

	::System::Void JJFLAIAEFDN(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JJFLAIAEFDN_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::Void MHLMFFABFAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_MHLMFFABFAP_OFFSET))(this);
	}

	::System::Void NHEBLBACOIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_NHEBLBACOIN_OFFSET))(this);
	}

	::System::Void PHGBFKAHNHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_PHGBFKAHNHA_OFFSET))(this);
	}

	::System::Void JAGDHAAGEPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_JAGDHAAGEPD_OFFSET))(this);
	}

	::System::Void KODCONHKHNL(::System::Action_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_KODCONHKHNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOGFBOAAJDA(::System::Object* IOAAINPFFOP, ::AkCallbackType EAJLHLNKAKL, ::AkCallbackInfo* NKEKFDEDLLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_DOGFBOAAJDA_OFFSET))(this, IOAAINPFFOP, EAJLHLNKAKL, NKEKFDEDLLH);
	}

	::System::Void BMBHOEBAEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BMBHOEBAEFF_OFFSET))(this);
	}

	::System::Void BDGJECJELEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJCNPHBNA_BDGJECJELEP_OFFSET))(this);
	}
};
