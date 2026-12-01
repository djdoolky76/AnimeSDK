#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNJAOFNOGGC_AKBPACNCDLP.h"
#include "unitysdk/LEHPAKNNEOC_MAMEJEOBCEJ.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/UIInLevelMonsterHudWidgetChildWindowController_HudFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

class BGJBOKMOLCB;
class DGCIMOBANMF;
class EIPPPBMJMDF;
class FGMEMAHOLPB;
class FHLNOIHICBK;
class GGLDKGEFLGJ;
class IPCJCODBDHM;
class JIDIEOAJPLO;
class KKEHBCJPLAC_KKEFBELOLPM;
class KNNCJLEMCJA;
class LEHPAKNNEOC_BEIPCBBKOHM;
class LEHPAKNNEOC_DPIFFPJCBAN;
class LEHPAKNNEOC_JNIGEIONEOC;
class LEHPAKNNEOC_MCNJPKKLDLB;
class LMFCMMCLHCM;
class MADHHOKMADC;
class ODOCOHDEKDM;
class PACJOCLDEKL;
namespace MoleMole { class CharacterScriptConfig; }
namespace MoleMole { class InLevelMonsterBarrierWidgetControllerBase; }
namespace MoleMole { class UIInLevelUpToolBarBossWidgetController; }
namespace MoleMole { class UIStunDamageWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }

