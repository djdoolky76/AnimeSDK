#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/OGBDOKDFCAN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"

class BBNCNJJCOIN;
class BIFDEHPECFA;
class CFNDNKDGJMC;
class DACILFEAKOF;
class FDLLHEMNEFD;
class HHKKFMGBINL;
class IOEKGJJNDEL;
class JAACOCLLDGL;
class MonoUITableScrollGroup;
class MonoUITableScrollV2;
class NAICAAPECDA;
namespace MoleMole { class ConfigNewbie_HighLightDynamicData; }
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIInterKnotPageConfig; }
namespace MoleMole { class UIInterKnotPostRowWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class Text; }

#define JNBKIDKCDDH_AABOHOPOEOG_OFFSET UNITYSDK_OFFSET(0x16B612B0)
#define JNBKIDKCDDH_AADPDPGAJIP_OFFSET UNITYSDK_OFFSET(0x16B65150)
#define JNBKIDKCDDH_ALMJBLLLMAE_OFFSET UNITYSDK_OFFSET(0x16B60D70)
#define JNBKIDKCDDH_APEDOBGMLNL_OFFSET UNITYSDK_OFFSET(0x16B63F40)
#define JNBKIDKCDDH_CCIGPGCDPEC_OFFSET UNITYSDK_OFFSET(0x16B61030)
#define JNBKIDKCDDH_DNFIMDMNHBO_OFFSET UNITYSDK_OFFSET(0x16B61520)
#define JNBKIDKCDDH_EHAAMEGMDFM_OFFSET UNITYSDK_OFFSET(0x16B679F0)
#define JNBKIDKCDDH_EJOFLDAOPOG_OFFSET UNITYSDK_OFFSET(0x16B64E40)
#define JNBKIDKCDDH_ENLFFCEMCGK_OFFSET UNITYSDK_OFFSET(0x16B63EB0)
#define JNBKIDKCDDH_FACHDDKJMED_OFFSET UNITYSDK_OFFSET(0x16B65140)
#define JNBKIDKCDDH_FJEFNOJPPDI_OFFSET UNITYSDK_OFFSET(0x16B60DF0)
#define JNBKIDKCDDH_GBJPODFFGIE_OFFSET UNITYSDK_OFFSET(0x16B638C0)
#define JNBKIDKCDDH_GEGHHNBENAN_OFFSET UNITYSDK_OFFSET(0x16B631D0)
#define JNBKIDKCDDH_GENIKICJBPP_OFFSET UNITYSDK_OFFSET(0x16B66830)
#define JNBKIDKCDDH_GKALFOIJCBE_OFFSET UNITYSDK_OFFSET(0x16B645D0)
#define JNBKIDKCDDH_GMKEJPAOCML_OFFSET UNITYSDK_OFFSET(0x16B61490)
#define JNBKIDKCDDH_HFOBOHKPCHG_OFFSET UNITYSDK_OFFSET(0x16B65DA0)
#define JNBKIDKCDDH_HJNGIIAFEHA_OFFSET UNITYSDK_OFFSET(0x16B62F60)
#define JNBKIDKCDDH_IGDNMCHIJDC_OFFSET UNITYSDK_OFFSET(0x16B668F0)
#define JNBKIDKCDDH_JGPHJKNPEMB_OFFSET UNITYSDK_OFFSET(0x16B60DD0)
#define JNBKIDKCDDH_JJGIEEJDFCJ_OFFSET UNITYSDK_OFFSET(0x16B666E0)
#define JNBKIDKCDDH_JPFIKKJDNDO_OFFSET UNITYSDK_OFFSET(0x16B612D0)
#define JNBKIDKCDDH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16B670B0)
#define JNBKIDKCDDH_KKBDLHBGGKI_OFFSET UNITYSDK_OFFSET(0x16B650F0)
#define JNBKIDKCDDH_KNGNNDAJDLC_OFFSET UNITYSDK_OFFSET(0x16B63220)
#define JNBKIDKCDDH_LBAIKHLDFJJ_OFFSET UNITYSDK_OFFSET(0x16B68220)
#define JNBKIDKCDDH_LIHIEFOJGDB_OFFSET UNITYSDK_OFFSET(0x16B65E40)
#define JNBKIDKCDDH_LIPDHFOILBE_OFFSET UNITYSDK_OFFSET(0x16B63CD0)
#define JNBKIDKCDDH_LMLMCJKJHPF_OFFSET UNITYSDK_OFFSET(0x16B60FE0)
#define JNBKIDKCDDH_MGBLPNDFLGF_OFFSET UNITYSDK_OFFSET(0x16B62230)
#define JNBKIDKCDDH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16B65EC0)
#define JNBKIDKCDDH_MNJLCBGODKL_OFFSET UNITYSDK_OFFSET(0x16B619D0)
#define JNBKIDKCDDH_NALDGFMNCOK_OFFSET UNITYSDK_OFFSET(0x16B68230)
#define JNBKIDKCDDH_OHOAJIFJJOB_OFFSET UNITYSDK_OFFSET(0x16B62D00)
#define JNBKIDKCDDH_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x16B60800)
#define JNBKIDKCDDH_PHDLODFCAOO_OFFSET UNITYSDK_OFFSET(0x16B66730)
#define JNBKIDKCDDH_PHKDKLOOIIM_OFFSET UNITYSDK_OFFSET(0x16B685E0)
#define JNBKIDKCDDH_PMOIODBNECE_OFFSET UNITYSDK_OFFSET(0x16B62F50)
#define JNBKIDKCDDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B60E70)

