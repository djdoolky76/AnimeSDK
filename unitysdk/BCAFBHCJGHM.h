#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/ValueTuple_2.h"

class CNHFCDBGCON;
class GMEMCNADLHB;
namespace MoleMole { class UINPCNameWidgetControllerV2; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HackObjectTrait; }
namespace NPCCrowd::Animation { class NPCUnionAnimator; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define BCAFBHCJGHM_AAKMFFNOBBF_OFFSET UNITYSDK_OFFSET(0x13FDAFA0)
#define BCAFBHCJGHM_AALFEFLIGBC_OFFSET UNITYSDK_OFFSET(0x13FDC950)
#define BCAFBHCJGHM_ACACDMHNAAI_OFFSET UNITYSDK_OFFSET(0x13FE19A0)
#define BCAFBHCJGHM_AINMHKLDFIK_OFFSET UNITYSDK_OFFSET(0x13FE1160)
#define BCAFBHCJGHM_BAMMHGMDINF_OFFSET UNITYSDK_OFFSET(0x13FDC420)
#define BCAFBHCJGHM_BHFNGFHCLAF_OFFSET UNITYSDK_OFFSET(0x13FDF350)
#define BCAFBHCJGHM_BKHDCBKGAPB_OFFSET UNITYSDK_OFFSET(0x13FE2E60)
#define BCAFBHCJGHM_BKMLPBPHGCI_OFFSET UNITYSDK_OFFSET(0x13FE0990)
#define BCAFBHCJGHM_BKPAKKLLJKH_OFFSET UNITYSDK_OFFSET(0x13FE0300)
#define BCAFBHCJGHM_BNCKLHNJNPM_OFFSET UNITYSDK_OFFSET(0x13FE34D0)
#define BCAFBHCJGHM_CEMGFGLAMNH_OFFSET UNITYSDK_OFFSET(0x13FDF7D0)
#define BCAFBHCJGHM_CFDCJCKEFON_OFFSET UNITYSDK_OFFSET(0x146EF9A0)
#define BCAFBHCJGHM_CHFOBAFGKIB_OFFSET UNITYSDK_OFFSET(0x13FDAF80)
#define BCAFBHCJGHM_CPPOKPLGPEE_OFFSET UNITYSDK_OFFSET(0x13FDFA50)
#define BCAFBHCJGHM_DAOHNMPLCAA_OFFSET UNITYSDK_OFFSET(0x13FE0F40)
#define BCAFBHCJGHM_DBJMGGPGGEG_OFFSET UNITYSDK_OFFSET(0x13FE1A20)
#define BCAFBHCJGHM_DGOJHIFAEJN_OFFSET UNITYSDK_OFFSET(0x146EF7D0)
#define BCAFBHCJGHM_DLBEAHBJMPE_OFFSET UNITYSDK_OFFSET(0x146EFF10)
#define BCAFBHCJGHM_DLNADKHNKFN_OFFSET UNITYSDK_OFFSET(0x13FE0850)
#define BCAFBHCJGHM_DMCLLLEGAKB_OFFSET UNITYSDK_OFFSET(0x13FE1390)
#define BCAFBHCJGHM_DOBFPMENMGO_OFFSET UNITYSDK_OFFSET(0x13FE3020)
#define BCAFBHCJGHM_EAPJNAJFBPH_OFFSET UNITYSDK_OFFSET(0x13FDFF20)
#define BCAFBHCJGHM_EBMNHDMLJEL_OFFSET UNITYSDK_OFFSET(0x13FDEF00)
#define BCAFBHCJGHM_EDJADJEGNBH_OFFSET UNITYSDK_OFFSET(0x13FE0320)
#define BCAFBHCJGHM_EGKIHLECCOE_OFFSET UNITYSDK_OFFSET(0x146EFCE0)
#define BCAFBHCJGHM_EJJGKFDMNPO_OFFSET UNITYSDK_OFFSET(0x13FE10C0)
#define BCAFBHCJGHM_EKAGBICHKDA_OFFSET UNITYSDK_OFFSET(0x13FE0FB0)
#define BCAFBHCJGHM_ENCFEMBOHNC_OFFSET UNITYSDK_OFFSET(0x13FE2CB0)
#define BCAFBHCJGHM_FCNEHBLBBEA_OFFSET UNITYSDK_OFFSET(0x13FE1EA0)
#define BCAFBHCJGHM_FFHLBDAFECF_OFFSET UNITYSDK_OFFSET(0x13FDFA00)
#define BCAFBHCJGHM_FHMINHOMEPK_OFFSET UNITYSDK_OFFSET(0x146EFF40)
#define BCAFBHCJGHM_FJBFHDCFOBN_OFFSET UNITYSDK_OFFSET(0x13FDD6F0)
#define BCAFBHCJGHM_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13FE2ED0)
#define BCAFBHCJGHM_FNLMKGMGDDN_OFFSET UNITYSDK_OFFSET(0x146F1D50)
#define BCAFBHCJGHM_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x146EFAF0)
#define BCAFBHCJGHM_FPCDDPMHLEG_1_OFFSET UNITYSDK_OFFSET(0x13FDD220)
#define BCAFBHCJGHM_FPCDDPMHLEG_OFFSET UNITYSDK_OFFSET(0x13FDC1E0)
#define BCAFBHCJGHM_GBJPBMEEDJN_OFFSET UNITYSDK_OFFSET(0x13FDD4B0)
#define BCAFBHCJGHM_GCLOLMCAHCM_OFFSET UNITYSDK_OFFSET(0x13FE0A10)
#define BCAFBHCJGHM_GDGIEAOJMDK_OFFSET UNITYSDK_OFFSET(0x13FDB1F0)
#define BCAFBHCJGHM_GDLPBNDHNOE_OFFSET UNITYSDK_OFFSET(0x13FE0EE0)
#define BCAFBHCJGHM_GGAFCOBDHAI_OFFSET UNITYSDK_OFFSET(0x13FDFC20)
#define BCAFBHCJGHM_GJJDCKJCBBJ_OFFSET UNITYSDK_OFFSET(0x13FE04B0)
#define BCAFBHCJGHM_GPJGHEKJDGJ_OFFSET UNITYSDK_OFFSET(0x13FDC780)
#define BCAFBHCJGHM_HAKJFHOJBKA_OFFSET UNITYSDK_OFFSET(0x13FE29C0)
#define BCAFBHCJGHM_HBBIACJEEDO_OFFSET UNITYSDK_OFFSET(0x13FE2F60)
#define BCAFBHCJGHM_HCCLOHKKJKF_OFFSET UNITYSDK_OFFSET(0x13FE1010)
#define BCAFBHCJGHM_HCJAGGGADPB_OFFSET UNITYSDK_OFFSET(0x13FDBF40)
#define BCAFBHCJGHM_HGFFKHKLAEE_OFFSET UNITYSDK_OFFSET(0x13FDD9E0)
#define BCAFBHCJGHM_HIBLAJCFENO_OFFSET UNITYSDK_OFFSET(0x13FE0910)
#define BCAFBHCJGHM_HIFEJECJJOK_OFFSET UNITYSDK_OFFSET(0x13FDED70)
#define BCAFBHCJGHM_HJLIDHOJAFN_OFFSET UNITYSDK_OFFSET(0x13FE00C0)
#define BCAFBHCJGHM_HOPMFIKJMED_OFFSET UNITYSDK_OFFSET(0x13FDC6C0)
#define BCAFBHCJGHM_HPPOEOAPNOB_OFFSET UNITYSDK_OFFSET(0x13FDD450)
#define BCAFBHCJGHM_ICDJAAMBKJM_OFFSET UNITYSDK_OFFSET(0x146EFA80)
#define BCAFBHCJGHM_IFHCLBIPOIN_OFFSET UNITYSDK_OFFSET(0x13FE2A80)
#define BCAFBHCJGHM_IHMLBJEIHDL_OFFSET UNITYSDK_OFFSET(0x13FE27B0)
#define BCAFBHCJGHM_IIHIKABFEOJ_OFFSET UNITYSDK_OFFSET(0x13FE3000)
#define BCAFBHCJGHM_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x13FDAE20)
#define BCAFBHCJGHM_IMDFICOMKCC_OFFSET UNITYSDK_OFFSET(0x13FE0130)
#define BCAFBHCJGHM_IOMPJKMBDKM_OFFSET UNITYSDK_OFFSET(0x13FE3360)
#define BCAFBHCJGHM_IPEDALGIAKC_OFFSET UNITYSDK_OFFSET(0x13FDEAC0)
#define BCAFBHCJGHM_JAOALMDCNGD_OFFSET UNITYSDK_OFFSET(0x13FE1920)
#define BCAFBHCJGHM_JCFDAGMLPDF_OFFSET UNITYSDK_OFFSET(0x13FE0AC0)
#define BCAFBHCJGHM_JFBMHLPPPDE_OFFSET UNITYSDK_OFFSET(0x13FE0C10)
#define BCAFBHCJGHM_JNGAOANEKCJ_OFFSET UNITYSDK_OFFSET(0x146F08F0)
#define BCAFBHCJGHM_JPOMGGHOMDP_OFFSET UNITYSDK_OFFSET(0x13FDD200)
#define BCAFBHCJGHM_KBDFPMBOBAK_OFFSET UNITYSDK_OFFSET(0x13FE11D0)
#define BCAFBHCJGHM_KBPFGKHMDDB_OFFSET UNITYSDK_OFFSET(0x13FE1500)
#define BCAFBHCJGHM_KDCILFEAJIM_OFFSET UNITYSDK_OFFSET(0x13FE0D80)
#define BCAFBHCJGHM_KFPCFLHPDCJ_OFFSET UNITYSDK_OFFSET(0x13FE33C0)
#define BCAFBHCJGHM_KGIIELDJKDA_OFFSET UNITYSDK_OFFSET(0x13FE3580)
#define BCAFBHCJGHM_LBOBEICEDGL_OFFSET UNITYSDK_OFFSET(0x146F0640)
#define BCAFBHCJGHM_LDGGFGKCNON_OFFSET UNITYSDK_OFFSET(0x13FDB5A0)
#define BCAFBHCJGHM_LICCIEMFBLK_OFFSET UNITYSDK_OFFSET(0x13FE3420)
#define BCAFBHCJGHM_LJEDBBBHHGD_OFFSET UNITYSDK_OFFSET(0x13FDFF30)
#define BCAFBHCJGHM_LNDEMEMHNNF_OFFSET UNITYSDK_OFFSET(0x13FDFA70)
#define BCAFBHCJGHM_MANGBNCDHFM_OFFSET UNITYSDK_OFFSET(0x146F06C0)
#define BCAFBHCJGHM_MBMJPFEIIII_OFFSET UNITYSDK_OFFSET(0x13FE1710)
#define BCAFBHCJGHM_MGFBNLANPJC_OFFSET UNITYSDK_OFFSET(0x146EFA00)
#define BCAFBHCJGHM_MHIDABJDAJJ_OFFSET UNITYSDK_OFFSET(0x13FE2030)
#define BCAFBHCJGHM_MKDGGNNHPHH_OFFSET UNITYSDK_OFFSET(0x146F1230)
#define BCAFBHCJGHM_MKLPFILPOPD_OFFSET UNITYSDK_OFFSET(0x13FE1790)
#define BCAFBHCJGHM_NFKLLPGAFPF_OFFSET UNITYSDK_OFFSET(0x13FDF010)
#define BCAFBHCJGHM_NHBIADILLLA_OFFSET UNITYSDK_OFFSET(0x13FE2CD0)
#define BCAFBHCJGHM_NJPICDHMAHC_OFFSET UNITYSDK_OFFSET(0x13FDB130)
#define BCAFBHCJGHM_OEKBKCFJAHK_OFFSET UNITYSDK_OFFSET(0x13FE08C0)
#define BCAFBHCJGHM_OLECIGHIABN_OFFSET UNITYSDK_OFFSET(0x146EFFB0)
#define BCAFBHCJGHM_OPJGNFDKHCC_OFFSET UNITYSDK_OFFSET(0x146F0AC0)
#define BCAFBHCJGHM_PABJMPCCBLL_OFFSET UNITYSDK_OFFSET(0x13FDE900)
#define BCAFBHCJGHM_PCBBELEMCNP_OFFSET UNITYSDK_OFFSET(0x13FDF730)
#define BCAFBHCJGHM_PFHMDJHMPEJ_OFFSET UNITYSDK_OFFSET(0x146EFC40)
#define BCAFBHCJGHM_PGKPNBMPIBJ_OFFSET UNITYSDK_OFFSET(0x13FDFEC0)
#define BCAFBHCJGHM_PMIDNDFDIDC_OFFSET UNITYSDK_OFFSET(0x13FE2390)
#define BCAFBHCJGHM_POCDKPPAHGE_OFFSET UNITYSDK_OFFSET(0x13FE08B0)
#define BCAFBHCJGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x146EF700)

inline static constexpr unsigned int BCAFBHCJGHM_TypeDefinitionIndex = 50457;

class BCAFBHCJGHM : public ::System::Object
{
public:
	::System::String* MICPEBBAODO; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* KGCFDJALHPB; // 0x18
	::System::Nullable_1<::Foundation::AssetPath> GGCHGEMGBKE; // 0x20
	::System::Byte _padding0[0x10];
	::System::String* LIBLLGLANGC; // 0x38
	::CNHFCDBGCON* IGPFDOGBKKP; // 0x40
	::UnityEngine::Transform* KNMAAGPKPPG; // 0x48
	::MoleMole::UINPCNameWidgetControllerV2* DCFDBMJCEJL; // 0x50
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x58
	::UnityEngine::Transform* GFMELMBLCCE; // 0x60
	::UnityEngine::Transform* BLBHJBEOKOF; // 0x68
	::NPCCrowd::Animation::NPCUnionAnimator* KFBEMNGMCJD; // 0x70
	::MoleMole::UIWindowController* NHJMLLGGAFC; // 0x78
	::System::Collections::Generic::List_1<::System::Object*>* GDNHJJGNFNN; // 0x80
	::System::Boolean BCDCOLMMBIN; // 0x88
	::System::Boolean GLILKBKICDB; // 0x89
	::System::Boolean JBAKJGHMOCM; // 0x8A
	::System::Boolean IGNEKFHHFAJ; // 0x8B
	::System::Boolean FCGFLPABKIN; // 0x8C
	::System::Boolean DHBPBCMICOP; // 0x8D
	::System::Boolean GEEGPOHHAIB; // 0x8E
	::System::Boolean JLKMGIBMBOE; // 0x8F
	::UnityEngine::Vector3 GJDIILFIBNG; // 0x90
	::System::Int32 HFIPEBDPMHC; // 0x9C
	::UnityEngine::Vector3 OFEBGBFLAGN; // 0xA0
	::System::Single BABLOGHAEND; // 0xAC
	::UnityEngine::Vector3 OCPDOAGMJPI; // 0xB0
	::System::Single FIDLKKFAIFN; // 0xBC
	::System::Int32 IILBBAKPMHJ; // 0xC0
	::System::Boolean NBHILONPGMN; // 0xC4
	::System::Boolean IDGOPMAFKDE; // 0xC5
	::System::Boolean DLCMBHEHJDF; // 0xC6
	::System::Boolean BHAFJFEGEJD; // 0xC7
	::System::Single FMPPILAEFGN; // 0xC8
	::System::Boolean BOPDJMGCFEA; // 0xCC
	::System::Boolean MBGGMJEIHNK; // 0xCD
	::System::Boolean AMBGDLEANEL; // 0xCE
	::System::Boolean CAPCABMFMJD; // 0xCF
	::System::Boolean DJFOBPLICLL; // 0xD0
	::System::Boolean KOLNCAHMEEG; // 0xD1
	::System::Boolean GBODHOGPCOL; // 0xD2
	::System::Boolean DGAMKMLAAKO; // 0xD3
	::System::Single BPMBHNCLEAP; // 0xD4
	::System::Int32 OHADJGKDGHI; // 0xD8
	::System::Boolean FGNNGKIKNCP; // 0xDC
	::System::Boolean OOMEHBKHAMO; // 0xDD
	::System::Boolean DHLJDKHNGKN; // 0xDE
	::System::Boolean ONHGKMBBNFD; // 0xDF
	::UnityEngine::Vector3 NGDOLMGKIEK; // 0xE0
	::System::Int32 CCMHBLBGIJH; // 0xEC
	::UnityEngine::Vector3 OFCMMIPBMLJ; // 0xF0
	::System::Int32 FFGGLOJICDN; // 0xFC
	::System::Boolean OLPLLMHADEG; // 0x100
	::System::Boolean OEJDLCEDJEG; // 0x101
	::System::Boolean FAAOBLDHOOL; // 0x102
	::System::Boolean CDFBCNPIHBI; // 0x103
	::System::Int32 MICBGGNMLDO; // 0x104

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM__CTOR_OFFSET))(this);
	}

	::System::Void DGOJHIFAEJN(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DGOJHIFAEJN_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void CFDCJCKEFON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_CFDCJCKEFON_OFFSET))(this);
	}

	::System::Void MGFBNLANPJC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MGFBNLANPJC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ICDJAAMBKJM(::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_ICDJAAMBKJM_OFFSET))(this, IPHPHBNMFAM);
	}

	static ::System::Void FOLMBAAKEGP(::BCAFBHCJGHM* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::BCAFBHCJGHM*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FOLMBAAKEGP_OFFSET))(PHHDCIKMJBO);
	}

	::System::Boolean EGKIHLECCOE(::System::Single BGICCKJAMAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EGKIHLECCOE_OFFSET))(this, BGICCKJAMAA);
	}

	::UnityEngine::Vector3 DLBEAHBJMPE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DLBEAHBJMPE_OFFSET))(this);
	}

	::System::Void FHMINHOMEPK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FHMINHOMEPK_OFFSET))(this, JKPKOLGAMFD);
	}

	::UnityEngine::Vector3 OLECIGHIABN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_OLECIGHIABN_OFFSET))(this);
	}

	::System::Void LBOBEICEDGL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_LBOBEICEDGL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PFHMDJHMPEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_PFHMDJHMPEJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNGAOANEKCJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_JNGAOANEKCJ_OFFSET))(this);
	}

	::System::Void OPJGNFDKHCC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GJMFDJBKEAG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_OPJGNFDKHCC_OFFSET))(this, GKLLGGAELNG, GJMFDJBKEAG);
	}

	::System::Void MKDGGNNHPHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MKDGGNNHPHH_OFFSET))(this);
	}

	::System::Void FNLMKGMGDDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FNLMKGMGDDN_OFFSET))(this);
	}

	::System::Void MANGBNCDHFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MANGBNCDHFM_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void CHFOBAFGKIB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_CHFOBAFGKIB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void NJPICDHMAHC(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_NJPICDHMAHC_OFFSET))(this, HMHGDJJCJCA);
	}

	::System::Void GDGIEAOJMDK(::System::Boolean ILMBBAJJKMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GDGIEAOJMDK_OFFSET))(this, ILMBBAJJKMH);
	}

	::System::Boolean HCJAGGGADPB(::System::Collections::Generic::List_1<::System::Object*>* FGMMPNFPJAG, ::UnityEngine::Vector3& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HCJAGGGADPB_OFFSET))(this, FGMMPNFPJAG, FEJGHKDKIIL);
	}

	::System::Void FPCDDPMHLEG(::System::Int32 BAKCGOPECMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FPCDDPMHLEG_OFFSET))(this, BAKCGOPECMG);
	}

	::System::Void HOPMFIKJMED(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::UIWindowController* JEPMLPOINLL, ::UnityEngine::Transform* PCJNAGHBEME)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HOPMFIKJMED_OFFSET))(this, GKLLGGAELNG, JEPMLPOINLL, PCJNAGHBEME);
	}

	::System::Void JPOMGGHOMDP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_JPOMGGHOMDP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void FPCDDPMHLEG_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FPCDDPMHLEG_1_OFFSET))(this);
	}

	::System::Boolean HPPOEOAPNOB(::System::Single KEEBAGEAPOB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HPPOEOAPNOB_OFFSET))(this, KEEBAGEAPOB);
	}

	::System::Void GBJPBMEEDJN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GBJPBMEEDJN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PABJMPCCBLL(::System::Object* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_PABJMPCCBLL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HIFEJECJJOK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HIFEJECJJOK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EBMNHDMLJEL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EBMNHDMLJEL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void NFKLLPGAFPF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_NFKLLPGAFPF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PCBBELEMCNP(::System::String* NIFBGPIDLGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_PCBBELEMCNP_OFFSET))(this, NIFBGPIDLGH);
	}

	::System::Void CEMGFGLAMNH(::MoleMole::Battle::Entity* NGOKDHHBCJP, ::MoleMole::UIWindowController* JEPMLPOINLL, ::UnityEngine::Transform* PCJNAGHBEME, ::System::String* GJMFDJBKEAG, ::UnityEngine::Transform* JOMFADIEDAC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_CEMGFGLAMNH_OFFSET))(this, NGOKDHHBCJP, JEPMLPOINLL, PCJNAGHBEME, GJMFDJBKEAG, JOMFADIEDAC);
	}

	::System::Boolean FFHLBDAFECF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FFHLBDAFECF_OFFSET))(this);
	}

	::System::Void CPPOKPLGPEE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_CPPOKPLGPEE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void FJBFHDCFOBN(::System::Boolean ILMBBAJJKMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FJBFHDCFOBN_OFFSET))(this, ILMBBAJJKMH);
	}

	::System::Void PGKPNBMPIBJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_PGKPNBMPIBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EAPJNAJFBPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EAPJNAJFBPH_OFFSET))(this);
	}

	::System::Void LJEDBBBHHGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_LJEDBBBHHGD_OFFSET))(this);
	}

	::System::Void GPJGHEKJDGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GPJGHEKJDGJ_OFFSET))(this);
	}

	::System::Void AAKMFFNOBBF(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_AAKMFFNOBBF_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Boolean HJLIDHOJAFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HJLIDHOJAFN_OFFSET))(this);
	}

	::System::Void GGAFCOBDHAI(::System::Boolean ILMBBAJJKMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GGAFCOBDHAI_OFFSET))(this, ILMBBAJJKMH);
	}

	::System::Void IMDFICOMKCC(::System::Object* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IMDFICOMKCC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void BKPAKKLLJKH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BKPAKKLLJKH_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UINPCNameWidgetControllerV2* IPEDALGIAKC()
	{
		return ((::MoleMole::UINPCNameWidgetControllerV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IPEDALGIAKC_OFFSET))(this);
	}

	::System::Void DLNADKHNKFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DLNADKHNKFN_OFFSET))(this);
	}

	::System::Int32 POCDKPPAHGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_POCDKPPAHGE_OFFSET))(this);
	}

	::System::Void OEKBKCFJAHK(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_OEKBKCFJAHK_OFFSET))(this, PLNCEOANOJJ);
	}

	::System::Void HIBLAJCFENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HIBLAJCFENO_OFFSET))(this);
	}

	::System::Void BKMLPBPHGCI(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BKMLPBPHGCI_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void AALFEFLIGBC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_AALFEFLIGBC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KDCILFEAJIM(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_KDCILFEAJIM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void DAOHNMPLCAA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DAOHNMPLCAA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EKAGBICHKDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EKAGBICHKDA_OFFSET))(this);
	}

	::System::Void HCCLOHKKJKF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HCCLOHKKJKF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean AINMHKLDFIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_AINMHKLDFIK_OFFSET))(this);
	}

	::System::Single KBDFPMBOBAK(::UnityEngine::Vector3 IPHEFPNHHJH, ::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_KBDFPMBOBAK_OFFSET))(this, IPHEFPNHHJH, DPMGKOELAAK);
	}

	::System::Void KBPFGKHMDDB(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_KBPFGKHMDDB_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void MBMJPFEIIII(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MBMJPFEIIII_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void JAOALMDCNGD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_JAOALMDCNGD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ACACDMHNAAI(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_ACACDMHNAAI_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::ValueTuple_2<::System::Boolean, ::System::Int32> DBJMGGPGGEG(::GMEMCNADLHB* FCHGCOHPANN)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Int32>(*)(::PVOID, ::GMEMCNADLHB*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DBJMGGPGGEG_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void BAMMHGMDINF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BAMMHGMDINF_OFFSET))(this);
	}

	::System::Void EJJGKFDMNPO(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EJJGKFDMNPO_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void JCFDAGMLPDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_JCFDAGMLPDF_OFFSET))(this);
	}

	::System::Void HGFFKHKLAEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HGFFKHKLAEE_OFFSET))(this);
	}

	::System::Void MKLPFILPOPD(::System::Object* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MKLPFILPOPD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EDJADJEGNBH(::System::Int32 DCDDLJKNBDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_EDJADJEGNBH_OFFSET))(this, DCDDLJKNBDP);
	}

	::System::Void FCNEHBLBBEA(::System::Object* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FCNEHBLBBEA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LNDEMEMHNNF(::System::UInt64 JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_LNDEMEMHNNF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean LDGGFGKCNON(::System::Collections::Generic::List_1<::System::Object*>*& DPMGKOELAAK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_LDGGFGKCNON_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Single GCLOLMCAHCM(::UnityEngine::Vector3 IPHEFPNHHJH, ::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GCLOLMCAHCM_OFFSET))(this, IPHEFPNHHJH, DPMGKOELAAK);
	}

	::System::Void MHIDABJDAJJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_MHIDABJDAJJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PMIDNDFDIDC(::System::Single BGICCKJAMAA, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_PMIDNDFDIDC_OFFSET))(this, BGICCKJAMAA, PLLKPHJAIAN);
	}

	::System::Boolean HAKJFHOJBKA(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HAKJFHOJBKA_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void IFHCLBIPOIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IFHCLBIPOIN_OFFSET))(this);
	}

	::System::Void ENCFEMBOHNC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_ENCFEMBOHNC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void JFBMHLPPPDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_JFBMHLPPPDE_OFFSET))(this);
	}

	::System::Void NHBIADILLLA(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_NHBIADILLLA_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void IHMLBJEIHDL(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IHMLBJEIHDL_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void BKHDCBKGAPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BKHDCBKGAPB_OFFSET))(this);
	}

	static ::BCAFBHCJGHM* FMPEKGHEDAM()
	{
		return ((::BCAFBHCJGHM*(*)())((::PBYTE)hIl2Cpp + BCAFBHCJGHM_FMPEKGHEDAM_OFFSET))();
	}

	::System::Boolean GJJDCKJCBBJ(::UnityEngine::Vector3 IPHEFPNHHJH, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GJJDCKJCBBJ_OFFSET))(this, IPHEFPNHHJH, PLLKPHJAIAN);
	}

	::System::Void HBBIACJEEDO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_HBBIACJEEDO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IIHIKABFEOJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IIHIKABFEOJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IOMPJKMBDKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_IOMPJKMBDKM_OFFSET))(this);
	}

	::System::Void KFPCFLHPDCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_KFPCFLHPDCJ_OFFSET))(this);
	}

	::System::Void LICCIEMFBLK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_LICCIEMFBLK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KGIIELDJKDA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_KGIIELDJKDA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean DMCLLLEGAKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DMCLLLEGAKB_OFFSET))(this);
	}

	::System::Void GDLPBNDHNOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_GDLPBNDHNOE_OFFSET))(this);
	}

	::System::Void BNCKLHNJNPM(::System::UInt32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BNCKLHNJNPM_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Boolean BHFNGFHCLAF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::HackObjectTrait*& DIFCGJPKIPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::HackObjectTrait*&))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_BHFNGFHCLAF_OFFSET))(this, GKLLGGAELNG, DIFCGJPKIPK);
	}

	::System::Void DOBFPMENMGO(::System::Boolean MJKPHGKAICM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCAFBHCJGHM_DOBFPMENMGO_OFFSET))(this, MJKPHGKAICM);
	}
};