#define LEHPAKNNEOC_AAEKLLKHCAP_OFFSET UNITYSDK_OFFSET(0x17F6CED0)
#define LEHPAKNNEOC_ABDJOAMPECI_OFFSET UNITYSDK_OFFSET(0x17F68A30)
#define LEHPAKNNEOC_ACCLPBMLBFK_OFFSET UNITYSDK_OFFSET(0x17F67AC0)
#define LEHPAKNNEOC_AFNKJKDGBDN_OFFSET UNITYSDK_OFFSET(0x17F69CF0)
#define LEHPAKNNEOC_AKBJGGJGPCL_OFFSET UNITYSDK_OFFSET(0x17F68080)
#define LEHPAKNNEOC_AONMCHHLLKJ_OFFSET UNITYSDK_OFFSET(0x17F677E0)
#define LEHPAKNNEOC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AFAF850)
#define LEHPAKNNEOC_BAABFBNGEEC_OFFSET UNITYSDK_OFFSET(0x1AFAC2C0)
#define LEHPAKNNEOC_BAEIIADOPJO_OFFSET UNITYSDK_OFFSET(0x17F6B540)
#define LEHPAKNNEOC_BBKAAJJOBGB_OFFSET UNITYSDK_OFFSET(0x1AFAF9C0)
#define LEHPAKNNEOC_BCHHAKJODOL_OFFSET UNITYSDK_OFFSET(0x17F69F20)
#define LEHPAKNNEOC_BFMFDFIFPBA_OFFSET UNITYSDK_OFFSET(0x17F68FB0)
#define LEHPAKNNEOC_BHPAMEEDMEO_OFFSET UNITYSDK_OFFSET(0x17F680E0)
#define LEHPAKNNEOC_BIDOPNPENFP_OFFSET UNITYSDK_OFFSET(0x17F69F70)
#define LEHPAKNNEOC_BJNEJDMGMGJ_OFFSET UNITYSDK_OFFSET(0x17F6C7B0)
#define LEHPAKNNEOC_BKFGHIJFCLG_OFFSET UNITYSDK_OFFSET(0x17F69570)
#define LEHPAKNNEOC_BONALMPKBIM_OFFSET UNITYSDK_OFFSET(0x1AFAFF10)
#define LEHPAKNNEOC_CCINKCMLMNC_OFFSET UNITYSDK_OFFSET(0x17F67D90)
#define LEHPAKNNEOC_CCOPDIAIPOL_OFFSET UNITYSDK_OFFSET(0x1AFB2790)
#define LEHPAKNNEOC_CDKOIKBEJDD_OFFSET UNITYSDK_OFFSET(0x1AFAFF80)
#define LEHPAKNNEOC_CHDKMCKFMDK_OFFSET UNITYSDK_OFFSET(0x1AFB49D0)
#define LEHPAKNNEOC_CHJGDMMJNPN_OFFSET UNITYSDK_OFFSET(0x17F67620)
#define LEHPAKNNEOC_CJLIKMICKCM_OFFSET UNITYSDK_OFFSET(0x17F68DC0)
#define LEHPAKNNEOC_CKEGEANFJAM_OFFSET UNITYSDK_OFFSET(0x1AFAD880)
#define LEHPAKNNEOC_CLLLKNDAFLP_OFFSET UNITYSDK_OFFSET(0x17F6DF00)
#define LEHPAKNNEOC_CMJEGNAACFD_OFFSET UNITYSDK_OFFSET(0x1AFAED70)
#define LEHPAKNNEOC_DBAGPDFJPJB_OFFSET UNITYSDK_OFFSET(0x17F6BC60)
#define LEHPAKNNEOC_DDPGHDOBLPO_OFFSET UNITYSDK_OFFSET(0x1AFAD6A0)
#define LEHPAKNNEOC_DHGKKKGNJLH_OFFSET UNITYSDK_OFFSET(0x17F6E250)
#define LEHPAKNNEOC_DHODDHAIENK_OFFSET UNITYSDK_OFFSET(0x1AFB1420)
#define LEHPAKNNEOC_DILGKIBJAPG_OFFSET UNITYSDK_OFFSET(0x17F6CD40)
#define LEHPAKNNEOC_DPEGIABJENH_OFFSET UNITYSDK_OFFSET(0x17F69E90)
#define LEHPAKNNEOC_EGNOLOPBIEH_OFFSET UNITYSDK_OFFSET(0x1AFAC900)
#define LEHPAKNNEOC_EHFFHBBDHPG_OFFSET UNITYSDK_OFFSET(0x17F68C90)
#define LEHPAKNNEOC_EKNJPBGJEAE_OFFSET UNITYSDK_OFFSET(0x1AFB2370)
#define LEHPAKNNEOC_ELKJGLNHGNL_OFFSET UNITYSDK_OFFSET(0x17F66950)
#define LEHPAKNNEOC_ENPGHGGEFND_OFFSET UNITYSDK_OFFSET(0x17F658A0)
#define LEHPAKNNEOC_FBHDGMFHIAK_1_OFFSET UNITYSDK_OFFSET(0x1AFAE420)
#define LEHPAKNNEOC_FBHDGMFHIAK_OFFSET UNITYSDK_OFFSET(0x17F6A460)
#define LEHPAKNNEOC_FBKEBMLGEBK_OFFSET UNITYSDK_OFFSET(0x17F68A90)
#define LEHPAKNNEOC_FCMCLKFPOMO_OFFSET UNITYSDK_OFFSET(0x17F68A40)
#define LEHPAKNNEOC_FDILDNBGPKL_OFFSET UNITYSDK_OFFSET(0x17F6BBB0)
#define LEHPAKNNEOC_FDLCJAEIOBF_OFFSET UNITYSDK_OFFSET(0x1AFAC890)
#define LEHPAKNNEOC_FGLEIFDDIPP_OFFSET UNITYSDK_OFFSET(0x17F67680)
#define LEHPAKNNEOC_FJOKOBEOAEI_1_OFFSET UNITYSDK_OFFSET(0x1AFB2620)
#define LEHPAKNNEOC_FJOKOBEOAEI_OFFSET UNITYSDK_OFFSET(0x1AFAF5A0)
#define LEHPAKNNEOC_FNFKGNAPFFI_OFFSET UNITYSDK_OFFSET(0x17F69530)
#define LEHPAKNNEOC_GBLCHJJHBAC_OFFSET UNITYSDK_OFFSET(0x17F6ACF0)
#define LEHPAKNNEOC_GBMCFCHHOAA_OFFSET UNITYSDK_OFFSET(0x1AFAC950)
#define LEHPAKNNEOC_GCOAEIKNHAK_OFFSET UNITYSDK_OFFSET(0x17F68740)
#define LEHPAKNNEOC_GGMLBMKDHNN_OFFSET UNITYSDK_OFFSET(0x1AFB0620)
#define LEHPAKNNEOC_GIPHDCLPGLC_OFFSET UNITYSDK_OFFSET(0x1AFB0C50)
#define LEHPAKNNEOC_GOFFPACIBPF_OFFSET UNITYSDK_OFFSET(0x1AFAFB60)
#define LEHPAKNNEOC_GPBACCEGPME_OFFSET UNITYSDK_OFFSET(0x1AFB3E30)
#define LEHPAKNNEOC_HFKIMKDDPLH_OFFSET UNITYSDK_OFFSET(0x1AFB0340)
#define LEHPAKNNEOC_HJGKBEFFNNC_OFFSET UNITYSDK_OFFSET(0x1AFB2680)
#define LEHPAKNNEOC_HKLKJHNHIHC_OFFSET UNITYSDK_OFFSET(0x1AFB04F0)
#define LEHPAKNNEOC_IAEKJANLIGA_OFFSET UNITYSDK_OFFSET(0x1AFAFBE0)
#define LEHPAKNNEOC_IBIIKJOAMBC_OFFSET UNITYSDK_OFFSET(0x17F6BAC0)
#define LEHPAKNNEOC_ICGNFMEOKPA_OFFSET UNITYSDK_OFFSET(0x1AFB17F0)
#define LEHPAKNNEOC_ICJLNELKDHG_OFFSET UNITYSDK_OFFSET(0x1AFB3500)
#define LEHPAKNNEOC_ICLNJPBBJML_OFFSET UNITYSDK_OFFSET(0x17F6BC50)
#define LEHPAKNNEOC_ICPOELPGIPC_OFFSET UNITYSDK_OFFSET(0x17F68570)
#define LEHPAKNNEOC_IEBDGGGKGBO_OFFSET UNITYSDK_OFFSET(0x17F68510)
#define LEHPAKNNEOC_IGGHLPCKJFI_OFFSET UNITYSDK_OFFSET(0x1AFAC830)
#define LEHPAKNNEOC_IPCCPPNIAJG_OFFSET UNITYSDK_OFFSET(0x17F66A70)
#define LEHPAKNNEOC_JDKJFGILELN_OFFSET UNITYSDK_OFFSET(0x17F681D0)
#define LEHPAKNNEOC_JGCKFLOJNJK_OFFSET UNITYSDK_OFFSET(0x1AFAF3C0)
#define LEHPAKNNEOC_JGJHOLBHHND_OFFSET UNITYSDK_OFFSET(0x17F69780)
#define LEHPAKNNEOC_JIIONNPCKDC_OFFSET UNITYSDK_OFFSET(0x1AFB0FB0)
#define LEHPAKNNEOC_JJMKKGPONCF_OFFSET UNITYSDK_OFFSET(0x1AFB06B0)
#define LEHPAKNNEOC_JJPOKJMEHIB_OFFSET UNITYSDK_OFFSET(0x17F6AEE0)
#define LEHPAKNNEOC_JMCMPBGFCPO_OFFSET UNITYSDK_OFFSET(0x1AFB3EE0)
#define LEHPAKNNEOC_JNJIOGCHOIB_OFFSET UNITYSDK_OFFSET(0x1AFB1ED0)
#define LEHPAKNNEOC_JNJMPALLFDA_OFFSET UNITYSDK_OFFSET(0x1AFAE910)
#define LEHPAKNNEOC_JODHMLNICOH_OFFSET UNITYSDK_OFFSET(0x17F67760)
#define LEHPAKNNEOC_KAHPNNLLJLP_OFFSET UNITYSDK_OFFSET(0x17F6B8D0)
#define LEHPAKNNEOC_KBCOAJPJAFF_OFFSET UNITYSDK_OFFSET(0x17F69020)
#define LEHPAKNNEOC_KBGALCMODDJ_OFFSET UNITYSDK_OFFSET(0x1AFADE90)
#define LEHPAKNNEOC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17F659B0)
#define LEHPAKNNEOC_KCKGNNEGEKK_OFFSET UNITYSDK_OFFSET(0x1AFB1D90)
#define LEHPAKNNEOC_KDNEGJOFJPC_OFFSET UNITYSDK_OFFSET(0x17F69DE0)
#define LEHPAKNNEOC_KGAEOEEOEBD_OFFSET UNITYSDK_OFFSET(0x1AFB47F0)
#define LEHPAKNNEOC_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1AFAE710)
#define LEHPAKNNEOC_KNMNELCKAPK_OFFSET UNITYSDK_OFFSET(0x17F6DCE0)
#define LEHPAKNNEOC_KPNIIJILJNB_OFFSET UNITYSDK_OFFSET(0x17F6B960)
#define LEHPAKNNEOC_LDHENHJFONE_OFFSET UNITYSDK_OFFSET(0x17F69960)
#define LEHPAKNNEOC_LDHJGDJBOJE_OFFSET UNITYSDK_OFFSET(0x17F6B3F0)
#define LEHPAKNNEOC_LEBJKHIPNAM_OFFSET UNITYSDK_OFFSET(0x17F6DBD0)
#define LEHPAKNNEOC_LGFKFPBOMLG_OFFSET UNITYSDK_OFFSET(0x1AFAFDF0)
#define LEHPAKNNEOC_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x1AFAE850)
#define LEHPAKNNEOC_MABIFKNCNBD_OFFSET UNITYSDK_OFFSET(0x17F6D100)
#define LEHPAKNNEOC_MCMINKPCCHH_OFFSET UNITYSDK_OFFSET(0x17F676E0)
#define LEHPAKNNEOC_MCPBCNHIJIB_OFFSET UNITYSDK_OFFSET(0x1AFB1700)
#define LEHPAKNNEOC_MDCCDPFKHMP_OFFSET UNITYSDK_OFFSET(0x1AFB0B50)
#define LEHPAKNNEOC_MJIEGCFKABG_OFFSET UNITYSDK_OFFSET(0x1AFAC6A0)
#define LEHPAKNNEOC_MNDHNFKCFKF_OFFSET UNITYSDK_OFFSET(0x1AFB3D80)
#define LEHPAKNNEOC_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1AFB28E0)
#define LEHPAKNNEOC_NFHPKFEJKBA_OFFSET UNITYSDK_OFFSET(0x17F6D0F0)
#define LEHPAKNNEOC_NGLGJLGLAGP_OFFSET UNITYSDK_OFFSET(0x17F6B9A0)
#define LEHPAKNNEOC_NLAHABJMCFC_OFFSET UNITYSDK_OFFSET(0x1AFADA90)
#define LEHPAKNNEOC_OEPNDLJDBBD_OFFSET UNITYSDK_OFFSET(0x1AFB1EC0)
#define LEHPAKNNEOC_OHADIBJKDGL_OFFSET UNITYSDK_OFFSET(0x1AFADB80)
#define LEHPAKNNEOC_OIAPNHNLFJH_OFFSET UNITYSDK_OFFSET(0x17F68D50)
#define LEHPAKNNEOC_OKAJLMPEDPB_OFFSET UNITYSDK_OFFSET(0x1AFAF740)
#define LEHPAKNNEOC_OKBKKAPIGDO_OFFSET UNITYSDK_OFFSET(0x1AFB46F0)
#define LEHPAKNNEOC_OMEDNGAIHCG_OFFSET UNITYSDK_OFFSET(0x17F6B690)
#define LEHPAKNNEOC_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x17F666C0)
#define LEHPAKNNEOC_OPBKOMDCHPA_OFFSET UNITYSDK_OFFSET(0x17F6C940)
#define LEHPAKNNEOC_PBGECCLIAEH_OFFSET UNITYSDK_OFFSET(0x17F68AA0)
#define LEHPAKNNEOC_PCJNCPJAHGC_OFFSET UNITYSDK_OFFSET(0x17F68180)
#define LEHPAKNNEOC_PDCGKLEJBIL_OFFSET UNITYSDK_OFFSET(0x1AFB2550)
#define LEHPAKNNEOC_PFNHGPFCJCD_1_OFFSET UNITYSDK_OFFSET(0x17F6DA40)
#define LEHPAKNNEOC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x17F6D910)
#define LEHPAKNNEOC_PHGNENAJPDA_OFFSET UNITYSDK_OFFSET(0x17F675C0)
#define LEHPAKNNEOC_PIEOHDLMGKK_OFFSET UNITYSDK_OFFSET(0x1AFB20B0)
#define LEHPAKNNEOC_PJNKOFEMBGD_OFFSET UNITYSDK_OFFSET(0x17F6A9D0)
#define LEHPAKNNEOC_PPGLAPDOPEI_OFFSET UNITYSDK_OFFSET(0x17F6DEF0)
#define LEHPAKNNEOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F66790)
#define LEHPAKNNEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F65790)

