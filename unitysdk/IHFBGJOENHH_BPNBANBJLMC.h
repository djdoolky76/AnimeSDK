#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFBGJOENHH_BPNBANBJLMC_BHLBIIPGEIO.h"
#include "unitysdk/IHFBGJOENHH_NCKEMKJCFNE.h"
#include "unitysdk/IMJFGMOLJEB.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/PLPFIMBDABI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class BDAAJLIICMM;
class BPPDMIJCAPF;
class CAMCEJHDNNH;
class EPHDJEDKALC;
class GKMDNEFCPIN;
class HIOBJPDNJIP;
class IHFBGJOENHH;
class IHFBGJOENHH_FBJPBHHEDJN;
class IHFBGJOENHH_IGGHGEMJKMA;
class KLNKCOHCDCA;
class LineLighting;
namespace MoleMole { class LaserElementScaleAdjustment_LaserLengthLinear; }
namespace MoleMole { class LaserSegments; }
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole { class MonoEffectPluginLaserLineLightingAggregation; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define IHFBGJOENHH_BPNBANBJLMC_AFPHOHICNHJ_OFFSET UNITYSDK_OFFSET(0x18B5CA50)
#define IHFBGJOENHH_BPNBANBJLMC_ANLMHMFEDIH_OFFSET UNITYSDK_OFFSET(0x18B59090)
#define IHFBGJOENHH_BPNBANBJLMC_AOKOPPCAMPC_OFFSET UNITYSDK_OFFSET(0x18B50970)
#define IHFBGJOENHH_BPNBANBJLMC_BAALDCHDGCP_OFFSET UNITYSDK_OFFSET(0x18B56540)
#define IHFBGJOENHH_BPNBANBJLMC_BBMIEHKBNGP_OFFSET UNITYSDK_OFFSET(0x18B56EB0)
#define IHFBGJOENHH_BPNBANBJLMC_BCFHPNIOFNF_OFFSET UNITYSDK_OFFSET(0x18B50640)
#define IHFBGJOENHH_BPNBANBJLMC_BEIAIFBBKEF_OFFSET UNITYSDK_OFFSET(0x18B60B10)
#define IHFBGJOENHH_BPNBANBJLMC_CGHJEEABOGJ_OFFSET UNITYSDK_OFFSET(0x18B5F6E0)
#define IHFBGJOENHH_BPNBANBJLMC_CKCGGIDLCFD_OFFSET UNITYSDK_OFFSET(0x18B635E0)
#define IHFBGJOENHH_BPNBANBJLMC_CNFDNEKHEDF_OFFSET UNITYSDK_OFFSET(0x18B52290)
#define IHFBGJOENHH_BPNBANBJLMC_CNIANKAMLFN_OFFSET UNITYSDK_OFFSET(0x18B5DB30)
#define IHFBGJOENHH_BPNBANBJLMC_CNPFJIPBFBC_OFFSET UNITYSDK_OFFSET(0x18B52930)
#define IHFBGJOENHH_BPNBANBJLMC_CPHHPPNOOPH_OFFSET UNITYSDK_OFFSET(0x18B5BDA0)
#define IHFBGJOENHH_BPNBANBJLMC_DFMOEPJAEOH_OFFSET UNITYSDK_OFFSET(0x18B5F9F0)
#define IHFBGJOENHH_BPNBANBJLMC_DGDODIIICLF_OFFSET UNITYSDK_OFFSET(0x18B63BC0)
#define IHFBGJOENHH_BPNBANBJLMC_DHGNKOMOMBG_OFFSET UNITYSDK_OFFSET(0x18B56030)
#define IHFBGJOENHH_BPNBANBJLMC_DJKKMGLHKGN_OFFSET UNITYSDK_OFFSET(0x18B60BB0)
#define IHFBGJOENHH_BPNBANBJLMC_DJOCFDLPEOP_OFFSET UNITYSDK_OFFSET(0x18B54AB0)
#define IHFBGJOENHH_BPNBANBJLMC_DLKBEHCBFOI_OFFSET UNITYSDK_OFFSET(0x18B5A8E0)
#define IHFBGJOENHH_BPNBANBJLMC_DLPOKIJNMBL_OFFSET UNITYSDK_OFFSET(0x18B4F1E0)
#define IHFBGJOENHH_BPNBANBJLMC_DNKJKGOPOIC_OFFSET UNITYSDK_OFFSET(0x18B50370)
#define IHFBGJOENHH_BPNBANBJLMC_DPBGDHGNLIL_OFFSET UNITYSDK_OFFSET(0x18B64150)
#define IHFBGJOENHH_BPNBANBJLMC_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x18B55020)
#define IHFBGJOENHH_BPNBANBJLMC_EDLGMBJOABN_OFFSET UNITYSDK_OFFSET(0x18B587A0)
#define IHFBGJOENHH_BPNBANBJLMC_EGEBPEMPAOF_OFFSET UNITYSDK_OFFSET(0x18B592E0)
#define IHFBGJOENHH_BPNBANBJLMC_EHDAMBEDJAE_OFFSET UNITYSDK_OFFSET(0x18B56780)
#define IHFBGJOENHH_BPNBANBJLMC_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x18B5BB80)
#define IHFBGJOENHH_BPNBANBJLMC_EMGONGJOJFF_OFFSET UNITYSDK_OFFSET(0x18B59560)
#define IHFBGJOENHH_BPNBANBJLMC_EMOIFJKKBJA_OFFSET UNITYSDK_OFFSET(0x18B5F280)
#define IHFBGJOENHH_BPNBANBJLMC_EOAIFBJNPNC_OFFSET UNITYSDK_OFFSET(0x18B640D0)
#define IHFBGJOENHH_BPNBANBJLMC_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18B635F0)
#define IHFBGJOENHH_BPNBANBJLMC_FCOJAOKHJPH_OFFSET UNITYSDK_OFFSET(0x18B601D0)
#define IHFBGJOENHH_BPNBANBJLMC_FGHCABDEKAO_OFFSET UNITYSDK_OFFSET(0x18B58CA0)
#define IHFBGJOENHH_BPNBANBJLMC_FGOIELDKJFG_OFFSET UNITYSDK_OFFSET(0x18B5EF80)
#define IHFBGJOENHH_BPNBANBJLMC_FJIKINEGOMI_OFFSET UNITYSDK_OFFSET(0x18B63FE0)
#define IHFBGJOENHH_BPNBANBJLMC_FLODIENMMLL_OFFSET UNITYSDK_OFFSET(0x18B5DBA0)
#define IHFBGJOENHH_BPNBANBJLMC_FMPDMGNNMEC_OFFSET UNITYSDK_OFFSET(0x18B54190)
#define IHFBGJOENHH_BPNBANBJLMC_GDBFBGIDELB_OFFSET UNITYSDK_OFFSET(0x18B502E0)
#define IHFBGJOENHH_BPNBANBJLMC_HAHHNJBDBLP_OFFSET UNITYSDK_OFFSET(0x18B55C90)
#define IHFBGJOENHH_BPNBANBJLMC_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x18B55070)
#define IHFBGJOENHH_BPNBANBJLMC_HFPPJBOBKHL_OFFSET UNITYSDK_OFFSET(0x18B4F960)
#define IHFBGJOENHH_BPNBANBJLMC_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x18B55840)
#define IHFBGJOENHH_BPNBANBJLMC_HMFCCGJDKAE_OFFSET UNITYSDK_OFFSET(0x18B5E460)
#define IHFBGJOENHH_BPNBANBJLMC_HPPBGJFIJAE_OFFSET UNITYSDK_OFFSET(0x18B53660)
#define IHFBGJOENHH_BPNBANBJLMC_IBNKPGIFEFH_OFFSET UNITYSDK_OFFSET(0x18B53870)
#define IHFBGJOENHH_BPNBANBJLMC_IDGOAEEKEML_OFFSET UNITYSDK_OFFSET(0x18B637E0)
#define IHFBGJOENHH_BPNBANBJLMC_IDMANAJEBGG_OFFSET UNITYSDK_OFFSET(0x18B52F30)
#define IHFBGJOENHH_BPNBANBJLMC_IJLJAKIFEMN_OFFSET UNITYSDK_OFFSET(0x18B601F0)
#define IHFBGJOENHH_BPNBANBJLMC_ILHNPJHCCCC_OFFSET UNITYSDK_OFFSET(0x18B4F6B0)
#define IHFBGJOENHH_BPNBANBJLMC_IMMOOGFCCOF_OFFSET UNITYSDK_OFFSET(0x18B56C40)
#define IHFBGJOENHH_BPNBANBJLMC_INGPANFKIIH_OFFSET UNITYSDK_OFFSET(0x18B4F610)
#define IHFBGJOENHH_BPNBANBJLMC_IPGBICEIFLJ_OFFSET UNITYSDK_OFFSET(0x18B56250)
#define IHFBGJOENHH_BPNBANBJLMC_JDPFIHAANLD_OFFSET UNITYSDK_OFFSET(0x18B5E3A0)
#define IHFBGJOENHH_BPNBANBJLMC_JECHIKJMKFK_OFFSET UNITYSDK_OFFSET(0x18B596A0)
#define IHFBGJOENHH_BPNBANBJLMC_JHPIHAHLDOH_OFFSET UNITYSDK_OFFSET(0x18B4FC30)
#define IHFBGJOENHH_BPNBANBJLMC_JJEDANACKEE_OFFSET UNITYSDK_OFFSET(0x18B5BD70)
#define IHFBGJOENHH_BPNBANBJLMC_JNBFPBEABBI_OFFSET UNITYSDK_OFFSET(0x18B52600)
#define IHFBGJOENHH_BPNBANBJLMC_JNJIGDDOOFB_OFFSET UNITYSDK_OFFSET(0x18B604C0)
#define IHFBGJOENHH_BPNBANBJLMC_JPADFALOKEA_OFFSET UNITYSDK_OFFSET(0x18B5AD90)
#define IHFBGJOENHH_BPNBANBJLMC_KBLIIAILHOC_OFFSET UNITYSDK_OFFSET(0x18B5D640)
#define IHFBGJOENHH_BPNBANBJLMC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18B5BF10)
#define IHFBGJOENHH_BPNBANBJLMC_KEKNFJMKHKJ_OFFSET UNITYSDK_OFFSET(0x18B51C40)
#define IHFBGJOENHH_BPNBANBJLMC_KOKPCNKHHLP_OFFSET UNITYSDK_OFFSET(0x18B536B0)
#define IHFBGJOENHH_BPNBANBJLMC_LBHBEOHDEEM_OFFSET UNITYSDK_OFFSET(0x18B5BB70)
#define IHFBGJOENHH_BPNBANBJLMC_LGHEINLMOBL_OFFSET UNITYSDK_OFFSET(0x18B50090)
#define IHFBGJOENHH_BPNBANBJLMC_LGKHLBPLCGN_OFFSET UNITYSDK_OFFSET(0x18B50B50)
#define IHFBGJOENHH_BPNBANBJLMC_LIOGDELBDJL_OFFSET UNITYSDK_OFFSET(0x18B56CB0)
#define IHFBGJOENHH_BPNBANBJLMC_MCNNKJCGHGF_OFFSET UNITYSDK_OFFSET(0x18B5F4C0)
#define IHFBGJOENHH_BPNBANBJLMC_MFNDLHKJOJJ_OFFSET UNITYSDK_OFFSET(0x18B5E620)
#define IHFBGJOENHH_BPNBANBJLMC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18B510E0)
#define IHFBGJOENHH_BPNBANBJLMC_MPNJDPBEAII_OFFSET UNITYSDK_OFFSET(0x18B569E0)
#define IHFBGJOENHH_BPNBANBJLMC_NHAEOLMBMKL_OFFSET UNITYSDK_OFFSET(0x18B5F590)
#define IHFBGJOENHH_BPNBANBJLMC_NJJMFLMGBNG_OFFSET UNITYSDK_OFFSET(0x18B50100)
#define IHFBGJOENHH_BPNBANBJLMC_NKGMPHLBPAG_OFFSET UNITYSDK_OFFSET(0x18B56730)
#define IHFBGJOENHH_BPNBANBJLMC_NNKJBKGLDAJ_OFFSET UNITYSDK_OFFSET(0x18B59230)
#define IHFBGJOENHH_BPNBANBJLMC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18B51600)
#define IHFBGJOENHH_BPNBANBJLMC_ODGADDCJHEO_OFFSET UNITYSDK_OFFSET(0x18B4F720)
#define IHFBGJOENHH_BPNBANBJLMC_OFFKMGEJLGA_OFFSET UNITYSDK_OFFSET(0x18B50DB0)
#define IHFBGJOENHH_BPNBANBJLMC_OPDGNFIDAIG_OFFSET UNITYSDK_OFFSET(0x18B5D3D0)
#define IHFBGJOENHH_BPNBANBJLMC_OPDPPBKDHBN_OFFSET UNITYSDK_OFFSET(0x18B52B60)
#define IHFBGJOENHH_BPNBANBJLMC_PAFCDCAFAPP_OFFSET UNITYSDK_OFFSET(0x18B50020)
#define IHFBGJOENHH_BPNBANBJLMC_PBOEFFBEHCC_OFFSET UNITYSDK_OFFSET(0x18B52910)
#define IHFBGJOENHH_BPNBANBJLMC_PFHAKIAEGBK_OFFSET UNITYSDK_OFFSET(0x18B5F060)
#define IHFBGJOENHH_BPNBANBJLMC_PLHCEMHLEHP_OFFSET UNITYSDK_OFFSET(0x18B5BCF0)
#define IHFBGJOENHH_BPNBANBJLMC_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x18B63790)
#define IHFBGJOENHH_BPNBANBJLMC_PNILPJLEKJF_OFFSET UNITYSDK_OFFSET(0x18B524F0)
#define IHFBGJOENHH_BPNBANBJLMC_PNINFJHLABJ_OFFSET UNITYSDK_OFFSET(0x18B63370)
#define IHFBGJOENHH_BPNBANBJLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x18B4F190)

inline static constexpr unsigned int IHFBGJOENHH_BPNBANBJLMC_TypeDefinitionIndex = 81338;

class IHFBGJOENHH_BPNBANBJLMC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JLBGEMCELKL; // 0x10
	::UnityEngine::GameObject* LPOHFPFAFPP; // 0x18
	::MoleMole::Battle::Entity* NNMBEDBGHDJ; // 0x20
	::IHFBGJOENHH_FBJPBHHEDJN* IJLBNKKMKBK; // 0x28
	::IHFBGJOENHH* BGHKHMKEDFI; // 0x30
	::BDAAJLIICMM* HNIOIJCMPIE; // 0x38
	::PLPFIMBDABI MCLHLKDJPDH; // 0x40
	::System::Collections::Generic::Dictionary_2<::MoleMole::LaserElementScaleAdjustment_LaserLengthLinear*, ::UnityEngine::Vector3>* GPNJEIPKEPH; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* PACLDKBMEHJ; // 0x88
	::MoleMole::MonoEffectPluginLaserLineLightingAggregation* CAGAGKPFMJK; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ACKBDKAJFJA; // 0x98
	::UnityEngine::Transform* GHJBIKAIPIN; // 0xA0
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* GHIFNLAMFBK; // 0xA8
	::MoleMole::MonoConfigurableCollider* LBEAKBBKKBK; // 0xB0
	::EPHDJEDKALC* JHGIBLBPCCG; // 0xB8
	::MoleMole::Battle::Entity* AANMANEOJLN; // 0xC0
	::System::Collections::Generic::List_1<::MoleMole::LaserSegments*>* CAALPBBECKD; // 0xC8
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>* BOKEMDLPEKM; // 0xD0
	::UnityEngine::GameObject* KBHPFGJEFPN; // 0xD8
	::UnityEngine::GameObject* IKJBKGNEOEN; // 0xE0
	::MoleMole::Battle::Entity* CCAFLHLNBKP; // 0xE8
	::Il2CppArray<::LineLighting*>* IIMJABIKCGE; // 0xF0
	::System::Collections::Generic::List_1<::MoleMole::LaserElementScaleAdjustment_LaserLengthLinear*>* OALCKOKOKHL; // 0xF8
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EOGLEOJHBIK; // 0x100
	::UnityEngine::GameObject* ACCDDEJIICD; // 0x108
	::PLPFIMBDABI NMLNDPFJJIH; // 0x110
	::MoleMole::Battle::Entity* DNJBNPOHMBL; // 0x150
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* MNMHBHOOAEG; // 0x158
	::UnityEngine::Transform* EBNFPLPKDIL; // 0x160
	::IHFBGJOENHH_IGGHGEMJKMA* NNOMBLALDOH; // 0x168
	::UnityEngine::GameObject* EPAMDIJBFCB; // 0x170
	::IHFBGJOENHH_FBJPBHHEDJN* OGGGHFOCNMD; // 0x178
	::UnityEngine::GameObject* LCGHHGCOELC; // 0x180
	::System::Single LGCIMANKEOE; // 0x188
	::UnityEngine::Vector3 IGDFGDHGFKE; // 0x18C
	::System::Boolean EKNOIALOCMI; // 0x198
	::System::Boolean PABKOILEPEL; // 0x199
	::System::Boolean CFAPMKACFKN; // 0x19A
	::System::Boolean GPPMNDHDEMA; // 0x19B
	::System::Single CONCOFEHPGJ; // 0x19C
	::System::Single LEPBMBJIIJI; // 0x1A0
	::System::Boolean DHAOKFKCLPA; // 0x1A4
	::System::Boolean EOEOOHKCHDD; // 0x1A5
	::System::Boolean JOKAMPAPEIF; // 0x1A6
	::System::Boolean OBGBLDFFAFC; // 0x1A7
	::System::Single NIONAKDOGAH; // 0x1A8
	::UnityEngine::Vector3 HDKGNFIMPEN; // 0x1AC
	::System::Single LGCDINIJCGP; // 0x1B8
	::UnityEngine::Vector3 OGGKCLOOBFL; // 0x1BC
	::System::Boolean DKHCNNDGBAK; // 0x1C8
	::System::Boolean DFGECGPFDKL; // 0x1C9
	::System::Boolean EPDPOKFBPIO; // 0x1CA
	::System::Boolean HOFCCJJPDHE; // 0x1CB
	::UnityEngine::Vector3 BAMPDAAPFKH; // 0x1CC
	::UnityEngine::RaycastHit EKHAFOPKAEE; // 0x1D8
	::IHFBGJOENHH_NCKEMKJCFNE LHPLGIABONI; // 0x20C
	::UnityEngine::Vector3 NFFEOJAHOMI; // 0x210
	::UnityEngine::Vector3 NJOJMEHHHEL; // 0x21C
	::UnityEngine::Vector3 KLGLALPKEPN; // 0x228
	::UnityEngine::Vector3 HDAPFDJCEHI; // 0x234
	::UnityEngine::Vector3 CDHMCHHNEBO; // 0x240
	::UnityEngine::Vector3 KHMMKCMMOIG; // 0x24C
	::System::Single GGIIJBHHFIP; // 0x258
	::System::Int32 EGOLDLCKDLB; // 0x25C
	::System::Single ENGINIHHMBA; // 0x260
	::UnityEngine::Vector3 EDGIENEOGDM; // 0x264
	::IHFBGJOENHH_NCKEMKJCFNE JAAPICFLDKH; // 0x270
	::UnityEngine::Vector3 BFCBJFIEFHI; // 0x274
	::System::UInt32 HCFJFKFNCHE; // 0x280
	::System::Single FMCHLMJPNOK; // 0x284
	::UnityEngine::Vector3 CPJLCPFHFDK; // 0x288
	::IMJFGMOLJEB JFAJKLCCMED; // 0x294
	::UnityEngine::Vector3 FMCLILEJDPD; // 0x298
	::System::Boolean LNDINCOBNII; // 0x2A4
	::System::Boolean DJLAJANOLMO; // 0x2A5
	::System::Boolean HOCAPEHFPOI; // 0x2A6
	::System::Boolean CFDDBHMKPAG; // 0x2A7
	::UnityEngine::Vector3 FLODDMCNEDM; // 0x2A8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC__CTOR_OFFSET))(this);
	}

	::System::Void DLPOKIJNMBL(::System::Boolean ABHKOBPFEGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DLPOKIJNMBL_OFFSET))(this, ABHKOBPFEGF);
	}

	::System::Void HFPPJBOBKHL(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO, ::System::Int32& GHBHAJOEHAN, ::UnityEngine::LayerMask IDHKCLCPPFK, ::Il2CppArray<::UnityEngine::RaycastHit>* HOCPIGEGHOG, ::System::Single NBDKAGHDHIA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32&, ::UnityEngine::LayerMask, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HFPPJBOBKHL_OFFSET))(this, OFPKANOIGHM, LLJNAFMNGKO, GHBHAJOEHAN, IDHKCLCPPFK, HOCPIGEGHOG, NBDKAGHDHIA);
	}

	::System::Void JHPIHAHLDOH(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JHPIHAHLDOH_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean PAFCDCAFAPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PAFCDCAFAPP_OFFSET))(this);
	}

	::System::Void LGHEINLMOBL(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_LGHEINLMOBL_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NJJMFLMGBNG(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_IGGHGEMJKMA*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_NJJMFLMGBNG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void OFFKMGEJLGA(::System::Single LHHFFODIPGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_OFFKMGEJLGA_OFFSET))(this, LHHFFODIPGC);
	}

	::System::Boolean DNKJKGOPOIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DNKJKGOPOIC_OFFSET))(this);
	}

	::UnityEngine::Vector3 KEKNFJMKHKJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_KEKNFJMKHKJ_OFFSET))(this);
	}

	::System::Void PNILPJLEKJF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PNILPJLEKJF_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* JNBFPBEABBI(::UnityEngine::Collider* BBCCEHLGEBK)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JNBFPBEABBI_OFFSET))(this, BBCCEHLGEBK);
	}

	::UnityEngine::Vector3 PBOEFFBEHCC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PBOEFFBEHCC_OFFSET))(this);
	}

	::UnityEngine::GameObject* CNPFJIPBFBC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CNPFJIPBFBC_OFFSET))(this);
	}

	::System::Void OPDPPBKDHBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_OPDPPBKDHBN_OFFSET))(this);
	}

	::System::Void AOKOPPCAMPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_AOKOPPCAMPC_OFFSET))(this);
	}

	::System::Void IDMANAJEBGG(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::GKMDNEFCPIN* GPNGAJHEPEC, ::HIOBJPDNJIP* LCGDJEOCDIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GKMDNEFCPIN*, ::HIOBJPDNJIP*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IDMANAJEBGG_OFFSET))(this, IMHMMFEPGAI, GPNGAJHEPEC, LCGDJEOCDIN);
	}

	::System::Void HPPBGJFIJAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HPPBGJFIJAE_OFFSET))(this);
	}

	::IMJFGMOLJEB KOKPCNKHHLP()
	{
		return ((::IMJFGMOLJEB(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_KOKPCNKHHLP_OFFSET))(this);
	}

	::System::Void IBNKPGIFEFH(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IBNKPGIFEFH_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DJOCFDLPEOP(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::GKMDNEFCPIN* GPNGAJHEPEC, ::HIOBJPDNJIP* LCGDJEOCDIN, ::System::UInt32 ABLDAIFFJIF, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* OGGKEHIDLDI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GKMDNEFCPIN*, ::HIOBJPDNJIP*, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DJOCFDLPEOP_OFFSET))(this, IMHMMFEPGAI, GPNGAJHEPEC, LCGDJEOCDIN, ABLDAIFFJIF, OGGKEHIDLDI);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_OCBKAGJIFII_OFFSET))(this);
	}

	::IHFBGJOENHH_FBJPBHHEDJN* BAALDCHDGCP(::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::IHFBGJOENHH_FBJPBHHEDJN*(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_BAALDCHDGCP_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Void NKGMPHLBPAG(::System::Boolean NDOKJDBCBPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_NKGMPHLBPAG_OFFSET))(this, NDOKJDBCBPP);
	}

	::System::Boolean EHDAMBEDJAE(::System::Boolean PLLKPHJAIAN, ::UnityEngine::Collider* ECPAKIFJBGP, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EHDAMBEDJAE_OFFSET))(this, PLLKPHJAIAN, ECPAKIFJBGP, GKLLGGAELNG);
	}

	::System::Void IMMOOGFCCOF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IMMOOGFCCOF_OFFSET))(this, JIFKLPMPILA);
	}

	::MoleMole::Battle::Entity* LIOGDELBDJL(::CAMCEJHDNNH* AENKGJDGGCL, ::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::CAMCEJHDNNH*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_LIOGDELBDJL_OFFSET))(this, AENKGJDGGCL, BIACNDJBPCP);
	}

	::System::Boolean ILHNPJHCCCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_ILHNPJHCCCC_OFFSET))(this);
	}

	::System::Boolean BBMIEHKBNGP(::System::Single JIFKLPMPILA, ::System::Boolean NPNNOEFGKNF, ::System::Boolean JAIABNHMNNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_BBMIEHKBNGP_OFFSET))(this, JIFKLPMPILA, NPNNOEFGKNF, JAIABNHMNNK);
	}

	::System::Void LBHBEOHDEEM(::IHFBGJOENHH_FBJPBHHEDJN* ILMBBAJJKMH)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_FBJPBHHEDJN*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_LBHBEOHDEEM_OFFSET))(this, ILMBBAJJKMH);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Boolean EMGONGJOJFF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EMGONGJOJFF_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::RaycastHit JJEDANACKEE()
	{
		return ((::UnityEngine::RaycastHit(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JJEDANACKEE_OFFSET))(this);
	}

	static ::System::Boolean CPHHPPNOOPH(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CPHHPPNOOPH_OFFSET))(GLGLDJLPKOA, GKLLGGAELNG);
	}

	::System::Boolean GDBFBGIDELB(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHFBGJOENHH_IGGHGEMJKMA*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_GDBFBGIDELB_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KBMCCJFGBFI(::IHFBGJOENHH* CBFNDHBOLAI, ::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EPHDJEDKALC* HBJOMBHDEDL, ::System::Single LHHFFODIPGC, ::System::Single NBDKAGHDHIA, ::System::Single CDKEPFBNJAH)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH*, ::MoleMole::Battle::Entity*, ::EPHDJEDKALC*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_KBMCCJFGBFI_OFFSET))(this, CBFNDHBOLAI, NLGAOEKAKDI, HBJOMBHDEDL, LHHFFODIPGC, NBDKAGHDHIA, CDKEPFBNJAH);
	}

	::System::Void EGEBPEMPAOF(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO, ::UnityEngine::Vector3& DLKFGBDLMKG, ::System::Int32& GHBHAJOEHAN, ::UnityEngine::LayerMask IDHKCLCPPFK, ::Il2CppArray<::UnityEngine::RaycastHit>* HOCPIGEGHOG, ::System::Single BJNNJGHIOMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::System::Int32&, ::UnityEngine::LayerMask, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EGEBPEMPAOF_OFFSET))(this, OFPKANOIGHM, LLJNAFMNGKO, DLKFGBDLMKG, GHBHAJOEHAN, IDHKCLCPPFK, HOCPIGEGHOG, BJNNJGHIOMM);
	}

	::System::Void JPADFALOKEA(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* KJMHBEPECDL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* IKHACCNGIKG, ::System::Collections::Generic::HashSet_1<::System::UInt32>* INDHOEFCLCJ, ::System::Boolean NPNNOEFGKNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JPADFALOKEA_OFFSET))(this, KJMHBEPECDL, IKHACCNGIKG, INDHOEFCLCJ, NPNNOEFGKNF);
	}

	::System::Void OPDGNFIDAIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_OPDGNFIDAIG_OFFSET))(this);
	}

	::System::Boolean CNIANKAMLFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CNIANKAMLFN_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE(::System::Boolean DHADDCDKBLP, ::System::Boolean DMEPLALLDNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_MJPNJNDNLIE_OFFSET))(this, DHADDCDKBLP, DMEPLALLDNA);
	}

	::System::Boolean BCFHPNIOFNF(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHFBGJOENHH_IGGHGEMJKMA*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_BCFHPNIOFNF_OFFSET))(this, JFOCNGJBBPF);
	}

	::MoleMole::Battle::Entity* FLODIENMMLL(::IHFBGJOENHH_BPNBANBJLMC_BHLBIIPGEIO GDNBCIDDGGF, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC_BHLBIIPGEIO, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FLODIENMMLL_OFFSET))(this, GDNBCIDDGGF, LHCBBLIBCLL, KOJOGEIJCOL);
	}

	::System::Void ANLMHMFEDIH(::System::Collections::Generic::HashSet_1<::System::UInt32>* LPEAAPLDAKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_ANLMHMFEDIH_OFFSET))(this, LPEAAPLDAKL);
	}

	::System::Void JDPFIHAANLD(::IHFBGJOENHH_FBJPBHHEDJN* DJIKCNHOJJC, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_FBJPBHHEDJN*, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JDPFIHAANLD_OFFSET))(this, DJIKCNHOJJC, JIFKLPMPILA);
	}

	::System::Boolean MPNJDPBEAII(::System::Collections::Generic::HashSet_1<::System::String*>* JIABBLMPECO, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_MPNJDPBEAII_OFFSET))(this, JIABBLMPECO, ECPAKIFJBGP);
	}

	::System::Void HMFCCGJDKAE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HMFCCGJDKAE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean MFNDLHKJOJJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_MFNDLHKJOJJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean EDLGMBJOABN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EDLGMBJOABN_OFFSET))(this);
	}

	::System::Void FGOIELDKJFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FGOIELDKJFG_OFFSET))(this);
	}

	::System::Boolean PFHAKIAEGBK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PFHAKIAEGBK_OFFSET))(this);
	}

	::System::Void MCNNKJCGHGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_MCNNKJCGHGF_OFFSET))(this);
	}

	::System::Void FGHCABDEKAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FGHCABDEKAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void CGHJEEABOGJ(::LineLighting* DGODILFIDLC, ::PLPFIMBDABI MEFPGKDDPAP, ::PLPFIMBDABI HMGKIDFOJNL, ::System::Single LHHFFODIPGC, ::IHFBGJOENHH_NCKEMKJCFNE ICLOBNEJAKD)
	{
		return ((::System::Void(*)(::PVOID, ::LineLighting*, ::PLPFIMBDABI, ::PLPFIMBDABI, ::System::Single, ::IHFBGJOENHH_NCKEMKJCFNE))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CGHJEEABOGJ_OFFSET))(this, DGODILFIDLC, MEFPGKDDPAP, HMGKIDFOJNL, LHHFFODIPGC, ICLOBNEJAKD);
	}

	::System::Void JECHIKJMKFK(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NNMBAJJODMK, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO, ::UnityEngine::Vector3 PLBLGJNOAKO, ::UnityEngine::Vector3& DLKFGBDLMKG, ::UnityEngine::LayerMask CLPAIKDALPF, ::UnityEngine::LayerMask JEMOMLCBDGL, ::Il2CppArray<::UnityEngine::RaycastHit>* HOCPIGEGHOG, ::System::Single CDKEPFBNJAH, ::System::Single FGONLNEGLIB, ::System::Boolean JAIABNHMNNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::LayerMask, ::UnityEngine::LayerMask, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JECHIKJMKFK_OFFSET))(this, NPCOGKHEPBG, NNMBAJJODMK, OFPKANOIGHM, LLJNAFMNGKO, PLBLGJNOAKO, DLKFGBDLMKG, CLPAIKDALPF, JEMOMLCBDGL, HOCPIGEGHOG, CDKEPFBNJAH, FGONLNEGLIB, JAIABNHMNNK);
	}

	::System::Void DFMOEPJAEOH(::UnityEngine::Vector3 NHBBOFLBMJJ, ::UnityEngine::Vector3 MFCONKLJFCL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DFMOEPJAEOH_OFFSET))(this, NHBBOFLBMJJ, MFCONKLJFCL);
	}

	::System::Void KBLIIAILHOC(::BPPDMIJCAPF* OKLLGNHACBH, ::System::Single JPHLICCOAKG)
	{
		return ((::System::Void(*)(::PVOID, ::BPPDMIJCAPF*, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_KBLIIAILHOC_OFFSET))(this, OKLLGNHACBH, JPHLICCOAKG);
	}

	::UnityEngine::GameObject* EMOIFJKKBJA()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EMOIFJKKBJA_OFFSET))(this);
	}

	::System::Void FCOJAOKHJPH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FCOJAOKHJPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoConfigurableCollider* PLHCEMHLEHP()
	{
		return ((::MoleMole::MonoConfigurableCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PLHCEMHLEHP_OFFSET))(this);
	}

	::UnityEngine::Vector3 NNKJBKGLDAJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_NNKJBKGLDAJ_OFFSET))(this);
	}

	::System::Void IJLJAKIFEMN(::UnityEngine::GameObject* OLAALJCABME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IJLJAKIFEMN_OFFSET))(this, OLAALJCABME);
	}

	::System::Void JNJIGDDOOFB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_JNJIGDDOOFB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FMPDMGNNMEC(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FMPDMGNNMEC_OFFSET))(this, OFPKANOIGHM, LLJNAFMNGKO);
	}

	::System::Void LGKHLBPLCGN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_LGKHLBPLCGN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* PNINFJHLABJ(::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PNINFJHLABJ_OFFSET))(this, AHNKGLNHMEH, BLCJIDCNOJE);
	}

	::System::Boolean DLKBEHCBFOI(::MoleMole::Battle::Entity* CJAHLONALDK, ::System::String* HFHHBEHAFKE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* IKHACCNGIKG, ::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*, ::MoleMole::Config::ConfigEntityAnimEvent*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DLKBEHCBFOI_OFFSET))(this, CJAHLONALDK, HFHHBEHAFKE, IKHACCNGIKG, AHNKGLNHMEH);
	}

	::BDAAJLIICMM* NHAEOLMBMKL()
	{
		return ((::BDAAJLIICMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_NHAEOLMBMKL_OFFSET))(this);
	}

	::UnityEngine::Vector3 CNFDNEKHEDF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CNFDNEKHEDF_OFFSET))(this);
	}

	::System::Void CKCGGIDLCFD(::IHFBGJOENHH_FBJPBHHEDJN* ILMBBAJJKMH)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_FBJPBHHEDJN*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_CKCGGIDLCFD_OFFSET))(this, ILMBBAJJKMH);
	}

	static ::IHFBGJOENHH_BPNBANBJLMC* FCMCFAJKCED(::IHFBGJOENHH* CBFNDHBOLAI, ::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EPHDJEDKALC* HBJOMBHDEDL, ::System::Single LHHFFODIPGC, ::System::Single FGONLNEGLIB, ::System::Single CDKEPFBNJAH)
	{
		return ((::IHFBGJOENHH_BPNBANBJLMC*(*)(::IHFBGJOENHH*, ::MoleMole::Battle::Entity*, ::EPHDJEDKALC*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FCMCFAJKCED_OFFSET))(CBFNDHBOLAI, NLGAOEKAKDI, HBJOMBHDEDL, LHHFFODIPGC, FGONLNEGLIB, CDKEPFBNJAH);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void DHGNKOMOMBG(::IHFBGJOENHH_BPNBANBJLMC_BHLBIIPGEIO GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC_BHLBIIPGEIO, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DHGNKOMOMBG_OFFSET))(this, GDNBCIDDGGF, GKLLGGAELNG);
	}

	::System::Void IDGOAEEKEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IDGOAEEKEML_OFFSET))(this);
	}

	::System::Void DGDODIIICLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DGDODIIICLF_OFFSET))(this);
	}

	::System::Void FJIKINEGOMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_FJIKINEGOMI_OFFSET))(this);
	}

	::System::Void IPGBICEIFLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_IPGBICEIFLJ_OFFSET))(this);
	}

	::System::Void BEIAIFBBKEF(::UnityEngine::RaycastHit HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_BEIAIFBBKEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 INGPANFKIIH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_INGPANFKIIH_OFFSET))(this);
	}

	::System::Void EOAIFBJNPNC(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_EOAIFBJNPNC_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void AFPHOHICNHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_AFPHOHICNHJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* HAHHNJBDBLP(::System::String* DLDIJMHBMAB, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 NHMAGAIEOOO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HAHHNJBDBLP_OFFSET))(this, DLDIJMHBMAB, LHCBBLIBCLL, KOJOGEIJCOL, NHMAGAIEOOO);
	}

	::System::Boolean DJKKMGLHKGN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DJKKMGLHKGN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HEGAIGAMPMD(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_HEGAIGAMPMD_OFFSET))(this, FNOICCCGHAL);
	}

	::System::Void DPBGDHGNLIL(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_DPBGDHGNLIL_OFFSET))(this, JIFKLPMPILA);
	}

	::UnityEngine::GameObject* ODGADDCJHEO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BPNBANBJLMC_ODGADDCJHEO_OFFSET))(this);
	}
};
