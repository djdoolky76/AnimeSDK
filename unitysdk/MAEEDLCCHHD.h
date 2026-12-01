#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDKPMGNIAEL.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/Foundation/Variable_1.h"

class DFHPLDBPCNE;
class EPBKEKBOMMO;
class KPLCEBLOGJE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeComponent; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ForwardRenderer; }

#define MAEEDLCCHHD_ABJKDGCDAAL_OFFSET UNITYSDK_OFFSET(0x1657E2A0)
#define MAEEDLCCHHD_ABMOBIDNPGI_OFFSET UNITYSDK_OFFSET(0x162EEBD0)
#define MAEEDLCCHHD_ACJIHNJEKBG_OFFSET UNITYSDK_OFFSET(0x16570F10)
#define MAEEDLCCHHD_ADHGKDAHACI_OFFSET UNITYSDK_OFFSET(0x16577CE0)
#define MAEEDLCCHHD_AEGMBBCFIBO_OFFSET UNITYSDK_OFFSET(0x1656E980)
#define MAEEDLCCHHD_AJMAAJMKGJG_OFFSET UNITYSDK_OFFSET(0x162E8FB0)
#define MAEEDLCCHHD_AKBOFPJHNAI_OFFSET UNITYSDK_OFFSET(0x162F5240)
#define MAEEDLCCHHD_ALDAGLFHFCM_OFFSET UNITYSDK_OFFSET(0x162F8C40)
#define MAEEDLCCHHD_ALKAKGECMDP_OFFSET UNITYSDK_OFFSET(0x162F9780)
#define MAEEDLCCHHD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1657ECA0)
#define MAEEDLCCHHD_AOGLMGIPFFN_OFFSET UNITYSDK_OFFSET(0x162F6580)
#define MAEEDLCCHHD_AOPIHGOABIH_OFFSET UNITYSDK_OFFSET(0x162E8B10)
#define MAEEDLCCHHD_APEPDFMEALO_OFFSET UNITYSDK_OFFSET(0x162F3FC0)
#define MAEEDLCCHHD_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1656FF70)
#define MAEEDLCCHHD_BGECBFBDCJP_OFFSET UNITYSDK_OFFSET(0x162E8C80)
#define MAEEDLCCHHD_BHHHCALCPPO_OFFSET UNITYSDK_OFFSET(0x162EBB10)
#define MAEEDLCCHHD_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x162F8DB0)
#define MAEEDLCCHHD_BILFHALBEBG_OFFSET UNITYSDK_OFFSET(0x162E8270)
#define MAEEDLCCHHD_BKGDONEEOLK_OFFSET UNITYSDK_OFFSET(0x162F18D0)
#define MAEEDLCCHHD_BKJAGBMPECD_OFFSET UNITYSDK_OFFSET(0x162ED4F0)
#define MAEEDLCCHHD_BNPNPGJJJMI_OFFSET UNITYSDK_OFFSET(0x165717B0)
#define MAEEDLCCHHD_CBLCLBALEDP_OFFSET UNITYSDK_OFFSET(0x16576E70)
#define MAEEDLCCHHD_CHOBMFFFDGF_OFFSET UNITYSDK_OFFSET(0x16570A10)
#define MAEEDLCCHHD_CJCFFLAPNNJ_OFFSET UNITYSDK_OFFSET(0x1657E200)
#define MAEEDLCCHHD_CPGCNOPPMOI_OFFSET UNITYSDK_OFFSET(0x1656DD70)
#define MAEEDLCCHHD_CPGDFDPOPOG_OFFSET UNITYSDK_OFFSET(0x162F24D0)
#define MAEEDLCCHHD_DCIACPJHJAP_OFFSET UNITYSDK_OFFSET(0x162F9440)
#define MAEEDLCCHHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1656E330)
#define MAEEDLCCHHD_DPELMHHMHKM_OFFSET UNITYSDK_OFFSET(0x16575880)
#define MAEEDLCCHHD_EBAFGPPPPIG_OFFSET UNITYSDK_OFFSET(0x162F81A0)
#define MAEEDLCCHHD_ECNKALDMCMI_OFFSET UNITYSDK_OFFSET(0x1657C890)
#define MAEEDLCCHHD_EDAJAGMOPBL_OFFSET UNITYSDK_OFFSET(0x16572CB0)
#define MAEEDLCCHHD_EHKAKAHBDLK_OFFSET UNITYSDK_OFFSET(0x162F66C0)
#define MAEEDLCCHHD_EJEGHDHPMFP_OFFSET UNITYSDK_OFFSET(0x16572050)
#define MAEEDLCCHHD_EKPHIAPGLPI_OFFSET UNITYSDK_OFFSET(0x162F05B0)
#define MAEEDLCCHHD_ELDJHMEFHPO_OFFSET UNITYSDK_OFFSET(0x1657E040)
#define MAEEDLCCHHD_ELPLPCAAOGJ_OFFSET UNITYSDK_OFFSET(0x162F0790)
#define MAEEDLCCHHD_FDJFLMFIDPC_OFFSET UNITYSDK_OFFSET(0x16573DF0)
#define MAEEDLCCHHD_FELEFAFGFHJ_OFFSET UNITYSDK_OFFSET(0x162F2570)
#define MAEEDLCCHHD_FFJLDDJFAAC_OFFSET UNITYSDK_OFFSET(0x16570E70)
#define MAEEDLCCHHD_FFNLJKHOFFN_OFFSET UNITYSDK_OFFSET(0x162F5250)
#define MAEEDLCCHHD_FHHKOEMIALI_OFFSET UNITYSDK_OFFSET(0x162EDD90)
#define MAEEDLCCHHD_FNGGGMEPHEC_OFFSET UNITYSDK_OFFSET(0x1657D5E0)
#define MAEEDLCCHHD_GAHNKIOBMMG_OFFSET UNITYSDK_OFFSET(0x162ECC50)
#define MAEEDLCCHHD_GCHCDBJGJOG_OFFSET UNITYSDK_OFFSET(0x16576120)
#define MAEEDLCCHHD_GEKCNJPFNEI_OFFSET UNITYSDK_OFFSET(0x162E98E0)
#define MAEEDLCCHHD_GFNHLCLOEHH_OFFSET UNITYSDK_OFFSET(0x16574740)
#define MAEEDLCCHHD_GIFKJFNDJDA_OFFSET UNITYSDK_OFFSET(0x162F8DA0)
#define MAEEDLCCHHD_GIMMJLJFPIJ_OFFSET UNITYSDK_OFFSET(0x1656E380)
#define MAEEDLCCHHD_GLNMJMGPGDF_OFFSET UNITYSDK_OFFSET(0x162F1030)
#define MAEEDLCCHHD_GMENGKBAHDH_OFFSET UNITYSDK_OFFSET(0x16578650)
#define MAEEDLCCHHD_GMPEHBAIION_OFFSET UNITYSDK_OFFSET(0x16573550)
#define MAEEDLCCHHD_GOLKPMKIANI_OFFSET UNITYSDK_OFFSET(0x1657B8A0)
#define MAEEDLCCHHD_HEJALODALML_OFFSET UNITYSDK_OFFSET(0x16580140)
#define MAEEDLCCHHD_HFGAEANDJLO_OFFSET UNITYSDK_OFFSET(0x162EDE30)
#define MAEEDLCCHHD_HIAIKLEBHIM_OFFSET UNITYSDK_OFFSET(0x1657E400)
#define MAEEDLCCHHD_HICHILJGPHD_OFFSET UNITYSDK_OFFSET(0x1657B000)
#define MAEEDLCCHHD_HJGEJBOJFML_OFFSET UNITYSDK_OFFSET(0x1656EC60)
#define MAEEDLCCHHD_HJHNEFHDMJJ_OFFSET UNITYSDK_OFFSET(0x16578F90)
#define MAEEDLCCHHD_HKJPLHKMOCJ_OFFSET UNITYSDK_OFFSET(0x162EFD10)
#define MAEEDLCCHHD_HNAAFKNFHGA_OFFSET UNITYSDK_OFFSET(0x162EC3B0)
#define MAEEDLCCHHD_IDKEAHNAGPD_OFFSET UNITYSDK_OFFSET(0x16577920)
#define MAEEDLCCHHD_IEPBDCEMHBB_OFFSET UNITYSDK_OFFSET(0x16572410)
#define MAEEDLCCHHD_IEPHCCBDHBD_OFFSET UNITYSDK_OFFSET(0x1656FF30)
#define MAEEDLCCHHD_IIHGLEACHJD_OFFSET UNITYSDK_OFFSET(0x16579DB0)
#define MAEEDLCCHHD_IMAOFBMPCHF_OFFSET UNITYSDK_OFFSET(0x1656EDF0)
#define MAEEDLCCHHD_JDPOAPMEKID_OFFSET UNITYSDK_OFFSET(0x162F3720)
#define MAEEDLCCHHD_JJCEHHOMLHM_OFFSET UNITYSDK_OFFSET(0x162EA090)
#define MAEEDLCCHHD_JOCGDALMPJJ_OFFSET UNITYSDK_OFFSET(0x162F4CB0)
#define MAEEDLCCHHD_JOGBMLJPBPC_OFFSET UNITYSDK_OFFSET(0x1657EE50)
#define MAEEDLCCHHD_KBIKNCIIBHH_OFFSET UNITYSDK_OFFSET(0x162F2E80)
#define MAEEDLCCHHD_KCJOFHNHEPF_OFFSET UNITYSDK_OFFSET(0x162F4EE0)
#define MAEEDLCCHHD_KDEAGIAMDNA_OFFSET UNITYSDK_OFFSET(0x1657F850)
#define MAEEDLCCHHD_KHIGNNMPFMO_OFFSET UNITYSDK_OFFSET(0x162F7C50)
#define MAEEDLCCHHD_KJOBBHCFCKK_1_OFFSET UNITYSDK_OFFSET(0x162F5260)
#define MAEEDLCCHHD_KJOBBHCFCKK_OFFSET UNITYSDK_OFFSET(0x1657DE80)
#define MAEEDLCCHHD_KOPOCBINOJI_OFFSET UNITYSDK_OFFSET(0x162F8F00)
#define MAEEDLCCHHD_LANANGLJJFI_OFFSET UNITYSDK_OFFSET(0x162EE2A0)
#define MAEEDLCCHHD_LEPBHKFPCAF_OFFSET UNITYSDK_OFFSET(0x162F7C10)
#define MAEEDLCCHHD_LFLFMNAGFMK_OFFSET UNITYSDK_OFFSET(0x162F4ED0)
#define MAEEDLCCHHD_LIIEKIBIPCI_OFFSET UNITYSDK_OFFSET(0x162F5440)
#define MAEEDLCCHHD_LJAALJELNKL_OFFSET UNITYSDK_OFFSET(0x165800F0)
#define MAEEDLCCHHD_LJLPOOMFNOE_OFFSET UNITYSDK_OFFSET(0x165746A0)
#define MAEEDLCCHHD_LKEECAIPKAO_OFFSET UNITYSDK_OFFSET(0x162F2170)
#define MAEEDLCCHHD_LKKAPGIICLJ_OFFSET UNITYSDK_OFFSET(0x162F9770)
#define MAEEDLCCHHD_LPEMANMMJOJ_OFFSET UNITYSDK_OFFSET(0x1656F690)
#define MAEEDLCCHHD_MDDHKPKBEKG_OFFSET UNITYSDK_OFFSET(0x162EB1D0)
#define MAEEDLCCHHD_MHLGDJDMCLB_OFFSET UNITYSDK_OFFSET(0x1657BE50)
#define MAEEDLCCHHD_MIIGMDJFHAN_OFFSET UNITYSDK_OFFSET(0x162F8010)
#define MAEEDLCCHHD_MNNHHIGDIAI_1_OFFSET UNITYSDK_OFFSET(0x162F5160)
#define MAEEDLCCHHD_MNNHHIGDIAI_OFFSET UNITYSDK_OFFSET(0x165798B0)
#define MAEEDLCCHHD_NMHDNFPPCKA_OFFSET UNITYSDK_OFFSET(0x16574FE0)
#define MAEEDLCCHHD_NPGLFNIAHLM_OFFSET UNITYSDK_OFFSET(0x162F8A40)
#define MAEEDLCCHHD_NPMDJMCMGKF_OFFSET UNITYSDK_OFFSET(0x16570020)
#define MAEEDLCCHHD_OELCCHODJBG_OFFSET UNITYSDK_OFFSET(0x162EF470)
#define MAEEDLCCHHD_OGDCPFKFGEK_OFFSET UNITYSDK_OFFSET(0x1657CD40)
#define MAEEDLCCHHD_OHOGMAEDLPL_1_OFFSET UNITYSDK_OFFSET(0x162EBA70)
#define MAEEDLCCHHD_OHOGMAEDLPL_OFFSET UNITYSDK_OFFSET(0x165769C0)
#define MAEEDLCCHHD_OJJLEHNCHPN_OFFSET UNITYSDK_OFFSET(0x162F25E0)
#define MAEEDLCCHHD_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1656DAC0)
#define MAEEDLCCHHD_ONSTART_OFFSET UNITYSDK_OFFSET(0x1656DC10)
#define MAEEDLCCHHD_OPFOFHEGJAM_OFFSET UNITYSDK_OFFSET(0x1657F6F0)
#define MAEEDLCCHHD_PEBLDFANCDO_OFFSET UNITYSDK_OFFSET(0x16573E00)
#define MAEEDLCCHHD_PEKGCPOCCJN_OFFSET UNITYSDK_OFFSET(0x162F5CE0)
#define MAEEDLCCHHD_PGKDMIOHKIK_OFFSET UNITYSDK_OFFSET(0x16577080)
#define MAEEDLCCHHD_PGPBOILHEKE_OFFSET UNITYSDK_OFFSET(0x1656E8C0)
#define MAEEDLCCHHD_PKFKCMPBLED_OFFSET UNITYSDK_OFFSET(0x16579010)
#define MAEEDLCCHHD_PKMLICLIJEG_OFFSET UNITYSDK_OFFSET(0x16577ED0)
#define MAEEDLCCHHD_PLHGDIGEEKB_OFFSET UNITYSDK_OFFSET(0x16570CF0)
#define MAEEDLCCHHD_PLKLHKMNOMO_OFFSET UNITYSDK_OFFSET(0x1657BFF0)
#define MAEEDLCCHHD_PNACDHMAEDG_OFFSET UNITYSDK_OFFSET(0x162EA930)
#define MAEEDLCCHHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1656E620)
#define MAEEDLCCHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1656D770)