inline static constexpr unsigned int LEHPAKNNEOC_TypeDefinitionIndex = 40949;

class LEHPAKNNEOC : public ::System::Object
{
public:
	static ::UnityEngine::Color32* StaticGet_PCJNKJBDIFD()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEE90);
	}
	static ::System::Int32* StaticGet_HGFNKGDBHME()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEE94);
	}
	static ::UnityEngine::Color32* StaticGet_PLFPCANIIIK()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEE98);
	}
	static ::System::Int32* StaticGet_IEEOHNFOKAD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEE9C);
	}
	static ::System::Int32* StaticGet_MPCPJHMKOEI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEA0);
	}
	static ::UnityEngine::Color* StaticGet_GPCFOLIFMFM()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEA4);
	}
	static ::System::Int32* StaticGet_DLDHGCKACFH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEB4);
	}
	static ::System::Int32* StaticGet_FBJFAPNOPEC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEB8);
	}
	static ::UnityEngine::Color32* StaticGet_MOPNEOFGNGN()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEBC);
	}
	static ::UnityEngine::Color32* StaticGet_GADJJMFHGKF()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEC0);
	}
	static ::System::Int32* StaticGet_GBBGGNLBAGG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEC4);
	}
	static ::UnityEngine::Color32* StaticGet_MIJPOGJGCOM()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEC8);
	}
	static ::System::Int32* StaticGet_LBMKDANLCOG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEECC);
	}
	static ::UnityEngine::Color32* StaticGet_IMAJJLPPKCK()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEED0);
	}
	static ::UnityEngine::Color* StaticGet_OOJHLAAOCGM()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEED4);
	}
	static ::UnityEngine::Color32* StaticGet_HMMAKFKLGPH()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEE4);
	}
	static ::System::Int32* StaticGet_JBFPAAMLBOM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEE8);
	}
	static ::System::Int32* StaticGet_CIKOPFLFIGM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEEC);
	}
	static ::System::Int32* StaticGet_NJLEBOCEMHJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEF0);
	}
	static ::UnityEngine::Color32* StaticGet_ABMGMJBCCEM()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEF4);
	}
	static ::System::Int32* StaticGet_GDINGIEMOCG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEF8);
	}
	static ::System::Int32* StaticGet_BIAFEFNKKFA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEEFC);
	}
	static ::System::Int32* StaticGet_JLMFJBKACGK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEF00);
	}
	static ::System::Int32* StaticGet_OFNAFCFKCDH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEF04);
	}
	static ::System::Single* StaticGet_DGNPOJJLBLH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEF08);
	}
	static ::System::Int32* StaticGet_MGFPCLHAIPN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEF0C);
	}
	static ::System::Single* StaticGet_IOPBKDCNGMI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LEHPAKNNEOC_TypeDefinitionIndex)->GetStaticField(0xEF10);
	}
	// static const ::System::String* JNFGLLEGCKJ; // 0x0
	// static const ::System::String* FADNJLNCILK; // 0x0
	// static const ::System::String* CPOKPDCELGN; // 0x0
	// static const ::System::String* KAKLCKBFGJF; // 0x0
	// static const ::System::String* ICIMGAFGNLA; // 0x0
	// static const ::System::String* HBAHJJBFIKG; // 0x0
	// static const ::System::String* CFCEJKHCIJG; // 0x0
	// static const ::System::String* NODJDPOBKNF; // 0x0
	// static const ::System::String* DOJGLBIDNKC; // 0x0
	// static const ::System::String* PENHMGIJCEM; // 0x0
	::PACJOCLDEKL* BCJAOMBBNNP; // 0x10
	::UnityEngine::Material* DNCJMENEMPA; // 0x18
	::BGJBOKMOLCB* NHNMCFLEMLL; // 0x20
	::MoleMole::UIStunDamageWidgetController* AJKIAKGBAME; // 0x28
	::LEHPAKNNEOC_DPIFFPJCBAN* CLFCIFEKCGA; // 0x30
	::Il2CppArray<::UnityEngine::Vector3>* KIHJKNKEOOG; // 0x38
	::UnityEngine::Material* AJAIBOCMFIN; // 0x40
	::EIPPPBMJMDF* JPODPJDKNFJ; // 0x48
	::IPCJCODBDHM* INJNENEMHPA; // 0x50
	::UnityEngine::Material* FHAAEFDLNHC; // 0x58
	::ODOCOHDEKDM* GMGJGKCMOKM; // 0x60
	::MADHHOKMADC* EMHGHFHCJDI; // 0x68
	::LEHPAKNNEOC_JNIGEIONEOC* CPAKFCBGCGK; // 0x70
	::MoleMole::InLevelMonsterBarrierWidgetControllerBase* AEFGCCBELDA; // 0x78
	::MoleMole::CharacterScriptConfig* NCNAGBABOPG; // 0x80
	::UnityEngine::Material* BCHNCPKDJIP; // 0x88
	::UnityEngine::Material* BLMAJGBCBGP; // 0x90
	::LEHPAKNNEOC_BEIPCBBKOHM* EIFJONGOJMF; // 0x98
	::IPCJCODBDHM* BLBGJKPIMJN; // 0xA0
	::FHLNOIHICBK* LLEAOIKCPCI; // 0xA8
	::BGJBOKMOLCB* EFJJDJJFFPB; // 0xB0
	::LMFCMMCLHCM* JNENDHHADDN; // 0xB8
	::JIDIEOAJPLO* FNADDMGEPME; // 0xC0
	::MoleMole::UIInLevelUpToolBarBossWidgetController* NAIFMAFMGAJ; // 0xC8
	::UnityEngine::Material* PGFPEMIONPK; // 0xD0
	::DGCIMOBANMF* KJDBGDKPMFK; // 0xD8
	::LEHPAKNNEOC_MCNJPKKLDLB* OEOMFCJPHGL; // 0xE0
	::UnityEngine::Material* MLFFEACGAKE; // 0xE8
	::UnityEngine::Material* OBFCEONKFCA; // 0xF0
	::FGMEMAHOLPB* ODALAJNPEPM; // 0xF8
	::UnityEngine::Material* APPAMIKJMJM; // 0x100
	::KNNCJLEMCJA* EIENIKLBMOG; // 0x108
	::System::Single BKKKDBGBJFJ; // 0x110
	::LEHPAKNNEOC_MAMEJEOBCEJ EJGLFDJCMIN; // 0x114
	::System::Boolean JOIILDCAHAB; // 0x124
	::System::Boolean GBMPBOIFNBO; // 0x125
	::System::Boolean MAFOLIABPLE; // 0x126
	::System::Boolean NMOLPAJLFEC; // 0x127
	::System::Single CJMJJGJGEPE; // 0x128
	::System::Boolean CIIKLDPMMHE; // 0x12C
	::System::Boolean IIJMAPBEPGG; // 0x12D
	::System::Boolean KEACALECGEI; // 0x12E
	::System::Boolean KLJJCIEDMII; // 0x12F
	::UnityEngine::Color BLOFMNEEGBD; // 0x130
	::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag OLFEFAJAPFB; // 0x140
	::System::Boolean EDDOAPOCADD; // 0x144
	::System::Boolean OOHJFKJDMFB; // 0x145
	::System::Boolean FCPPOLKKDFA; // 0x146
	::System::Boolean OOOIFIDKIMA; // 0x147
	::System::Double DJMOALOFPDN; // 0x148
	::System::Single MDOCJJHNMBL; // 0x150
	::System::Int32 JBDAKLPGLKK; // 0x154
	::System::Single JAJLEAINDOB; // 0x158
	::System::Single GGNOEGANGGL; // 0x15C

	::System::Void _ctor(::LMFCMMCLHCM* CFMIJDHCKFN, ::EIPPPBMJMDF* OFBPAKBGPOJ, ::MoleMole::UIInLevelUpToolBarBossWidgetController* CLMGBHDHNCP, ::MoleMole::UIStunDamageWidgetController* EJGHCOOIOCN, ::KNNCJLEMCJA* PEDFNMJGOMB, ::System::Boolean JOIILDCAHAB, ::System::Boolean CCHOGOKMMGK)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::EIPPPBMJMDF*, ::MoleMole::UIInLevelUpToolBarBossWidgetController*, ::MoleMole::UIStunDamageWidgetController*, ::KNNCJLEMCJA*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC__CTOR_OFFSET))(this, CFMIJDHCKFN, OFBPAKBGPOJ, CLMGBHDHNCP, EJGHCOOIOCN, PEDFNMJGOMB, JOIILDCAHAB, CCHOGOKMMGK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEHPAKNNEOC__CCTOR_OFFSET))();
	}

	::System::Void OnFighter_PropertyValueChanged(::System::UInt32 LIEMLMEHPGI, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET))(this, LIEMLMEHPGI, EDLHIBBHHIK, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void ELKJGLNHGNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ELKJGLNHGNL_OFFSET))(this);
	}

	::System::Void IPCCPPNIAJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_IPCCPPNIAJG_OFFSET))(this);
	}

	::System::Void PHGNENAJPDA(::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PHGNENAJPDA_OFFSET))(this, BONJPKKOKFK);
	}

	::KKEHBCJPLAC_KKEFBELOLPM* CHJGDMMJNPN()
	{
		return ((::KKEHBCJPLAC_KKEFBELOLPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CHJGDMMJNPN_OFFSET))(this);
	}

	::System::Void FGLEIFDDIPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FGLEIFDDIPP_OFFSET))(this);
	}

	::System::Void MCMINKPCCHH(::System::Int32 BONJPKKOKFK, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Int32 GDOBBAFEILN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MCMINKPCCHH_OFFSET))(this, BONJPKKOKFK, FJMKJNLDGLJ, GDOBBAFEILN);
	}

	::System::Void JODHMLNICOH(::System::Int32 BONJPKKOKFK, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean KAKJAAFHPGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JODHMLNICOH_OFFSET))(this, BONJPKKOKFK, FJMKJNLDGLJ, KAKJAAFHPGL);
	}

	::System::Void AONMCHHLLKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_AONMCHHLLKJ_OFFSET))(this);
	}

	::System::Void CCINKCMLMNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CCINKCMLMNC_OFFSET))(this);
	}

	::System::Void PCJNCPJAHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PCJNCPJAHGC_OFFSET))(this);
	}

	::System::Void JDKJFGILELN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JDKJFGILELN_OFFSET))(this);
	}

	::System::Void IEBDGGGKGBO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_IEBDGGGKGBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ICPOELPGIPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ICPOELPGIPC_OFFSET))(this);
	}

	::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag ABDJOAMPECI()
	{
		return ((::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ABDJOAMPECI_OFFSET))(this);
	}

	::System::Boolean FCMCLKFPOMO(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FCMCLKFPOMO_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void FBKEBMLGEBK(::LEHPAKNNEOC_MAMEJEOBCEJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LEHPAKNNEOC_MAMEJEOBCEJ))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FBKEBMLGEBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBGECCLIAEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PBGECCLIAEH_OFFSET))(this);
	}

	::UnityEngine::Rect EHFFHBBDHPG(::UnityEngine::RectTransform* CEDHKPOKMKM)
	{
		return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_EHFFHBBDHPG_OFFSET))(this, CEDHKPOKMKM);
	}

	::System::Void OIAPNHNLFJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OIAPNHNLFJH_OFFSET))(this);
	}

	::System::Void CJLIKMICKCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CJLIKMICKCM_OFFSET))(this);
	}

	::System::Void BFMFDFIFPBA(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BFMFDFIFPBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBCOAJPJAFF(::CNJAOFNOGGC_AKBPACNCDLP EGBGDENPMCI)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KBCOAJPJAFF_OFFSET))(this, EGBGDENPMCI);
	}

	::System::Void JGJHOLBHHND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JGJHOLBHHND_OFFSET))(this);
	}

	::System::Boolean BHPAMEEDMEO(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BHPAMEEDMEO_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void LDHENHJFONE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LDHENHJFONE_OFFSET))(this);
	}

	::System::Single AFNKJKDGBDN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_AFNKJKDGBDN_OFFSET))(this);
	}

	::UnityEngine::Vector4 KDNEGJOFJPC(::UnityEngine::Rect BFFBGAGACJL, ::UnityEngine::Rect EDIFKEGPJOO)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KDNEGJOFJPC_OFFSET))(this, BFFBGAGACJL, EDIFKEGPJOO);
	}

	::System::Void DPEGIABJENH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DPEGIABJENH_OFFSET))(this);
	}

	::System::Void FBHDGMFHIAK(::System::Single KFMBAPKDPDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FBHDGMFHIAK_OFFSET))(this, KFMBAPKDPDL);
	}

	::System::Void PJNKOFEMBGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PJNKOFEMBGD_OFFSET))(this);
	}

	::System::Void ACCLPBMLBFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ACCLPBMLBFK_OFFSET))(this);
	}

	::System::Void GBLCHJJHBAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GBLCHJJHBAC_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void GCOAEIKNHAK(::CNJAOFNOGGC_AKBPACNCDLP EGBGDENPMCI, ::System::Boolean ALFNMNGFCGF)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GCOAEIKNHAK_OFFSET))(this, EGBGDENPMCI, ALFNMNGFCGF);
	}

	::System::Void LDHJGDJBOJE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LDHJGDJBOJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BAEIIADOPJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BAEIIADOPJO_OFFSET))(this);
	}

	::System::Void OMEDNGAIHCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OMEDNGAIHCG_OFFSET))(this);
	}

	::System::Void KAHPNNLLJLP(::System::Boolean KLDHMAOBBMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KAHPNNLLJLP_OFFSET))(this, KLDHMAOBBMB);
	}

	::System::Void KPNIIJILJNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KPNIIJILJNB_OFFSET))(this);
	}

	::System::UInt32 NGLGJLGLAGP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_NGLGJLGLAGP_OFFSET))(this);
	}

	::System::Void BCHHAKJODOL(::System::Boolean NJEHBKECICM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BCHHAKJODOL_OFFSET))(this, NJEHBKECICM);
	}

	::System::Single IBIIKJOAMBC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_IBIIKJOAMBC_OFFSET))(this);
	}

	::System::Boolean AKBJGGJGPCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_AKBJGGJGPCL_OFFSET))(this);
	}

	::System::Void JJPOKJMEHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JJPOKJMEHIB_OFFSET))(this);
	}

	::System::Void FDILDNBGPKL(::System::Single ENIMNEAAHJB, ::System::Int32 FKDCDPGFGJA, ::System::Single NNOHHBJEBKK, ::System::Int32 GKLGGEBEDOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FDILDNBGPKL_OFFSET))(this, ENIMNEAAHJB, FKDCDPGFGJA, NNOHHBJEBKK, GKLGGEBEDOB);
	}

	::System::Boolean ICLNJPBBJML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ICLNJPBBJML_OFFSET))(this);
	}

	::System::Void FNFKGNAPFFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FNFKGNAPFFI_OFFSET))(this);
	}

	::System::Void DBAGPDFJPJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DBAGPDFJPJB_OFFSET))(this);
	}

	::System::Void BJNEJDMGMGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BJNEJDMGMGJ_OFFSET))(this);
	}

	::System::Void OPBKOMDCHPA(::System::Single JAKHILIFCGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OPBKOMDCHPA_OFFSET))(this, JAKHILIFCGP);
	}

	::System::Void DILGKIBJAPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DILGKIBJAPG_OFFSET))(this);
	}

	::System::Void AAEKLLKHCAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_AAEKLLKHCAP_OFFSET))(this);
	}

	::System::Void NFHPKFEJKBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_NFHPKFEJKBA_OFFSET))(this);
	}

	::System::Void MABIFKNCNBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MABIFKNCNBD_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void BKFGHIJFCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BKFGHIJFCLG_OFFSET))(this);
	}

	::System::Void LEBJKHIPNAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LEBJKHIPNAM_OFFSET))(this);
	}

	::System::Void KNMNELCKAPK(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KNMNELCKAPK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void PPGLAPDOPEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PPGLAPDOPEI_OFFSET))(this);
	}

	::System::Void CLLLKNDAFLP(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CLLLKNDAFLP_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void BIDOPNPENFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BIDOPNPENFP_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD_1(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PFNHGPFCJCD_1_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ENPGHGGEFND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ENPGHGGEFND_OFFSET))(this);
	}

	::System::Void DHGKKKGNJLH(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DHGKKKGNJLH_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void BAABFBNGEEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BAABFBNGEEC_OFFSET))(this);
	}

	::System::Void MJIEGCFKABG(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag DGNKHFGNPHI, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag ODLANKICHOF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MJIEGCFKABG_OFFSET))(this, DGNKHFGNPHI, ODLANKICHOF);
	}

	::System::Void FDLCJAEIOBF(::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FDLCJAEIOBF_OFFSET))(this, IPHPHBNMFAM);
	}

	::System::Void EGNOLOPBIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_EGNOLOPBIEH_OFFSET))(this);
	}

	::System::Void DDPGHDOBLPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DDPGHDOBLPO_OFFSET))(this);
	}

	::System::Void CKEGEANFJAM(::CNJAOFNOGGC_AKBPACNCDLP CPINOAICFHA)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CKEGEANFJAM_OFFSET))(this, CPINOAICFHA);
	}

	::System::Boolean NLAHABJMCFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_NLAHABJMCFC_OFFSET))(this);
	}

	::System::Void OHADIBJKDGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OHADIBJKDGL_OFFSET))(this);
	}

	::System::Void KIEMPAOPOEL(::System::Boolean BJFOHGBNOHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KIEMPAOPOEL_OFFSET))(this, BJFOHGBNOHP);
	}

	::System::Void JNJMPALLFDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JNJMPALLFDA_OFFSET))(this);
	}

	::System::Void JGCKFLOJNJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JGCKFLOJNJK_OFFSET))(this);
	}

	::System::Void FJOKOBEOAEI(::CNJAOFNOGGC_AKBPACNCDLP EGBGDENPMCI, ::System::Single JOOOCLLJOKB)
	{
		return ((::System::Void(*)(::PVOID, ::CNJAOFNOGGC_AKBPACNCDLP, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FJOKOBEOAEI_OFFSET))(this, EGBGDENPMCI, JOOOCLLJOKB);
	}

	::System::Void OKAJLMPEDPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OKAJLMPEDPB_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void GOFFPACIBPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GOFFPACIBPF_OFFSET))(this);
	}

	::System::Void IAEKJANLIGA(::UnityEngine::Color PCFDCCAFEGO, ::UnityEngine::Color MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_IAEKJANLIGA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void LGFKFPBOMLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LGFKFPBOMLG_OFFSET))(this);
	}

	::System::Void BONALMPKBIM(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BONALMPKBIM_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void BBKAAJJOBGB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BBKAAJJOBGB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HKLKJHNHIHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_HKLKJHNHIHC_OFFSET))(this);
	}

	::System::Void GGMLBMKDHNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GGMLBMKDHNN_OFFSET))(this);
	}

	::System::Void JJMKKGPONCF(::System::Single BFHFMKBALPP, ::System::Single NCFMPMDCIGB, ::System::Single NCMOJKFCKNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JJMKKGPONCF_OFFSET))(this, BFHFMKBALPP, NCFMPMDCIGB, NCMOJKFCKNO);
	}

	::System::Void GBMCFCHHOAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GBMCFCHHOAA_OFFSET))(this);
	}

	::System::Void MDCCDPFKHMP(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MDCCDPFKHMP_OFFSET))(this, PLNCEOANOJJ);
	}

	::System::Boolean CMJEGNAACFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CMJEGNAACFD_OFFSET))(this);
	}

	::System::Void GIPHDCLPGLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GIPHDCLPGLC_OFFSET))(this);
	}

	::System::Void JIIONNPCKDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JIIONNPCKDC_OFFSET))(this);
	}

	::System::Void DHODDHAIENK(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_DHODDHAIENK_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Single MCPBCNHIJIB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MCPBCNHIJIB_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LKEINCMGLAI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ICGNFMEOKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ICGNFMEOKPA_OFFSET))(this);
	}

	::System::Void KCKGNNEGEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KCKGNNEGEKK_OFFSET))(this);
	}

	::System::Void KBGALCMODDJ(::System::Boolean FLDLLAGHGGD, ::System::Boolean CHKLBBAKAIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KBGALCMODDJ_OFFSET))(this, FLDLLAGHGGD, CHKLBBAKAIB);
	}

	::LEHPAKNNEOC_MAMEJEOBCEJ OEPNDLJDBBD()
	{
		return ((::LEHPAKNNEOC_MAMEJEOBCEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OEPNDLJDBBD_OFFSET))(this);
	}

	::System::Boolean CDKOIKBEJDD(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CDKOIKBEJDD_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void JNJIOGCHOIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JNJIOGCHOIB_OFFSET))(this);
	}

	::System::Boolean PIEOHDLMGKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PIEOHDLMGKK_OFFSET))(this);
	}

	::System::Void EKNJPBGJEAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_EKNJPBGJEAE_OFFSET))(this);
	}

	::System::Void FBHDGMFHIAK_1(::System::Single ENIMNEAAHJB, ::System::Single NNOHHBJEBKK, ::System::Boolean KFJEFBABCOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FBHDGMFHIAK_1_OFFSET))(this, ENIMNEAAHJB, NNOHHBJEBKK, KFJEFBABCOL);
	}

	::System::Void PDCGKLEJBIL(::System::Single CPEPAIMGIKF, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_PDCGKLEJBIL_OFFSET))(this, CPEPAIMGIKF, FBOBPCBMJCP);
	}

	::System::Void FJOKOBEOAEI_1(::GGLDKGEFLGJ* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GGLDKGEFLGJ*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_FJOKOBEOAEI_1_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HJGKBEFFNNC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_HJGKBEFFNNC_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void ICJLNELKDHG(::System::UInt32 HJCGMCBJIIM, ::System::Boolean FPBCAOOGCDO, ::System::Boolean BJFOHGBNOHP, ::System::Boolean EMLNBNHOPPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_ICJLNELKDHG_OFFSET))(this, HJCGMCBJIIM, FPBCAOOGCDO, BJFOHGBNOHP, EMLNBNHOPPD);
	}

	::System::Void MNDHNFKCFKF(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MNDHNFKCFKF_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void HFKIMKDDPLH(::System::Boolean MHAGPFGEEFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_HFKIMKDDPLH_OFFSET))(this, MHAGPFGEEFH);
	}

	::UnityEngine::Rect GPBACCEGPME(::UnityEngine::Rect PEOPOBHDAPN, ::UnityEngine::Rect FLGFJBIPHJJ)
	{
		return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_GPBACCEGPME_OFFSET))(this, PEOPOBHDAPN, FLGFJBIPHJJ);
	}

	::System::Void JMCMPBGFCPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_JMCMPBGFCPO_OFFSET))(this);
	}

	::System::Boolean IGGHLPCKJFI(::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag GCCAJHJKKJI, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag EOODONIDCIC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag, ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController_HudFlag))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_IGGHLPCKJFI_OFFSET))(this, GCCAJHJKKJI, EOODONIDCIC);
	}

	::System::Void CCOPDIAIPOL(::LEHPAKNNEOC_MAMEJEOBCEJ HIJBEAKEBML)
	{
		return ((::System::Void(*)(::PVOID, ::LEHPAKNNEOC_MAMEJEOBCEJ))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CCOPDIAIPOL_OFFSET))(this, HIJBEAKEBML);
	}

	::System::Void OKBKKAPIGDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_OKBKKAPIGDO_OFFSET))(this);
	}

	::System::Void KGAEOEEOEBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_KGAEOEEOEBD_OFFSET))(this);
	}

	::System::Void CHDKMCKFMDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_CHDKMCKFMDK_OFFSET))(this);
	}
};
