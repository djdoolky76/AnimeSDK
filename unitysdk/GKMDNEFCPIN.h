#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANNENMNNLNG.h"
#include "unitysdk/CFLJNENINFC.h"
#include "unitysdk/DNAALOADGPI.h"
#include "unitysdk/GKMDNEFCPIN_EHOGBOANNNJ.h"
#include "unitysdk/GKMDNEFCPIN_ILBCPGPGBMF.h"
#include "unitysdk/IGJIIKCBBAK.h"
#include "unitysdk/IKIAIDJIAFH.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/KJFOGCBNPEE.h"
#include "unitysdk/LBPPGGMCEJL.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/HitAnimDirectionType.h"
#include "unitysdk/MoleMole/Config/HitDataType.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BinaryTracingCore/Source/TracingTools/LogTagDefine_DisableLogTag.h"

class FENPMLELPOA;
class FPFBCOMELAB;
class GKMDNEFCPIN_DELAIAODMDE;
class ODFAGCFFMKP;
namespace BinaryTracingCore::Source::TracingTools { class LogTagDefine_LogTag; }
namespace MoleMole::Config { class AttackTimeSlowConfig; }
namespace MoleMole::Config { class ConfigEntityAttackEffect; }
namespace MoleMole::Config { class ConfigHitEffect; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKMDNEFCPIN_ACOOOCMPBLD_OFFSET UNITYSDK_OFFSET(0x145EF570)
#define GKMDNEFCPIN_AEIAOHDBANI_OFFSET UNITYSDK_OFFSET(0x145F06B0)
#define GKMDNEFCPIN_AEICJPEMKIA_OFFSET UNITYSDK_OFFSET(0x145F00C0)
#define GKMDNEFCPIN_AEPGLFBMEAA_OFFSET UNITYSDK_OFFSET(0x145F0CD0)
#define GKMDNEFCPIN_AGLOBOGCNLB_1_OFFSET UNITYSDK_OFFSET(0x145F07D0)
#define GKMDNEFCPIN_AGLOBOGCNLB_OFFSET UNITYSDK_OFFSET(0x145EF590)
#define GKMDNEFCPIN_AHMNMCFGEEH_OFFSET UNITYSDK_OFFSET(0x145F0C50)
#define GKMDNEFCPIN_AIOAEEGCDMB_OFFSET UNITYSDK_OFFSET(0x145F08E0)
#define GKMDNEFCPIN_ALEKMOOBCHE_OFFSET UNITYSDK_OFFSET(0x145E8570)
#define GKMDNEFCPIN_BPDNJLKPEMI_OFFSET UNITYSDK_OFFSET(0x145F0950)
#define GKMDNEFCPIN_CBHGCIJBKNJ_OFFSET UNITYSDK_OFFSET(0x145F0940)
#define GKMDNEFCPIN_CIBPFCIHGGH_OFFSET UNITYSDK_OFFSET(0x145F0960)
#define GKMDNEFCPIN_CJPFEAELPOH_OFFSET UNITYSDK_OFFSET(0x145F0CC0)
#define GKMDNEFCPIN_CLGFLPEDJGI_OFFSET UNITYSDK_OFFSET(0x145EF380)
#define GKMDNEFCPIN_CLKHFPDJEPC_OFFSET UNITYSDK_OFFSET(0x145F0530)
#define GKMDNEFCPIN_CLPJNAAJAJE_OFFSET UNITYSDK_OFFSET(0x145F0C60)
#define GKMDNEFCPIN_COJHIHILAEB_OFFSET UNITYSDK_OFFSET(0x145EF560)
#define GKMDNEFCPIN_CPDOMPGMFLK_OFFSET UNITYSDK_OFFSET(0x145F08D0)
#define GKMDNEFCPIN_DDNENBJOLDM_OFFSET UNITYSDK_OFFSET(0x145F0C30)
#define GKMDNEFCPIN_DPAJBAGPKCH_OFFSET UNITYSDK_OFFSET(0x145F09E0)
#define GKMDNEFCPIN_DPKDCBABMCD_OFFSET UNITYSDK_OFFSET(0x145F0230)
#define GKMDNEFCPIN_EJGJNKKAONM_OFFSET UNITYSDK_OFFSET(0x145F0560)
#define GKMDNEFCPIN_FBGMPBBBDMK_OFFSET UNITYSDK_OFFSET(0x145F0190)
#define GKMDNEFCPIN_FICPJOEBFCM_OFFSET UNITYSDK_OFFSET(0x145F0650)
#define GKMDNEFCPIN_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x145F06C0)
#define GKMDNEFCPIN_GOMNDBLPPPM_OFFSET UNITYSDK_OFFSET(0x145F0630)
#define GKMDNEFCPIN_HEBIJEKAPBC_OFFSET UNITYSDK_OFFSET(0x145EF130)
#define GKMDNEFCPIN_HJFDCGJMBML_OFFSET UNITYSDK_OFFSET(0x145F0820)
#define GKMDNEFCPIN_HNDOAKIDIBE_OFFSET UNITYSDK_OFFSET(0x145EF780)
#define GKMDNEFCPIN_HPAHMEPDIEL_OFFSET UNITYSDK_OFFSET(0x145F0540)
#define GKMDNEFCPIN_IFBKBNMNOBD_OFFSET UNITYSDK_OFFSET(0x145F0CF0)
#define GKMDNEFCPIN_IFKPODANFCE_OFFSET UNITYSDK_OFFSET(0x145CA660)
#define GKMDNEFCPIN_IKJKAPFAIDA_OFFSET UNITYSDK_OFFSET(0x145F0610)
#define GKMDNEFCPIN_IPLFGCFJJFN_OFFSET UNITYSDK_OFFSET(0x145F0640)
#define GKMDNEFCPIN_JDHPMKKIMFP_OFFSET UNITYSDK_OFFSET(0x145EF5E0)
#define GKMDNEFCPIN_KFIELFOGBDA_OFFSET UNITYSDK_OFFSET(0x145EF4D0)
#define GKMDNEFCPIN_KIFOHOOLGPP_OFFSET UNITYSDK_OFFSET(0x145EF810)
#define GKMDNEFCPIN_KKINJOALNAD_OFFSET UNITYSDK_OFFSET(0x145F0D00)
#define GKMDNEFCPIN_KOBEKFDGMKJ_OFFSET UNITYSDK_OFFSET(0x145F0CE0)
#define GKMDNEFCPIN_KPCECINGEGN_OFFSET UNITYSDK_OFFSET(0x145EF470)
#define GKMDNEFCPIN_LADMMEDDNMO_OFFSET UNITYSDK_OFFSET(0x145F0600)
#define GKMDNEFCPIN_LIANLIBLFGD_OFFSET UNITYSDK_OFFSET(0x145CC900)
#define GKMDNEFCPIN_LIBDEABFGGB_OFFSET UNITYSDK_OFFSET(0x145F0550)
#define GKMDNEFCPIN_LJLGGFPLGIG_OFFSET UNITYSDK_OFFSET(0x145F0760)
#define GKMDNEFCPIN_LKBHMJIKJEO_OFFSET UNITYSDK_OFFSET(0x145F0C40)
#define GKMDNEFCPIN_LNKEDENBLCK_OFFSET UNITYSDK_OFFSET(0x145F0CB0)
#define GKMDNEFCPIN_MCPBMNDNAOK_OFFSET UNITYSDK_OFFSET(0x145E8B10)
#define GKMDNEFCPIN_MCPHBLNJKJH_OFFSET UNITYSDK_OFFSET(0x145CA4F0)
#define GKMDNEFCPIN_MHPFCKGPDNK_OFFSET UNITYSDK_OFFSET(0x145EF3D0)
#define GKMDNEFCPIN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x145EF820)
#define GKMDNEFCPIN_NDDJLKNNAKG_OFFSET UNITYSDK_OFFSET(0x145EF550)
#define GKMDNEFCPIN_NDOEMBJNDMB_OFFSET UNITYSDK_OFFSET(0x145EF460)
#define GKMDNEFCPIN_NHMJHBHNGAK_OFFSET UNITYSDK_OFFSET(0x145F0570)
#define GKMDNEFCPIN_NIEJCLIMNOP_OFFSET UNITYSDK_OFFSET(0x145F0620)
#define GKMDNEFCPIN_NKPPMIOBOJG_OFFSET UNITYSDK_OFFSET(0x145EF580)
#define GKMDNEFCPIN_NLJOPJGENEB_OFFSET UNITYSDK_OFFSET(0x145EF050)
#define GKMDNEFCPIN_NMPFOLHLEEJ_OFFSET UNITYSDK_OFFSET(0x145F0130)
#define GKMDNEFCPIN_NPJKGMFBILP_OFFSET UNITYSDK_OFFSET(0x145F0660)
#define GKMDNEFCPIN_OEMNIGPCMIO_OFFSET UNITYSDK_OFFSET(0x145F0750)
#define GKMDNEFCPIN_OLHLEDJMDPA_OFFSET UNITYSDK_OFFSET(0x145F0D10)
#define GKMDNEFCPIN_PACFDNIEEFF_OFFSET UNITYSDK_OFFSET(0x145F08F0)
#define GKMDNEFCPIN_PPADHINNAAM_OFFSET UNITYSDK_OFFSET(0x145F0220)
#define GKMDNEFCPIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x145EEF90)
#define GKMDNEFCPIN__CTOR_OFFSET UNITYSDK_OFFSET(0x145EEE70)

inline static constexpr unsigned int GKMDNEFCPIN_TypeDefinitionIndex = 56052;

class GKMDNEFCPIN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>** StaticGet_DDPGHPCNBML()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GKMDNEFCPIN_TypeDefinitionIndex)->GetStaticField(0x4F350);
	}
	::System::String* CPCMCOEOJAG; // 0x10
	::MoleMole::EntityHandle AHIGAFGIEPG; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Config::AttackTimeSlowConfig*>* FCIOGAGHIAI; // 0x28
	::MoleMole::EntityHandle HBLANOJABKD; // 0x30
	::System::String* HNMDKOPFAGN; // 0x40
	::GKMDNEFCPIN_DELAIAODMDE* _KMMJDCDFCMC_k__BackingField; // 0x48
	::FENPMLELPOA* JMGNHOJBHNB; // 0x50
	::System::Collections::Generic::List_1<::System::Single>* HHPEGEMKNJC; // 0x58
	::MoleMole::Config::ConfigHitEffect* CHLDNKPONGG; // 0x60
	::System::String* BNMLIPBEFND; // 0x68
	::System::String* EIPDFLJEPCC; // 0x70
	::System::String* OPFGECJGMNC; // 0x78
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* HEOIMLPPJJH; // 0x80
	::MoleMole::Config::ConfigHitEffect* CFNNMKNCCJM; // 0x88
	::FPFBCOMELAB* NLPFPBNMJCI; // 0x90
	::System::Collections::Generic::List_1<::System::String*>* KIGABIJCNIB; // 0x98
	::IKIAIDJIAFH MCAJAGBBBLG; // 0xA0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeamProperty, ::System::Single>* ILNEFNKCDCK; // 0xB0
	::ODFAGCFFMKP* DNHELPCCBFL; // 0xB8
	::System::String* OEJCGBPOPCL; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* MEIGBOJFLCP; // 0xC8
	::MoleMole::Config::ConfigEntityAttackEffect* HLPCCPAGCCD; // 0xD0
	::MoleMole::Config::ConfigHitEffect* DKGFODCFHLP; // 0xD8
	::MoleMole::Config::DamageElementType DGKBFIAMLLB; // 0xE0
	::System::Int32 EHEEGPCJAGB; // 0xE4
	::System::Single DLGPOKNDEHO; // 0xE8
	::System::Single NBAOLFAGBAM; // 0xEC
	::System::Int32 GNHIPPLKDIO; // 0xF0
	::System::Int32 PIMDCFAENHL; // 0xF4
	::System::Int32 BNDIPFOLFFA; // 0xF8
	::MoleMole::Config::SpecialDamageTextType AKGDHFKHOLP; // 0xFC
	::System::Single GMAKNJMOOML; // 0x100
	::System::Single ADNGIBGLACE; // 0x104
	::System::Single FICKGPAPPHN; // 0x108
	::System::Single GFHFEDKGKNC; // 0x10C
	::System::Int32 NDPKIALNPLK; // 0x110
	::MoleMole::Config::EntityType HNDMNEAGIDF; // 0x114
	::MoleMole::Config::HitForwardType DFOGLJMLDJO; // 0x118
	::System::Byte _padding0[0x4];
	::System::Double _MKCCCBAPJFB_k__BackingField; // 0x120
	::MoleMole::Config::HitAnimDirectionType FGAICGGEAJJ; // 0x128
	::System::Int32 LJIKJANAKMN; // 0x12C
	::System::Single FMPNLEGDOIB; // 0x130
	::System::Single OLJKFDIHNCD; // 0x134
	::System::Double DCKLKNPLAIB; // 0x138
	::System::Single _FHKKHBLOIDC_k__BackingField; // 0x140
	::System::Int32 PGKCHBNLLGE; // 0x144
	::System::Int32 BNBDBMOFGCN; // 0x148
	::System::Single PONKDKCAEAK; // 0x14C
	::System::Boolean OEBDIIKPONO; // 0x150
	::System::Boolean FKNKOELMJBI; // 0x151
	::System::Boolean PAGHECHKDDI; // 0x152
	::System::Boolean PJLDMGJFPLC; // 0x153
	::System::Boolean BMMBMCKFANE; // 0x154
	::System::Boolean NGNOFIMHLDI; // 0x155
	::System::Boolean CBAMKDNLEJO; // 0x156
	::System::Boolean LPIPHPDIFDE; // 0x157
	::System::Boolean NOIKACIDLMJ; // 0x158
	::System::Boolean LLDGEBLBIPK; // 0x159
	::System::Boolean KLFFABOICIB; // 0x15A
	::System::Boolean CCGMOGIPOFJ; // 0x15B
	::System::Single MBLCJPIKBDE; // 0x15C
	::System::Int32 MLFCFFFLCAD; // 0x160
	::System::Single FFPEMEMMJPA; // 0x164
	::System::Single HDMLJMBPDHM; // 0x168
	::System::Single LAABPAIMLKF; // 0x16C
	::System::Single BKMICOCIDEN; // 0x170
	::System::Single MNEJEHOBOKD; // 0x174
	::System::Double MBNNADJGICI; // 0x178
	::System::Boolean PKPOAIPOAIN; // 0x180
	::System::Boolean HONMBBPKDGD; // 0x181
	::System::Boolean MIGCLMNOOFJ; // 0x182
	::System::Byte _padding1[0x1];
	::System::Single EIKDMCMKPPC; // 0x184
	::System::Single DIMOJABMIOA; // 0x188
	::System::Int32 KIMBLMFGMIG; // 0x18C
	::System::Single ECNEDENEHCL; // 0x190
	::System::Int32 GJFNFODOJGA; // 0x194
	::System::Single _DMBOLCEDGKA_k__BackingField; // 0x198
	::System::Single _BGMPMLKKOGJ_k__BackingField; // 0x19C
	::System::Double _AHBIPKCJMOD_k__BackingField; // 0x1A0
	::System::Single CDLPECLIIMM; // 0x1A8
	::System::Single JLIGHCFPIGO; // 0x1AC
	::System::Single FEBIAGKFPAH; // 0x1B0
	::System::Single EKIJNDLNFBJ; // 0x1B4
	::System::Single DCMOMGBAIPM; // 0x1B8
	::System::Boolean OEGANGFFCMK; // 0x1BC
	::System::Boolean NEJLLPOEHLI; // 0x1BD
	::System::Boolean BLIOOMCAOCI; // 0x1BE
	::System::Boolean KCMOAOBDJKA; // 0x1BF
	::System::Single GKILLCNIOMH; // 0x1C0
	::System::Single _JGHNHMCJNBP_k__BackingField; // 0x1C4
	::System::Double _LPPJBNIDNPP_k__BackingField; // 0x1C8
	::System::Single ONMDJEJDKGG; // 0x1D0
	::System::Single CEKIFLEPBPL; // 0x1D4
	::System::Single _FGEIMFDMDAA_k__BackingField; // 0x1D8
	::System::Int32 EDLALLEBOHL; // 0x1DC
	::System::Single LJOJDCBFCCM; // 0x1E0
	::System::Single DFAFMCIIPPJ; // 0x1E4
	::System::Int32 BAGKANCHOBG; // 0x1E8
	::MoleMole::Config::BuffGroupName GILNGCJHOIO; // 0x1EC
	::System::Single GGPNJAOIPCM; // 0x1F0
	::System::Boolean GNOPOIFELJC; // 0x1F4
	::System::Boolean OPBGLELIBLO; // 0x1F5
	::System::Boolean DIMGFJLPLKE; // 0x1F6
	::System::Boolean LMKAFIFOJCH; // 0x1F7
	::LBPPGGMCEJL EFEICDJBPCH; // 0x1F8
	::System::Single GDBPOLEFIBG; // 0x1FC
	::System::Boolean LCKDIOAIFOJ; // 0x200
	::System::Boolean NEHNMALGJEP; // 0x201
	::System::Boolean EOCCMIDAHML; // 0x202
	::System::Boolean LJPLPLJECNE; // 0x203
	::System::Int32 NEHFJOBAGEE; // 0x204
	::System::Double _ADGCANCCLJD_k__BackingField; // 0x208
	::System::Single GOACOCDHCNN; // 0x210
	::MoleMole::Config::SpecialDamageTextType IJNMDNCOJOM; // 0x214
	::System::Single KLBKMIFKEIG; // 0x218
	::DNAALOADGPI CAIHBJOMCIO; // 0x21C
	::System::Int32 MPBLCKPDJJN; // 0x220
	::ANNENMNNLNG JJAHCPHGHNN; // 0x224
	::System::Single MDLJIKOFEKP; // 0x22C
	::System::Single DELAHMKGBLI; // 0x230
	::MoleMole::Config::CharacterAliveState GDJGBPCEJKJ; // 0x234
	::System::Single _IOAFOAKJIDI_k__BackingField; // 0x238
	::System::Single _CFKOLKBAJNC_k__BackingField; // 0x23C
	::System::Int32 LANJHKJPFMD; // 0x240
	::System::Single MOPGHJFFKBN; // 0x244
	::System::Single NNFOKDABBBE; // 0x248
	::GKMDNEFCPIN_ILBCPGPGBMF DLGPEDJKGFE; // 0x24C
	::MoleMole::Config::DamageHitType HGFKKGHCNCC; // 0x250
	::System::Boolean LMLODDAIOFB; // 0x254
	::System::Boolean MLONJHLHFDM; // 0x255
	::System::Boolean PAOHPMIGEBN; // 0x256
	::GKMDNEFCPIN_EHOGBOANNNJ GBBAALGNEHL; // 0x257
	::System::Boolean BIIIIIJCPAE; // 0x258
	::System::Boolean DMFCCJLCANK; // 0x259
	::System::Boolean NEGCFGFFFHJ; // 0x25A
	::System::Boolean OFOKABKKOGF; // 0x25B
	::System::Single LOFCAOAFOOJ; // 0x25C
	::System::Single DFDAFIBCOBP; // 0x260
	::System::UInt32 BGNDIHNHOFA; // 0x264
	::System::UInt32 GCPLHJOKOIC; // 0x268
	::System::Single OGGPOECIGCI; // 0x26C
	::System::Boolean BLKEIOPPHAO; // 0x270
	::System::Boolean IACAMGCIDCF; // 0x271
	::System::Boolean LIIPAMMPNMA; // 0x272
	::System::Boolean HBIAGPAOPJE; // 0x273
	::System::Int32 ADMAFPNAMHK; // 0x274
	::JKDCMHKPAHC GHFPLIDJNKJ; // 0x278
	::System::Byte _padding2[0x4];
	::System::Double _KLLOGMJLNPP_k__BackingField; // 0x280
	::System::Single DBJKDMECNED; // 0x288
	::MoleMole::Config::HitDataType DIJPMMNFIIN; // 0x28C
	::System::Boolean JFDLKPLKGDE; // 0x290
	::System::Boolean IBKKJJHMOFO; // 0x291
	::System::Boolean PCLLKPOMKDA; // 0x292
	::System::Boolean IPAHKPGIPGP; // 0x293
	::System::Single GEJLLGGCBHJ; // 0x294
	::System::Int32 NPGFKFFCALC; // 0x298
	::System::Single ENGNJELMHIB; // 0x29C
	::System::Single IPIFPEFDHFG; // 0x2A0
	::System::Int32 JKIIKAECOHF; // 0x2A4
	::System::Single EGPLJALIBHM; // 0x2A8
	::System::Single GINEPDJJHCK; // 0x2AC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKMDNEFCPIN__CCTOR_OFFSET))();
	}

	::KJFOGCBNPEE NLJOPJGENEB()
	{
		return ((::KJFOGCBNPEE(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NLJOPJGENEB_OFFSET))(this);
	}

	::System::Void HEBIJEKAPBC(::CFLJNENINFC DGCOLOGKACK)
	{
		return ((::System::Void(*)(::PVOID, ::CFLJNENINFC))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_HEBIJEKAPBC_OFFSET))(this, DGCOLOGKACK);
	}

	::System::Boolean MHPFCKGPDNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_MHPFCKGPDNK_OFFSET))(this);
	}

	::System::Single NDOEMBJNDMB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NDOEMBJNDMB_OFFSET))(this);
	}

	::System::Boolean KPCECINGEGN(::IGJIIKCBBAK MPIPGBEAJKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGJIIKCBBAK))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_KPCECINGEGN_OFFSET))(this, MPIPGBEAJKA);
	}

	::System::Boolean CLGFLPEDJGI(::CFLJNENINFC DGCOLOGKACK)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFLJNENINFC))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CLGFLPEDJGI_OFFSET))(this, DGCOLOGKACK);
	}

	::System::Void KFIELFOGBDA(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_KFIELFOGBDA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double NDDJLKNNAKG()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NDDJLKNNAKG_OFFSET))(this);
	}

	::System::Void COJHIHILAEB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_COJHIHILAEB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACOOOCMPBLD(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_ACOOOCMPBLD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NKPPMIOBOJG(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NKPPMIOBOJG_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void MCPBMNDNAOK(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_MCPBMNDNAOK_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void AGLOBOGCNLB(::BinaryTracingCore::Source::TracingTools::LogTagDefine_LogTag* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::BinaryTracingCore::Source::TracingTools::LogTagDefine_LogTag*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AGLOBOGCNLB_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void JDHPMKKIMFP(::System::String* EFLEALKKCBG, ::System::Single FLJKPNKHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_JDHPMKKIMFP_OFFSET))(this, EFLEALKKCBG, FLJKPNKHFKD);
	}

	::System::Boolean HNDOAKIDIBE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_HNDOAKIDIBE_OFFSET))(this);
	}

	::System::Double KIFOHOOLGPP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_KIFOHOOLGPP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Config::SpecialDamageTextType NMPFOLHLEEJ()
	{
		return ((::MoleMole::Config::SpecialDamageTextType(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NMPFOLHLEEJ_OFFSET))(this);
	}

	::System::Boolean FBGMPBBBDMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_FBGMPBBBDMK_OFFSET))(this);
	}

	::MoleMole::Config::DamageElementType MCPHBLNJKJH()
	{
		return ((::MoleMole::Config::DamageElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_MCPHBLNJKJH_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* PPADHINNAAM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_PPADHINNAAM_OFFSET))(this);
	}

	::System::Single DPKDCBABMCD(::System::String* GJAIDBBKNBF, ::System::Single JFAIHMOFIDD)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_DPKDCBABMCD_OFFSET))(this, GJAIDBBKNBF, JFAIHMOFIDD);
	}

	::System::Void CLKHFPDJEPC(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CLKHFPDJEPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HPAHMEPDIEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_HPAHMEPDIEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LIBDEABFGGB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LIBDEABFGGB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EJGJNKKAONM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_EJGJNKKAONM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NHMJHBHNGAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NHMJHBHNGAK_OFFSET))(this);
	}

	::System::Void LADMMEDDNMO(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LADMMEDDNMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IKJKAPFAIDA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_IKJKAPFAIDA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NIEJCLIMNOP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NIEJCLIMNOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single GOMNDBLPPPM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_GOMNDBLPPPM_OFFSET))(this);
	}

	::System::Void IPLFGCFJJFN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_IPLFGCFJJFN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FICPJOEBFCM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_FICPJOEBFCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::BuffGroupName NPJKGMFBILP()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_NPJKGMFBILP_OFFSET))(this);
	}

	::System::Single AEIAOHDBANI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AEIAOHDBANI_OFFSET))(this);
	}

	::System::Void FOLMBAAKEGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_FOLMBAAKEGP_OFFSET))(this);
	}

	::System::Single OEMNIGPCMIO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_OEMNIGPCMIO_OFFSET))(this);
	}

	::System::Boolean LJLGGFPLGIG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LJLGGFPLGIG_OFFSET))(this);
	}

	::System::Void AGLOBOGCNLB_1(::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AGLOBOGCNLB_1_OFFSET))(this, GDNBCIDDGGF);
	}

	static ::GKMDNEFCPIN* HJFDCGJMBML()
	{
		return ((::GKMDNEFCPIN*(*)())((::PBYTE)hIl2Cpp + GKMDNEFCPIN_HJFDCGJMBML_OFFSET))();
	}

	::GKMDNEFCPIN_DELAIAODMDE* CPDOMPGMFLK()
	{
		return ((::GKMDNEFCPIN_DELAIAODMDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CPDOMPGMFLK_OFFSET))(this);
	}

	::System::Int32 AIOAEEGCDMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AIOAEEGCDMB_OFFSET))(this);
	}

	static ::System::Void PACFDNIEEFF(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_PACFDNIEEFF_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void CBHGCIJBKNJ(::GKMDNEFCPIN_DELAIAODMDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN_DELAIAODMDE*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CBHGCIJBKNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double BPDNJLKPEMI()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_BPDNJLKPEMI_OFFSET))(this);
	}

	static ::System::Void ALEKMOOBCHE(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_ALEKMOOBCHE_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void CIBPFCIHGGH(::IGJIIKCBBAK MPIPGBEAJKA, ::System::Boolean BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::IGJIIKCBBAK, ::System::Boolean))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CIBPFCIHGGH_OFFSET))(this, MPIPGBEAJKA, BNAKFKHPKDO);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* DPAJBAGPKCH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_DPAJBAGPKCH_OFFSET))(this);
	}

	::System::Single IFKPODANFCE(::System::String* KGEAPADLAKJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_IFKPODANFCE_OFFSET))(this, KGEAPADLAKJ);
	}

	::System::Void AEICJPEMKIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AEICJPEMKIA_OFFSET))(this);
	}

	::System::Void DDNENBJOLDM(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_DDNENBJOLDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::EntityHandle LKBHMJIKJEO()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LKBHMJIKJEO_OFFSET))(this);
	}

	::System::Single AHMNMCFGEEH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AHMNMCFGEEH_OFFSET))(this);
	}

	::System::Boolean CLPJNAAJAJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CLPJNAAJAJE_OFFSET))(this);
	}

	::System::Double LNKEDENBLCK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LNKEDENBLCK_OFFSET))(this);
	}

	::System::Single CJPFEAELPOH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_CJPFEAELPOH_OFFSET))(this);
	}

	::System::Void AEPGLFBMEAA(::MoleMole::Config::SpecialDamageTextType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SpecialDamageTextType))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_AEPGLFBMEAA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double KOBEKFDGMKJ()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_KOBEKFDGMKJ_OFFSET))(this);
	}

	::System::Void IFBKBNMNOBD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_IFBKBNMNOBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single KKINJOALNAD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_KKINJOALNAD_OFFSET))(this);
	}

	::System::Boolean LIANLIBLFGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_LIANLIBLFGD_OFFSET))(this);
	}

	::System::Void OLHLEDJMDPA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKMDNEFCPIN_OLHLEDJMDPA_OFFSET))(this, HNKPIJBBEMN);
	}
};