inline static constexpr unsigned int JNBKIDKCDDH_TypeDefinitionIndex = 73395;

class JNBKIDKCDDH : public ::System::Object
{
public:
	::System::Action* LDADNDGJNEA; // 0x10
	::CFNDNKDGJMC* HIPDFJHPKNE; // 0x18
	::UnityEngine::GameObject* FFLIEOPJPDK; // 0x20
	::HHKKFMGBINL* EBLJHJGFPJG; // 0x28
	::UnityEngine::Transform* FEFJPMOFDII; // 0x30
	::System::Collections::Generic::List_1<::Foundation::Coroutine::CoroutineHandle>* EBJPHOICMLA; // 0x38
	::System::Func_2<::System::Collections::Generic::List_1<::DACILFEAKOF*>*, ::System::Collections::Generic::List_1<::DACILFEAKOF*>*>* MFPKEFNDHBG; // 0x40
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BBNCNJJCOIN*>*>* ANGALMDELLM; // 0x48
	::MonoUITableScrollGroup* MHMICNLAJPH; // 0x50
	::MoleMole::MonoGamepadNestedListDelegate* HFEFPNPKEPM; // 0x58
	::MoleMole::UIWindowController* NHJMLLGGAFC; // 0x60
	::MoleMole::UIInterKnotPageConfig* JHGIBLBPCCG; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* IEDKJIHOPPB; // 0x70
	::MoleMole::UIInterKnotPostRowWidgetController* BEEFDMLEOFG; // 0x78
	::MoleMole::UIBaseController* HFBGILAPIKE; // 0x80
	::UnityEngine::UI::Text* GDNIJKKNJGJ; // 0x88
	::UnityEngine::UI::LayoutElement* NAOPKDAAOBL; // 0x90
	::System::Int32 NNJOPONADJF; // 0x98
	::System::Single EJBDLCHFPKD; // 0x9C
	::System::Int32 FCBDFKCBIMK; // 0xA0
	::System::Boolean HBGNEKKGHHI; // 0xA4
	::System::Boolean ADCEAKONFAK; // 0xA5
	::System::Boolean NHDLEFBFNMB; // 0xA6
	::System::Boolean KEOOFJPPGGF; // 0xA7
	::System::Boolean JCDPGKKJPPO; // 0xA8
	::System::Boolean GLFCDJDBBCB; // 0xA9
	::System::Boolean GFINAKCIGEN; // 0xAA
	::System::Byte _padding0[0x1];
	::System::Int32 DMANGMGGFJL; // 0xAC
	::System::Int32 HGFMEIAEOBF; // 0xB0
	::System::Int32 LDDGALLMGDI; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH__CTOR_OFFSET))(this);
	}

	::System::Boolean OnScroll()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_ONSCROLL_OFFSET))(this);
	}

	::System::Void LMLMCJKJHPF(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LMLMCJKJHPF_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Single CCIGPGCDPEC(::JAACOCLLDGL* NFPIJHKKLCN)
	{
		return ((::System::Single(*)(::PVOID, ::JAACOCLLDGL*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_CCIGPGCDPEC_OFFSET))(this, NFPIJHKKLCN);
	}

	::System::Void JPFIKKJDNDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_JPFIKKJDNDO_OFFSET))(this);
	}

	::System::Void GMKEJPAOCML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_GMKEJPAOCML_OFFSET))(this);
	}

	::System::Boolean MNJLCBGODKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_MNJLCBGODKL_OFFSET))(this);
	}

	::System::Void MGBLPNDFLGF(::System::Int32 LJGLALMCABP, ::System::Int32 HGFCCDJOCJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_MGBLPNDFLGF_OFFSET))(this, LJGLALMCABP, HGFCCDJOCJL);
	}

	::System::Void OHOAJIFJJOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_OHOAJIFJJOB_OFFSET))(this);
	}

	::System::Boolean PMOIODBNECE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_PMOIODBNECE_OFFSET))(this);
	}

	::System::Void HJNGIIAFEHA(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_HJNGIIAFEHA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Int32 GEGHHNBENAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_GEGHHNBENAN_OFFSET))(this);
	}

	::BIFDEHPECFA* KNGNNDAJDLC(::MoleMole::ConfigNewbie_HighLightDynamicData* HBJOMBHDEDL)
	{
		return ((::BIFDEHPECFA*(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightDynamicData*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_KNGNNDAJDLC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Int32 GBJPODFFGIE(::System::Int32 JFEPKDAPHEA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_GBJPODFFGIE_OFFSET))(this, JFEPKDAPHEA);
	}

	::System::Single LIPDHFOILBE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LIPDHFOILBE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void ENLFFCEMCGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_ENLFFCEMCGK_OFFSET))(this);
	}

	::System::Void APEDOBGMLNL(::System::Int32 BFNJNBMDBOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_APEDOBGMLNL_OFFSET))(this, BFNJNBMDBOO);
	}

	::System::Void GKALFOIJCBE(::UnityEngine::Transform* AOFNMMJEEKB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_GKALFOIJCBE_OFFSET))(this, AOFNMMJEEKB);
	}

	::System::Void DNFIMDMNHBO(::System::Int32 OAAGAFJDBPD, ::System::Int32 IBGFPGADOFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_DNFIMDMNHBO_OFFSET))(this, OAAGAFJDBPD, IBGFPGADOFA);
	}

	::System::Void EJOFLDAOPOG(::MonoUITableScrollV2* ADGBAKCKEPJ, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_EJOFLDAOPOG_OFFSET))(this, ADGBAKCKEPJ, CBDMOGKMJNH);
	}

	::System::Void KKBDLHBGGKI(::System::Func_2<::System::Collections::Generic::List_1<::DACILFEAKOF*>*, ::System::Collections::Generic::List_1<::DACILFEAKOF*>*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Collections::Generic::List_1<::DACILFEAKOF*>*, ::System::Collections::Generic::List_1<::DACILFEAKOF*>*>*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_KKBDLHBGGKI_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void FACHDDKJMED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_FACHDDKJMED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DACILFEAKOF*>* JGPHJKNPEMB()
	{
		return ((::System::Collections::Generic::List_1<::DACILFEAKOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_JGPHJKNPEMB_OFFSET))(this);
	}

	::System::Void AADPDPGAJIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_AADPDPGAJIP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::JAACOCLLDGL*, ::System::Single>* AABOHOPOEOG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::JAACOCLLDGL*, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_AABOHOPOEOG_OFFSET))(this);
	}

	::System::Boolean ALMJBLLLMAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_ALMJBLLLMAE_OFFSET))(this);
	}

	::System::Boolean HFOBOHKPCHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_HFOBOHKPCHG_OFFSET))(this);
	}

	::System::Void LIHIEFOJGDB(::CFNDNKDGJMC* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::CFNDNKDGJMC*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LIHIEFOJGDB_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void MJPNJNDNLIE(::System::Boolean GEIOOONNBMH, ::System::Boolean IBJFEGJIOHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_MJPNJNDNLIE_OFFSET))(this, GEIOOONNBMH, IBJFEGJIOHL);
	}

	::System::Int32 JJGIEEJDFCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_JJGIEEJDFCJ_OFFSET))(this);
	}

	static ::System::Boolean PHDLODFCAOO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JNBKIDKCDDH_PHDLODFCAOO_OFFSET))();
	}

	::NAICAAPECDA* GENIKICJBPP()
	{
		return ((::NAICAAPECDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_GENIKICJBPP_OFFSET))(this);
	}

	::DACILFEAKOF* IGDNMCHIJDC(::System::Int32 DLCPLIECMHP, ::System::Int32 CHCCODHFNJK)
	{
		return ((::DACILFEAKOF*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_IGDNMCHIJDC_OFFSET))(this, DLCPLIECMHP, CHCCODHFNJK);
	}

	::System::Void KBMCCJFGBFI(::FDLLHEMNEFD* OFBPAKBGPOJ, ::OGBDOKDFCAN KOEMOHOGNAK, ::MoleMole::UIWindowController* JEPMLPOINLL, ::MoleMole::UIInterKnotPageConfig* HBJOMBHDEDL, ::System::Boolean CBKLHFJHKBH, ::System::Int32 MJDGAAKPFBE, ::System::Action* ICDLACDMEIL, ::System::Action* FBAMMKJDLBP, ::System::Action* LFIJOAJAPAF, ::System::Func_2<::System::Collections::Generic::List_1<::DACILFEAKOF*>*, ::System::Collections::Generic::List_1<::DACILFEAKOF*>*>* MFPKEFNDHBG)
	{
		return ((::System::Void(*)(::PVOID, ::FDLLHEMNEFD*, ::OGBDOKDFCAN, ::MoleMole::UIWindowController*, ::MoleMole::UIInterKnotPageConfig*, ::System::Boolean, ::System::Int32, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Func_2<::System::Collections::Generic::List_1<::DACILFEAKOF*>*, ::System::Collections::Generic::List_1<::DACILFEAKOF*>*>*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_KBMCCJFGBFI_OFFSET))(this, OFBPAKBGPOJ, KOEMOHOGNAK, JEPMLPOINLL, HBJOMBHDEDL, CBKLHFJHKBH, MJDGAAKPFBE, ICDLACDMEIL, FBAMMKJDLBP, LFIJOAJAPAF, MFPKEFNDHBG);
	}

	::System::Void EHAAMEGMDFM(::System::Int32 BFNJNBMDBOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_EHAAMEGMDFM_OFFSET))(this, BFNJNBMDBOO);
	}

	::System::Void LBAIKHLDFJJ(::NAPScrollView::DataStruct::MoveContext FFGJHCKLDFF, ::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext, ::System::Single))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LBAIKHLDFJJ_OFFSET))(this, FFGJHCKLDFF, ONFHHJELJBN);
	}

	::System::Void NALDGFMNCOK(::IOEKGJJNDEL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::IOEKGJJNDEL*))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_NALDGFMNCOK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void FJEFNOJPPDI(::System::Boolean KFIEJJPMAKN, ::System::Boolean ABFNNEPBLCP, ::System::Boolean PEJHODICNKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_FJEFNOJPPDI_OFFSET))(this, KFIEJJPMAKN, ABFNNEPBLCP, PEJHODICNKA);
	}

	::System::Void PHKDKLOOIIM(::System::Int32 CHCCODHFNJK, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_PHKDKLOOIIM_OFFSET))(this, CHCCODHFNJK, BIOCAHKFBAA);
	}
};
