#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/BDANANMOKEC.h"
#include "unitysdk/DCJDAMHBBGM.h"
#include "unitysdk/EOABPLGKKCI.h"
#include "unitysdk/GPMABIDAKJK.h"
#include "unitysdk/IIOCFAHKENO.h"
#include "unitysdk/LBLJDAHBICO.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/OALELAGOIII.h"
#include "unitysdk/ONEMIBKELHF_AOJJECMJHJB.h"
#include "unitysdk/OPEHIJCECGF.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BBGBBECMGGA;
class IKPGOGGLFCL;
class KAHIAHNEKME;
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }

#define ONEMIBKELHF_AEBLNKPKAIB_OFFSET UNITYSDK_OFFSET(0x148C3A00)
#define ONEMIBKELHF_AFDIPHPMOJO_OFFSET UNITYSDK_OFFSET(0x148C4630)
#define ONEMIBKELHF_AFFGKMLEFLD_OFFSET UNITYSDK_OFFSET(0x148C4220)
#define ONEMIBKELHF_AKDKALOLKMK_OFFSET UNITYSDK_OFFSET(0x148C4190)
#define ONEMIBKELHF_BBLJPHMAJAL_OFFSET UNITYSDK_OFFSET(0x148C45D0)
#define ONEMIBKELHF_BFIDHLLNMBM_OFFSET UNITYSDK_OFFSET(0x148C4300)
#define ONEMIBKELHF_CIGOECNDLIK_OFFSET UNITYSDK_OFFSET(0x148C39A0)
#define ONEMIBKELHF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x148C3AE0)
#define ONEMIBKELHF_FDCAHJOJFHF_OFFSET UNITYSDK_OFFSET(0x148C43F0)
#define ONEMIBKELHF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x148C2B90)
#define ONEMIBKELHF_GJNGDDDFFAF_OFFSET UNITYSDK_OFFSET(0x148C44D0)
#define ONEMIBKELHF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x148C3910)
#define ONEMIBKELHF_GOFBBHPMMOH_OFFSET UNITYSDK_OFFSET(0x148C4290)
#define ONEMIBKELHF_HOPPIDDHCOI_OFFSET UNITYSDK_OFFSET(0x148C4780)
#define ONEMIBKELHF_IIMEJDKADDO_OFFSET UNITYSDK_OFFSET(0x148C4550)
#define ONEMIBKELHF_ILDDFLLHDDH_OFFSET UNITYSDK_OFFSET(0x148C4470)
#define ONEMIBKELHF_IPDMBNKNDFK_OFFSET UNITYSDK_OFFSET(0x148C4540)
#define ONEMIBKELHF_JALPLBMDDBP_OFFSET UNITYSDK_OFFSET(0x148C3990)
#define ONEMIBKELHF_JDDBIMALCDL_OFFSET UNITYSDK_OFFSET(0x148C45C0)
#define ONEMIBKELHF_JJDIFHNKFLO_OFFSET UNITYSDK_OFFSET(0x148C4310)
#define ONEMIBKELHF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x148C3B70)
#define ONEMIBKELHF_KCAHNONMOLC_OFFSET UNITYSDK_OFFSET(0x148C3A70)
#define ONEMIBKELHF_KILFBIIDMNL_OFFSET UNITYSDK_OFFSET(0x148C4380)
#define ONEMIBKELHF_LDJPIIANAGF_OFFSET UNITYSDK_OFFSET(0x148C4400)
#define ONEMIBKELHF_LHMAOADCAJM_OFFSET UNITYSDK_OFFSET(0x148C3690)
#define ONEMIBKELHF_LJMPGNGLIFB_OFFSET UNITYSDK_OFFSET(0x148C4690)
#define ONEMIBKELHF_MBMNNBDDBOE_OFFSET UNITYSDK_OFFSET(0x148C3650)
#define ONEMIBKELHF_MMJLPNMFMIL_OFFSET UNITYSDK_OFFSET(0x148C4560)
#define ONEMIBKELHF_MNCLELEDEEJ_OFFSET UNITYSDK_OFFSET(0x148C3A60)
#define ONEMIBKELHF_NBJDOOAKHAK_OFFSET UNITYSDK_OFFSET(0x148C3660)
#define ONEMIBKELHF_NIPJJBOJJPC_OFFSET UNITYSDK_OFFSET(0x148C3520)
#define ONEMIBKELHF_NPCFKNJBNOC_OFFSET UNITYSDK_OFFSET(0x148C4410)
#define ONEMIBKELHF_OIGBOAJBGAH_OFFSET UNITYSDK_OFFSET(0x148C44E0)
#define ONEMIBKELHF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x148C21A0)
#define ONEMIBKELHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x148C2BE0)
#define ONEMIBKELHF__CTOR_OFFSET UNITYSDK_OFFSET(0x148C2CB0)