inline static constexpr unsigned int MAEEDLCCHHD_TypeDefinitionIndex = 62980;

class MAEEDLCCHHD
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::RuntimePlatform, ::System::String*>** StaticGet_KCPFFNOEDLF()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::RuntimePlatform, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MAEEDLCCHHD_TypeDefinitionIndex)->GetStaticField(0x34F50);
	}
	static ::System::Boolean* StaticGet_OMPFPOCGGOC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MAEEDLCCHHD_TypeDefinitionIndex)->GetStaticField(0xB670);
	}
	static ::System::Boolean* StaticGet_JNAIPPFDEAP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MAEEDLCCHHD_TypeDefinitionIndex)->GetStaticField(0xB671);
	}
	::System::Collections::Generic::List_1<::DFHPLDBPCNE*>* DNPBKFOBJHD; // 0x10
	::System::Action_1<::System::Boolean>* NEDEBKLKICL; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::NAPRenderPipeline0::VolumeComponent*>* LAEPOMFLPKH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* HHGICLNIDND; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EPBKEKBOMMO*>* JMBPFJIBLLA; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* HJKDLAGPJDI; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::Int32>*>* JGNFANACEHN; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* AHHACPJADHM; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*>* CONHIIEOIDG; // 0x50
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::System::Int32>*>* JOKFJHCCDFG; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* NJFLKFEHIGB; // 0x60
	::System::Boolean IPFFMGBFDBP; // 0x68
	::System::Boolean _OEFLOOBAJHK_k__BackingField; // 0x69
	::System::Boolean LLKAPACMEFD; // 0x6A
	::System::Byte _padding0[0x1];
	::System::Int32 NIPOLPKMIBC; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAEEDLCCHHD__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_DISPOSE_OFFSET))(this);
	}

	::System::Void PGPBOILHEKE(::System::Boolean NHGDIBFMPOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PGPBOILHEKE_OFFSET))(this, NHGDIBFMPOB);
	}

	::System::Boolean AEGMBBCFIBO(::System::Type* EDLHIBBHHIK, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::UnityEngine::Rendering::Volume*, ::System::Int32&))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_AEGMBBCFIBO_OFFSET))(this, EDLHIBBHHIK, EHIPABINMEE, BIOCAHKFBAA);
	}

	::System::Boolean IMAOFBMPCHF(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_IMAOFBMPCHF_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean LPEMANMMJOJ(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LPEMANMMJOJ_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void IEPHCCBDHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_IEPHCCBDHBD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void CPGCNOPPMOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_CPGCNOPPMOI_OFFSET))(this);
	}

	::System::Void NPMDJMCMGKF(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_NPMDJMCMGKF_OFFSET))(this, DKCGFPMFMHB, EHIPABINMEE);
	}

	::System::Void CHOBMFFFDGF(::DFHPLDBPCNE* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::DFHPLDBPCNE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_CHOBMFFFDGF_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void PLHGDIGEEKB(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PLHGDIGEEKB_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean ACJIHNJEKBG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ACJIHNJEKBG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean BNPNPGJJJMI(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BNPNPGJJJMI_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void EJEGHDHPMFP(::System::String* CBBAKBIHINL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_EJEGHDHPMFP_OFFSET))(this, CBBAKBIHINL);
	}

	::System::Void FFJLDDJFAAC(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FFJLDDJFAAC_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::System::Boolean IEPBDCEMHBB(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_IEPBDCEMHBB_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean EDAJAGMOPBL(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_EDAJAGMOPBL_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean GMPEHBAIION(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GMPEHBAIION_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean FDJFLMFIDPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FDJFLMFIDPC_OFFSET))(this);
	}

	::System::Boolean PEBLDFANCDO(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PEBLDFANCDO_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* LJLPOOMFNOE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LJLPOOMFNOE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean GFNHLCLOEHH(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GFNHLCLOEHH_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean NMHDNFPPCKA(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_NMHDNFPPCKA_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean DPELMHHMHKM(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_DPELMHHMHKM_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean GCHCDBJGJOG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GCHCDBJGJOG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void OHOGMAEDLPL(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* MKJNFJOOFFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OHOGMAEDLPL_OFFSET))(this, MKJNFJOOFFC);
	}

	::System::Void CBLCLBALEDP(::System::UInt32 MBKLLEJKKFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_CBLCLBALEDP_OFFSET))(this, MBKLLEJKKFN);
	}

	::System::Boolean PGKDMIOHKIK(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PGKDMIOHKIK_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void IDKEAHNAGPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_IDKEAHNAGPD_OFFSET))(this);
	}

	static ::System::Void ADHGKDAHACI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ADHGKDAHACI_OFFSET))();
	}

	::System::Boolean GMENGKBAHDH(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GMENGKBAHDH_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void HJHNEFHDMJJ(::System::Boolean NHGDIBFMPOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HJHNEFHDMJJ_OFFSET))(this, NHGDIBFMPOB);
	}

	::System::Boolean PKFKCMPBLED(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PKFKCMPBLED_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void MNNHHIGDIAI(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Boolean FJKJOELJDNL, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::System::Boolean, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_MNNHHIGDIAI_OFFSET))(this, DKCGFPMFMHB, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, FJKJOELJDNL, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean HICHILJGPHD(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HICHILJGPHD_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean HJGEJBOJFML(::System::Type* EDLHIBBHHIK, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Int32&))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HJGEJBOJFML_OFFSET))(this, EDLHIBBHHIK, BIOCAHKFBAA);
	}

	::System::Void GOLKPMKIANI(::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GOLKPMKIANI_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void MHLGDJDMCLB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_MHLGDJDMCLB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean PLKLHKMNOMO(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PLKLHKMNOMO_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void ECNKALDMCMI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ECNKALDMCMI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean OGDCPFKFGEK(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OGDCPFKFGEK_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean FNGGGMEPHEC(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FNGGGMEPHEC_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean KJOBBHCFCKK(::System::Type* EDLHIBBHHIK, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Int32&))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KJOBBHCFCKK_OFFSET))(this, EDLHIBBHHIK, BIOCAHKFBAA);
	}

	::System::Void ELDJHMEFHPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ELDJHMEFHPO_OFFSET))(this);
	}

	static ::System::Boolean CJCFFLAPNNJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MAEEDLCCHHD_CJCFFLAPNNJ_OFFSET))();
	}

	static ::System::Void PKMLICLIJEG(::System::String* LGFOAIIKBNN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PKMLICLIJEG_OFFSET))(LGFOAIIKBNN);
	}

	::System::Void ABJKDGCDAAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ABJKDGCDAAL_OFFSET))(this);
	}

	::System::Boolean HIAIKLEBHIM(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HIAIKLEBHIM_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void ANNJEGKCDHP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean JOGBMLJPBPC(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_JOGBMLJPBPC_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void OPFOFHEGJAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OPFOFHEGJAM_OFFSET))(this);
	}

	::System::Void GIMMJLJFPIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GIMMJLJFPIJ_OFFSET))(this);
	}

	::System::Boolean KDEAGIAMDNA(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KDEAGIAMDNA_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void LJAALJELNKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LJAALJELNKL_OFFSET))(this);
	}

	::System::Void HEJALODALML(::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HEJALODALML_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void IIHGLEACHJD(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_IIHGLEACHJD_OFFSET))(this, DKCGFPMFMHB, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean BILFHALBEBG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BILFHALBEBG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void BGECBFBDCJP(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI, ::System::String* GJAIDBBKNBF, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ShaderCustomType, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BGECBFBDCJP_OFFSET))(this, NAIKKEBNDFI, GJAIDBBKNBF, MKBNOGBFFMD);
	}

	::System::Boolean AJMAAJMKGJG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_AJMAAJMKGJG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void GEKCNJPFNEI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GEKCNJPFNEI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JJCEHHOMLHM(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_JJCEHHOMLHM_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean PNACDHMAEDG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PNACDHMAEDG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void AOPIHGOABIH(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_AOPIHGOABIH_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Boolean MDDHKPKBEKG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_MDDHKPKBEKG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void OHOGMAEDLPL_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OHOGMAEDLPL_1_OFFSET))(this);
	}

	::System::Boolean BHHHCALCPPO(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BHHHCALCPPO_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean HNAAFKNFHGA(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HNAAFKNFHGA_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean GAHNKIOBMMG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GAHNKIOBMMG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean BKJAGBMPECD(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BKJAGBMPECD_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::UnityEngine::NAPRenderPipeline0::VolumeComponent* FHHKOEMIALI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::NAPRenderPipeline0::VolumeComponent*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FHHKOEMIALI_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void HFGAEANDJLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HFGAEANDJLO_OFFSET))(this);
	}

	::System::Boolean LANANGLJJFI(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LANANGLJJFI_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean ABMOBIDNPGI(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ABMOBIDNPGI_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean OELCCHODJBG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OELCCHODJBG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean HKJPLHKMOCJ(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_HKJPLHKMOCJ_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void EKPHIAPGLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_EKPHIAPGLPI_OFFSET))(this);
	}

	::System::Boolean ELPLPCAAOGJ(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ELPLPCAAOGJ_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean GLNMJMGPGDF(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GLNMJMGPGDF_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean BKGDONEEOLK(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BKGDONEEOLK_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void LKEECAIPKAO(::System::Boolean AJAEGJACHCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LKEECAIPKAO_OFFSET))(this, AJAEGJACHCA);
	}

	::System::Void CPGDFDPOPOG(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_CPGDFDPOPOG_OFFSET))(this, DKCGFPMFMHB, MKBNOGBFFMD);
	}

	::System::Boolean OJJLEHNCHPN(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_OJJLEHNCHPN_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean KBIKNCIIBHH(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KBIKNCIIBHH_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean JDPOAPMEKID(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_JDPOAPMEKID_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void APEPDFMEALO(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* MKJNFJOOFFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_APEPDFMEALO_OFFSET))(this, MKJNFJOOFFC);
	}

	::System::Void JOCGDALMPJJ(::System::Int32 BIOCAHKFBAA, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_JOCGDALMPJJ_OFFSET))(this, BIOCAHKFBAA, HMHGDJJCJCA);
	}

	::System::Boolean LFLFMNAGFMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LFLFMNAGFMK_OFFSET))(this);
	}

	::System::Void KCJOFHNHEPF(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI, ::System::String* GJAIDBBKNBF, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ShaderCustomType, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KCJOFHNHEPF_OFFSET))(this, NAIKKEBNDFI, GJAIDBBKNBF, MKBNOGBFFMD);
	}

	::System::Void MNNHHIGDIAI_1(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::MoleMole::Config::ScreenEffectType, ::System::String*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_MNNHHIGDIAI_1_OFFSET))(this, EHIPABINMEE, DKCGFPMFMHB, GJAIDBBKNBF);
	}

	::System::Collections::Generic::List_1<::DFHPLDBPCNE*>* AKBOFPJHNAI()
	{
		return ((::System::Collections::Generic::List_1<::DFHPLDBPCNE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_AKBOFPJHNAI_OFFSET))(this);
	}

	::System::Boolean FFNLJKHOFFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FFNLJKHOFFN_OFFSET))(this);
	}

	::System::Boolean KJOBBHCFCKK_1(::System::Type* EDLHIBBHHIK, ::System::Int32 MFEPKPJLFMD, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KJOBBHCFCKK_1_OFFSET))(this, EDLHIBBHHIK, MFEPKPJLFMD, BIOCAHKFBAA);
	}

	::System::Boolean LIIEKIBIPCI(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LIIEKIBIPCI_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Boolean PEKGCPOCCJN(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_PEKGCPOCCJN_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void AOGLMGIPFFN(::System::UInt32 MBKLLEJKKFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_AOGLMGIPFFN_OFFSET))(this, MBKLLEJKKFN);
	}

	::System::Void EHKAKAHBDLK(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_EHKAKAHBDLK_OFFSET))(this, DKCGFPMFMHB, EHIPABINMEE);
	}

	static ::System::Void LEPBHKFPCAF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LEPBHKFPCAF_OFFSET))();
	}

	::System::Void KHIGNNMPFMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KHIGNNMPFMO_OFFSET))(this);
	}

	::System::Boolean MIIGMDJFHAN(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_MIIGMDJFHAN_OFFSET))(this, DKCGFPMFMHB);
	}

	::System::Boolean EBAFGPPPPIG(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_EBAFGPPPPIG_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}

	::System::Void NPGLFNIAHLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_NPGLFNIAHLM_OFFSET))(this);
	}

	::System::Void ALDAGLFHFCM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ALDAGLFHFCM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::System::Int32>*>* GIFKJFNDJDA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_GIFKJFNDJDA_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP(::System::String* GDNBCIDDGGF, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_BHKNLJBKEEP_OFFSET))(this, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	::System::Void KOPOCBINOJI(::System::String* CBBAKBIHINL, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_KOPOCBINOJI_OFFSET))(this, CBBAKBIHINL, MKBNOGBFFMD);
	}

	::System::Void FELEFAFGFHJ(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_FELEFAFGFHJ_OFFSET))(this, DKCGFPMFMHB, EHIPABINMEE);
	}

	::UnityEngine::Rendering::Universal::ForwardRenderer* DCIACPJHJAP()
	{
		return ((::UnityEngine::Rendering::Universal::ForwardRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_DCIACPJHJAP_OFFSET))(this);
	}

	::System::Void LKKAPGIICLJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_LKKAPGIICLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ALKAKGECMDP(::System::String* GJAIDBBKNBF, ::System::Single FKDOADCEMBG, ::System::Action* DDCPOHIOLIL, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Boolean OHEPJADOABE, ::System::String* DNBBBOEMOEL, ::MoleMole::Config::ConfigPosRot* BIPKKFIHJIK, ::System::Boolean EAAGDCJCLOJ, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::Foundation::Variable_1<::System::Single> CNLDAPAGKDA, ::KDKPMGNIAEL HDCAECCGCDC, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Action*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::Boolean, ::UnityEngine::Rendering::Volume*, ::Foundation::Variable_1<::System::Single>, ::KDKPMGNIAEL, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MAEEDLCCHHD_ALKAKGECMDP_OFFSET))(this, GJAIDBBKNBF, FKDOADCEMBG, DDCPOHIOLIL, MKBNOGBFFMD, OHEPJADOABE, DNBBBOEMOEL, BIPKKFIHJIK, EAAGDCJCLOJ, EHIPABINMEE, CNLDAPAGKDA, HDCAECCGCDC, DDBLBCBPECD);
	}
};