inline static constexpr unsigned int ONEMIBKELHF_TypeDefinitionIndex = 54966;

class ONEMIBKELHF : public ::ABOAIIFNBEF
{
public:
	static ::System::String** StaticGet_LIIGLEKPBMC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ONEMIBKELHF_TypeDefinitionIndex)->GetStaticField(0x42AE0);
	}
	static ::Il2CppArray<::UnityEngine::BoxCollider*>** StaticGet_GOOFDLHNMHH()
	{
		return (::Il2CppArray<::UnityEngine::BoxCollider*>**)Il2CppClass::FromTypeDefinitionIndex(ONEMIBKELHF_TypeDefinitionIndex)->GetStaticField(0x42AE8);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_FFHFEOLEIKO()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(ONEMIBKELHF_TypeDefinitionIndex)->GetStaticField(0x42AF0);
	}
	static ::UnityEngine::RaycastHit* StaticGet_NAPPEBKGDGB()
	{
		return (::UnityEngine::RaycastHit*)Il2CppClass::FromTypeDefinitionIndex(ONEMIBKELHF_TypeDefinitionIndex)->GetStaticField(0x10300);
	}
	// static const ::System::String* FCBHADOJAMC; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x79; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KKPMCPJDDGE; // 0x48
	::System::String* IPLEBKKJAPO; // 0x50
	::BBGBBECMGGA* AKPAMNAFEIM; // 0x58
	::BBGBBECMGGA* CLDFPIBOGCN; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LBLJDAHBICO>* EFFAAOENDBJ; // 0x68
	::MoleMole::Config::ConfigPosRot* BAJDEKCNPKC; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* DCBHLFILOOO; // 0x78
	::System::Collections::Generic::List_1<::System::String*>* GIIBICNJICL; // 0x80
	::System::Collections::Generic::List_1<::KAHIAHNEKME*>* CPKOBFKNNEN; // 0x88
	::BBGBBECMGGA* LAGEMMJALEJ; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* EOJPHONDPCM; // 0x98
	::System::Collections::Generic::List_1<::System::String*>* HLANKLIPDEO; // 0xA0
	::System::Collections::Generic::List_1<::IIOCFAHKENO>* GOMAJJLCLIL; // 0xA8
	::KAHIAHNEKME* GOFLJKCOCHD; // 0xB0
	::System::Collections::Generic::HashSet_1<::System::String*>* KMPJBBFDMKE; // 0xB8
	::MoleMole::EntityHandle BFCPOPJHEJH; // 0xC0
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* OADNBPPGPAN; // 0xD0
	::MoleMole::Config::ConfigPosRot* FNNJLIPBLEH; // 0xD8
	::BBGBBECMGGA* KGMPABEEDFF; // 0xE0
	::BBGBBECMGGA* ACLKDPODEFA; // 0xE8
	::MoleMole::Battle::AnimatorParamControl* NGAPEGEALII; // 0xF0
	::System::Action_1<::System::Object*>* KCCGLBLAAPH; // 0xF8
	::System::Collections::Generic::HashSet_1<::System::UInt32>* OINNAKKNIBM; // 0x100
	::System::Collections::Generic::List_1<::KAHIAHNEKME*>* JBNHIMAAIIG; // 0x108
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FHNAPIOBNDJ; // 0x110
	::System::Collections::Generic::List_1<::EOABPLGKKCI>* KMFIMCIMCJN; // 0x118
	::MoleMole::EntityHandle GJGFIDHLNHA; // 0x120
	::System::Collections::Generic::List_1<::System::String*>* HELALLGEMLH; // 0x130
	::System::Collections::Generic::List_1<::DCJDAMHBBGM>* FBFDNKLDCFJ; // 0x138
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* BABNOBCANFA; // 0x140
	::System::Collections::Generic::Dictionary_2<::OALELAGOIII, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*>* OFDNNBOLFIO; // 0x148
	::System::String* FHALLEFHCOM; // 0x150
	::System::Collections::Generic::List_1<::IKPGOGGLFCL*>* HPLPLJLCONP; // 0x158
	::MoleMole::Battle::AnimatorParamControl* KGJGEEELONK; // 0x160
	::System::Collections::Generic::List_1<::KAHIAHNEKME*>* BELLEEIFHJP; // 0x168
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* KDINILFKPGM; // 0x170
	::System::String* CPBHIBHHIOK; // 0x178
	::System::Collections::Generic::List_1<::KAHIAHNEKME*>* BABMLCFFAGH; // 0x180
	::MoleMole::EntityHandle HJIACIJGFON; // 0x188
	::MoleMole::EntityHandle CCJAFFHHCOF; // 0x198
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JEALPJOGKDM; // 0x1A8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* DFFKJGDJJEK; // 0x1B0
	::System::Action_2<::System::Int32, ::System::Int32>* GDGGNCAJOOC; // 0x1B8
	::BBGBBECMGGA* KNGAEAOMHAB; // 0x1C0
	::System::Int32 ADMKFLADIOG; // 0x1C8
	::OPEHIJCECGF JPJMMEGNGDL; // 0x1CC
	::System::Single BLECHHHOEBF; // 0x1D0
	::MoleMole::Config::AidAttackType CCFIEEEMJLM; // 0x1D4
	::System::Single BJCPDIIFFMO; // 0x1D8
	::System::Single HIAPGOLMKNB; // 0x1DC
	::System::Int32 BJDNJMBIKOL; // 0x1E0
	::ONEMIBKELHF_AOJJECMJHJB PDLEPECMJLL; // 0x1E4
	::System::Int32 IEKCAJIEEDA; // 0x1E8
	::System::Single HKDKFMECACE; // 0x1EC
	::System::Int32 IMIBBHCOJAC; // 0x1F0
	::System::Int32 OLMCGLJDCPO; // 0x1F4
	::System::Boolean NHOMLIGCCDI; // 0x1F8
	::System::Boolean ODHMMAFEAOL; // 0x1F9
	::System::Byte _padding0[0x2];
	::System::Single LBEENHDBKHD; // 0x1FC
	::System::Single JINHHFDKCGH; // 0x200
	::System::UInt32 LDHPPLBEPCF; // 0x204
	::System::Single FOFICFGAKBA; // 0x208
	::BDANANMOKEC GNDMODPDEEG; // 0x20C
	::System::Boolean ONGAFKCCKLH; // 0x210
	::System::Boolean JMOFNGBNLFE; // 0x211
	::System::Boolean HHJOAHJOKDC; // 0x212
	::System::Boolean ADMFAELKBNK; // 0x213
	::System::Boolean KFBOGPAONEA; // 0x214
	::System::Boolean EFPLNPFPMHJ; // 0x215
	::System::Boolean HKMFCOFCIGH; // 0x216
	::System::Boolean GLPOJNHCOHB; // 0x217
	::System::Single OLNPOCEGOME; // 0x218
	::GPMABIDAKJK IEFNIJIKINA; // 0x21C
	::System::Int32 POECKENJNKD; // 0x220
	::System::UInt32 BHJIGDKDPEA; // 0x224
	::System::Single FOLCHAKMPNC; // 0x228
	::System::UInt32 CGFLONNKLKJ; // 0x22C
	::System::Boolean DDOKHCMGKMM; // 0x230
	::System::Boolean GMAJIGEPBAG; // 0x231
	::System::Boolean HPJKDAKHJGA; // 0x232
	::System::Boolean MIGOHJKBELF; // 0x233
	::UnityEngine::Vector3 IOCBACDPFKJ; // 0x234
	::System::Single JIMKKIOHCIN; // 0x240
	::System::Single FJBOKKBADFI; // 0x244
	::System::Boolean LHAJDAHDIEB; // 0x248
	::System::Boolean OPGDMJHEOIJ; // 0x249
	::System::Boolean KMBHHDBFDAJ; // 0x24A
	::System::Boolean ALNEMACLJEM; // 0x24B
	::System::Single OKJPLOGPKDM; // 0x24C
	::System::Int32 EBGGLJFGDNG; // 0x250
	::System::Boolean GIFMGLHCAPH; // 0x254
	::System::Boolean NEIICENAPEB; // 0x255
	::System::Boolean LHMPIFMNPIK; // 0x256
	::System::Byte _padding1[0x1];
	::System::Int32 LJHCKFNCNIE; // 0x258
	::System::Int32 KMBMPNBHDOI; // 0x25C
	::AHGIOPELDGJ FGJJPEJJHJL; // 0x260
	::System::Single BKONDJMEOEF; // 0x27C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONEMIBKELHF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_GETCLASSID_OFFSET))(this);
	}

	::System::Void NIPJJBOJJPC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONEMIBKELHF_NIPJJBOJJPC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::ONEMIBKELHF* GNKOMIEMKDG()
	{
		return ((::ONEMIBKELHF*(*)())((::PBYTE)hIl2Cpp + ONEMIBKELHF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean JALPLBMDDBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_JALPLBMDDBP_OFFSET))(this);
	}

	::System::Single CIGOECNDLIK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_CIGOECNDLIK_OFFSET))(this);
	}

	::System::Single AEBLNKPKAIB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_AEBLNKPKAIB_OFFSET))(this);
	}

	::System::Int32 MNCLELEDEEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_MNCLELEDEEJ_OFFSET))(this);
	}

	::System::Boolean KCAHNONMOLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_KCAHNONMOLC_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_DIOHMLKHOHL_OFFSET))(this);
	}

	::ONEMIBKELHF* KBMCCJFGBFI()
	{
		return ((::ONEMIBKELHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void AKDKALOLKMK(::ONEMIBKELHF_AOJJECMJHJB HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ONEMIBKELHF_AOJJECMJHJB))((::PBYTE)hIl2Cpp + ONEMIBKELHF_AKDKALOLKMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AFFGKMLEFLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_AFFGKMLEFLD_OFFSET))(this);
	}

	::System::Void GOFBBHPMMOH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONEMIBKELHF_GOFBBHPMMOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BFIDHLLNMBM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_BFIDHLLNMBM_OFFSET))(this);
	}

	::System::Boolean NBJDOOAKHAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_NBJDOOAKHAK_OFFSET))(this);
	}

	::System::Boolean JJDIFHNKFLO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_JJDIFHNKFLO_OFFSET))(this);
	}

	::System::Void LHMAOADCAJM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONEMIBKELHF_LHMAOADCAJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KILFBIIDMNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_KILFBIIDMNL_OFFSET))(this);
	}

	::System::Int32 FDCAHJOJFHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_FDCAHJOJFHF_OFFSET))(this);
	}

	::ONEMIBKELHF_AOJJECMJHJB LDJPIIANAGF()
	{
		return ((::ONEMIBKELHF_AOJJECMJHJB(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_LDJPIIANAGF_OFFSET))(this);
	}

	::System::Boolean MBMNNBDDBOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_MBMNNBDDBOE_OFFSET))(this);
	}

	::System::Single NPCFKNJBNOC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_NPCFKNJBNOC_OFFSET))(this);
	}

	::System::Single ILDDFLLHDDH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_ILDDFLLHDDH_OFFSET))(this);
	}

	::System::Single GJNGDDDFFAF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_GJNGDDDFFAF_OFFSET))(this);
	}

	::System::Boolean OIGBOAJBGAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_OIGBOAJBGAH_OFFSET))(this);
	}

	::System::Boolean IIMEJDKADDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_IIMEJDKADDO_OFFSET))(this);
	}

	::System::Single MMJLPNMFMIL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_MMJLPNMFMIL_OFFSET))(this);
	}

	::System::Int32 JDDBIMALCDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_JDDBIMALCDL_OFFSET))(this);
	}

	::System::Boolean BBLJPHMAJAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_BBLJPHMAJAL_OFFSET))(this);
	}

	::System::Boolean AFDIPHPMOJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_AFDIPHPMOJO_OFFSET))(this);
	}

	::System::Void LJMPGNGLIFB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONEMIBKELHF_LJMPGNGLIFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::ConfigPosRot* HOPPIDDHCOI()
	{
		return ((::MoleMole::Config::ConfigPosRot*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_HOPPIDDHCOI_OFFSET))(this);
	}

	::System::Boolean IPDMBNKNDFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIBKELHF_IPDMBNKNDFK_OFFSET))(this);
	}
};
