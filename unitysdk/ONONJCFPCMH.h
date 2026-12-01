#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/FBEKCAPFNAG.h"
#include "unitysdk/HBONJDEBOFJ.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/NGBBHJIBIPD.h"
#include "unitysdk/OJELBHDFIKN.h"
#include "unitysdk/ONONJCFPCMH_MNGDCAEHHKC.h"
#include "unitysdk/GHLIFKIDGDP.h"
#include "unitysdk/LHIEHNJJGDL.h"
#include "unitysdk/MoleMole/Battle/PinballAbilityConfigData.h"
#include "unitysdk/ONONJCFPCMH_IIBAEPAJNND.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"
#include "unitysdk/ONONJCFPCMH_MOHNACNEEJH.h"
#include "unitysdk/PFICCBEIKML.h"

class ABDFLOPMKKJ;
class FNECIFGGAHN;
class GGCLJMCBDDL;
class GHMOOHMHMPM;
class GKMDNEFCPIN;
class HJHDHIOGGAI;
class JFHNJAJEKMJ;
class KDCGOKLNPED_PJIAADBFLJH;
class LAJFDLNCNEH;
class LJKHNEOJCAB;
class MDCBEEEMEFL;
class ONONJCFPCMH_DPPJIBLAAJG;
namespace MoleMole { class PinballSubsystem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define ONONJCFPCMH_ABKPIELKNDA_OFFSET UNITYSDK_OFFSET(0x17A34350)
#define ONONJCFPCMH_ACHOMKGJFCF_OFFSET UNITYSDK_OFFSET(0x17A318A0)
#define ONONJCFPCMH_ACLABAPHIEA_OFFSET UNITYSDK_OFFSET(0x17A3A430)
#define ONONJCFPCMH_ADAAMALGDPD_OFFSET UNITYSDK_OFFSET(0x17A37280)
#define ONONJCFPCMH_AGCMEAMCJJO_OFFSET UNITYSDK_OFFSET(0x17A39460)
#define ONONJCFPCMH_AGHLFCBHONO_OFFSET UNITYSDK_OFFSET(0x17A31050)
#define ONONJCFPCMH_AIKOGCEDNDO_OFFSET UNITYSDK_OFFSET(0x17A38D60)
#define ONONJCFPCMH_AIMAFAIGKOB_OFFSET UNITYSDK_OFFSET(0x17A3CBD0)
#define ONONJCFPCMH_AJAKHHKHFHA_OFFSET UNITYSDK_OFFSET(0x17A30840)
#define ONONJCFPCMH_AKFOLNKEKFB_OFFSET UNITYSDK_OFFSET(0x17A37CD0)
#define ONONJCFPCMH_ANHKOPKHAFD_OFFSET UNITYSDK_OFFSET(0x17A377D0)
#define ONONJCFPCMH_ANNJNNBBDFG_OFFSET UNITYSDK_OFFSET(0x17A32380)
#define ONONJCFPCMH_AOKAMDMMAKD_OFFSET UNITYSDK_OFFSET(0x17A3C3E0)
#define ONONJCFPCMH_BABEHDKKHPK_OFFSET UNITYSDK_OFFSET(0x17A3EEA0)
#define ONONJCFPCMH_BDDLCKJJPDA_OFFSET UNITYSDK_OFFSET(0x17A310D0)
#define ONONJCFPCMH_BHLEBGHINJK_OFFSET UNITYSDK_OFFSET(0x17A38E30)
#define ONONJCFPCMH_BHNAJIOGJIF_1_OFFSET UNITYSDK_OFFSET(0x17A38BA0)
#define ONONJCFPCMH_BHNAJIOGJIF_OFFSET UNITYSDK_OFFSET(0x17A38B50)
#define ONONJCFPCMH_BLJBNMLPJNC_OFFSET UNITYSDK_OFFSET(0x17A3D340)
#define ONONJCFPCMH_BMCDDKPCODN_OFFSET UNITYSDK_OFFSET(0x17A391B0)
#define ONONJCFPCMH_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x17A32600)
#define ONONJCFPCMH_BNHJHDIEBFC_OFFSET UNITYSDK_OFFSET(0x17A3BD70)
#define ONONJCFPCMH_BPNLKNIHHPP_OFFSET UNITYSDK_OFFSET(0x17A31190)
#define ONONJCFPCMH_CACLDFDPKJF_OFFSET UNITYSDK_OFFSET(0x17A3C690)
#define ONONJCFPCMH_CALHGIHJNDI_OFFSET UNITYSDK_OFFSET(0x17A37B90)
#define ONONJCFPCMH_CCKPJJGNNOJ_OFFSET UNITYSDK_OFFSET(0x17A31BE0)
#define ONONJCFPCMH_CGJGIINCHKG_OFFSET UNITYSDK_OFFSET(0x17A3D8D0)
#define ONONJCFPCMH_CHOBCFIJAGP_OFFSET UNITYSDK_OFFSET(0x17A305C0)
#define ONONJCFPCMH_CMOGFADKDFJ_OFFSET UNITYSDK_OFFSET(0x17A38970)
#define ONONJCFPCMH_DACLLMNPLAJ_OFFSET UNITYSDK_OFFSET(0x17A333F0)
#define ONONJCFPCMH_DACPOFLEAFH_OFFSET UNITYSDK_OFFSET(0x17A3CC50)
#define ONONJCFPCMH_DCGIJPKEBGL_OFFSET UNITYSDK_OFFSET(0x17A343E0)
#define ONONJCFPCMH_DDMENMCJBNO_OFFSET UNITYSDK_OFFSET(0x17A3C580)
#define ONONJCFPCMH_DDOMAMFLMMJ_OFFSET UNITYSDK_OFFSET(0x17A376A0)
#define ONONJCFPCMH_DGCNHLNOMKL_OFFSET UNITYSDK_OFFSET(0x17A3CAB0)
#define ONONJCFPCMH_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x17A3DB50)
#define ONONJCFPCMH_DIPODLDNHPH_OFFSET UNITYSDK_OFFSET(0x17A39C40)
#define ONONJCFPCMH_DPPAAKMDEPO_OFFSET UNITYSDK_OFFSET(0x17A3ED40)
#define ONONJCFPCMH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17A31CA0)
#define ONONJCFPCMH_EGIGHBDAAEJ_OFFSET UNITYSDK_OFFSET(0x17A33170)
#define ONONJCFPCMH_EHJNHJBLDDA_OFFSET UNITYSDK_OFFSET(0x17A3CC70)
#define ONONJCFPCMH_EHOFNCANNBJ_OFFSET UNITYSDK_OFFSET(0x17A39E10)
#define ONONJCFPCMH_EIAEGKMNHBC_OFFSET UNITYSDK_OFFSET(0x17A35E00)
#define ONONJCFPCMH_EJNPNNJMNGI_OFFSET UNITYSDK_OFFSET(0x17A31D60)
#define ONONJCFPCMH_EMEOIGGNGMI_OFFSET UNITYSDK_OFFSET(0x17A3CDD0)
#define ONONJCFPCMH_EODNJPGIPNC_OFFSET UNITYSDK_OFFSET(0x17A3E490)
#define ONONJCFPCMH_EPEKGFMKGGP_OFFSET UNITYSDK_OFFSET(0x17A3E0E0)
#define ONONJCFPCMH_EPJEGAINKAK_OFFSET UNITYSDK_OFFSET(0x17A329A0)
#define ONONJCFPCMH_FAHOFMCPBCN_OFFSET UNITYSDK_OFFSET(0x17A382D0)
#define ONONJCFPCMH_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x17A3E9C0)
#define ONONJCFPCMH_FHGLKPHKKAM_OFFSET UNITYSDK_OFFSET(0x17A31E00)
#define ONONJCFPCMH_FJDGAGHHJDI_OFFSET UNITYSDK_OFFSET(0x17A3A490)
#define ONONJCFPCMH_FJDPCEKEDAE_OFFSET UNITYSDK_OFFSET(0x17A3CC60)
#define ONONJCFPCMH_FJNJMCCPAMO_OFFSET UNITYSDK_OFFSET(0x17A3EBB0)
#define ONONJCFPCMH_FKCJFHKOOOB_OFFSET UNITYSDK_OFFSET(0x17A3C240)
#define ONONJCFPCMH_FLKKACBBPLB_OFFSET UNITYSDK_OFFSET(0x17A3E750)
#define ONONJCFPCMH_FMPPFBKFGIF_OFFSET UNITYSDK_OFFSET(0x17A30CA0)
#define ONONJCFPCMH_FOOIOKHKAFK_OFFSET UNITYSDK_OFFSET(0x17A39F80)
#define ONONJCFPCMH_GAEBLAENMNI_OFFSET UNITYSDK_OFFSET(0x17A38230)
#define ONONJCFPCMH_GALNJMCBHGD_OFFSET UNITYSDK_OFFSET(0x17A33E40)
#define ONONJCFPCMH_GCBMLJOHKBD_OFFSET UNITYSDK_OFFSET(0x17A39B10)
#define ONONJCFPCMH_GDFEHABGEAE_OFFSET UNITYSDK_OFFSET(0x17A35510)
#define ONONJCFPCMH_GDNPBEHHMCC_OFFSET UNITYSDK_OFFSET(0x17A3B050)
#define ONONJCFPCMH_GDOHHCNFPDM_OFFSET UNITYSDK_OFFSET(0x17A330F0)
#define ONONJCFPCMH_GEMLCGEFMMF_OFFSET UNITYSDK_OFFSET(0x17A3EC10)
#define ONONJCFPCMH_GGAGILIHGCB_OFFSET UNITYSDK_OFFSET(0x17A390D0)
#define ONONJCFPCMH_GGDDBOPHDAN_OFFSET UNITYSDK_OFFSET(0x17A3DB60)
#define ONONJCFPCMH_GHDHBMIBJFD_OFFSET UNITYSDK_OFFSET(0x17A3E520)
#define ONONJCFPCMH_GHLDGLIFDKJ_OFFSET UNITYSDK_OFFSET(0x17A32190)
#define ONONJCFPCMH_GICKIHKENID_OFFSET UNITYSDK_OFFSET(0x17A38450)
#define ONONJCFPCMH_GKLIBGMCACE_OFFSET UNITYSDK_OFFSET(0x17A35650)
#define ONONJCFPCMH_HADEEAPGBFO_OFFSET UNITYSDK_OFFSET(0x17A3EA70)
#define ONONJCFPCMH_HBDHMNGBODF_OFFSET UNITYSDK_OFFSET(0x17A34260)
#define ONONJCFPCMH_HCAODHFMCNK_OFFSET UNITYSDK_OFFSET(0x17A3EB60)
#define ONONJCFPCMH_HCGNAEPDLFJ_OFFSET UNITYSDK_OFFSET(0x17A3D510)
#define ONONJCFPCMH_HDPFMKDOHLL_OFFSET UNITYSDK_OFFSET(0x17A340E0)
#define ONONJCFPCMH_HGHKFHOFPNI_OFFSET UNITYSDK_OFFSET(0x17A31B10)
#define ONONJCFPCMH_HJEAKICJMHC_OFFSET UNITYSDK_OFFSET(0x17A38AD0)
#define ONONJCFPCMH_HKBHGMKMAGD_OFFSET UNITYSDK_OFFSET(0x17A37740)
#define ONONJCFPCMH_HMCMKGOGNJM_OFFSET UNITYSDK_OFFSET(0x17A30BB0)
#define ONONJCFPCMH_HPFBEPCEDGF_OFFSET UNITYSDK_OFFSET(0x17A316D0)
#define ONONJCFPCMH_HPOEJHMCAAC_OFFSET UNITYSDK_OFFSET(0x17A3E8D0)
#define ONONJCFPCMH_IALBPCPNNJL_OFFSET UNITYSDK_OFFSET(0x17A368B0)
#define ONONJCFPCMH_IDNLBNEFGID_OFFSET UNITYSDK_OFFSET(0x17A3BEA0)
#define ONONJCFPCMH_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x17A3A030)
#define ONONJCFPCMH_IHIIPILCFLD_OFFSET UNITYSDK_OFFSET(0x17A3DA90)
#define ONONJCFPCMH_IJHJNMLJMPD_1_OFFSET UNITYSDK_OFFSET(0x17A3E1F0)
#define ONONJCFPCMH_IJHJNMLJMPD_OFFSET UNITYSDK_OFFSET(0x17A3B0B0)
#define ONONJCFPCMH_IKKACPHEGNC_OFFSET UNITYSDK_OFFSET(0x17A3D240)
#define ONONJCFPCMH_IMFADAEMHBB_OFFSET UNITYSDK_OFFSET(0x17A30F20)
#define ONONJCFPCMH_INPMGFMGLIC_OFFSET UNITYSDK_OFFSET(0x17A34940)
#define ONONJCFPCMH_JDMOLPGHGLN_1_OFFSET UNITYSDK_OFFSET(0x17A33D90)
#define ONONJCFPCMH_JDMOLPGHGLN_OFFSET UNITYSDK_OFFSET(0x17A33DE0)
#define ONONJCFPCMH_JEIJHHAIMOL_OFFSET UNITYSDK_OFFSET(0x17A3BD80)
#define ONONJCFPCMH_JFELFHIAOIH_OFFSET UNITYSDK_OFFSET(0x17A321F0)
#define ONONJCFPCMH_JLNKMMCIHGN_OFFSET UNITYSDK_OFFSET(0x17A3D690)
#define ONONJCFPCMH_KBBCJGOBIJD_OFFSET UNITYSDK_OFFSET(0x17A38990)
#define ONONJCFPCMH_KBFEPOOKOJH_OFFSET UNITYSDK_OFFSET(0x17A39740)
#define ONONJCFPCMH_KGAOBMCAAFI_OFFSET UNITYSDK_OFFSET(0x17A3ECC0)
#define ONONJCFPCMH_KGEKKCJCNIP_OFFSET UNITYSDK_OFFSET(0x17A3AF60)
#define ONONJCFPCMH_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x17A31570)
#define ONONJCFPCMH_KKCEHBMOHFD_1_OFFSET UNITYSDK_OFFSET(0x17A38530)
#define ONONJCFPCMH_KKCEHBMOHFD_OFFSET UNITYSDK_OFFSET(0x17A384C0)
#define ONONJCFPCMH_KNLFDOBCCNM_OFFSET UNITYSDK_OFFSET(0x17A32A30)
#define ONONJCFPCMH_LALAFJEIOPE_OFFSET UNITYSDK_OFFSET(0x17A38E80)
#define ONONJCFPCMH_LDGDOOJOFEG_OFFSET UNITYSDK_OFFSET(0x17A342D0)
#define ONONJCFPCMH_LFJNIMGPNII_OFFSET UNITYSDK_OFFSET(0x17A381B0)
#define ONONJCFPCMH_LGNHPOKDMMG_OFFSET UNITYSDK_OFFSET(0x17A34230)
#define ONONJCFPCMH_LHEMLAEKFPK_OFFSET UNITYSDK_OFFSET(0x17A31240)
#define ONONJCFPCMH_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x17A32D10)
#define ONONJCFPCMH_LILGDBMINNH_OFFSET UNITYSDK_OFFSET(0x17A3D050)
#define ONONJCFPCMH_LJOADEINEEF_OFFSET UNITYSDK_OFFSET(0x17A33ED0)
#define ONONJCFPCMH_LKFPFPOCNOA_OFFSET UNITYSDK_OFFSET(0x17A32050)
#define ONONJCFPCMH_LLMDMMFFKLH_OFFSET UNITYSDK_OFFSET(0x17A36DF0)
#define ONONJCFPCMH_LMEDDHLJGOD_OFFSET UNITYSDK_OFFSET(0x17A35E70)
#define ONONJCFPCMH_LMIKBLGDDMH_OFFSET UNITYSDK_OFFSET(0x17A312A0)
#define ONONJCFPCMH_MDCBFIAGAIP_OFFSET UNITYSDK_OFFSET(0x17A30100)
#define ONONJCFPCMH_MGMCFEBGMHI_OFFSET UNITYSDK_OFFSET(0x17A38F40)
#define ONONJCFPCMH_MKFFGKHMJIC_OFFSET UNITYSDK_OFFSET(0x17A2FCD0)
#define ONONJCFPCMH_MLFGNDFJNCF_OFFSET UNITYSDK_OFFSET(0x17A30340)
#define ONONJCFPCMH_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x17A326C0)
#define ONONJCFPCMH_MOJNMDKLGBB_OFFSET UNITYSDK_OFFSET(0x17A33FB0)
#define ONONJCFPCMH_NEGPPGMGJFI_OFFSET UNITYSDK_OFFSET(0x17A34990)
#define ONONJCFPCMH_NEICHBLKGLF_OFFSET UNITYSDK_OFFSET(0x17A324C0)
#define ONONJCFPCMH_NGJICAIAIGM_OFFSET UNITYSDK_OFFSET(0x17A3D490)
#define ONONJCFPCMH_NKOMHILFDLK_OFFSET UNITYSDK_OFFSET(0x17A3D880)
#define ONONJCFPCMH_NLAECPBFGOE_OFFSET UNITYSDK_OFFSET(0x17A3C340)
#define ONONJCFPCMH_NPGLPIHDBEP_OFFSET UNITYSDK_OFFSET(0x17A37CE0)
#define ONONJCFPCMH_OEBHCHNGPIB_OFFSET UNITYSDK_OFFSET(0x17A33330)
#define ONONJCFPCMH_OEHOGFJGPOK_OFFSET UNITYSDK_OFFSET(0x17A3B370)
#define ONONJCFPCMH_OIGGAAECCKP_OFFSET UNITYSDK_OFFSET(0x17A38A50)
#define ONONJCFPCMH_OILOIEKCKCO_OFFSET UNITYSDK_OFFSET(0x17A37900)
#define ONONJCFPCMH_OJJIFJIMEGN_OFFSET UNITYSDK_OFFSET(0x17A342C0)
#define ONONJCFPCMH_OLMDMMPLJBH_OFFSET UNITYSDK_OFFSET(0x17A3DDA0)
#define ONONJCFPCMH_OMBGFAFLDPE_OFFSET UNITYSDK_OFFSET(0x17A35B80)
#define ONONJCFPCMH_ONBLBFLNNMH_OFFSET UNITYSDK_OFFSET(0x17A3C2C0)
#define ONONJCFPCMH_OPIDANDKFFG_OFFSET UNITYSDK_OFFSET(0x17A3A040)
#define ONONJCFPCMH_PDFPHMOKCKH_OFFSET UNITYSDK_OFFSET(0x17A344C0)
#define ONONJCFPCMH_PFMNPNMFDJM_OFFSET UNITYSDK_OFFSET(0x17A30A60)
#define ONONJCFPCMH_PGBHLACCPLE_OFFSET UNITYSDK_OFFSET(0x17A3C920)
#define ONONJCFPCMH_PJMHMAEJLII_OFFSET UNITYSDK_OFFSET(0x17A314D0)
#define ONONJCFPCMH_PMEMKIEJLOI_OFFSET UNITYSDK_OFFSET(0x17A3A420)
#define ONONJCFPCMH_PNNIBDHCMMP_OFFSET UNITYSDK_OFFSET(0x17A3B980)
#define ONONJCFPCMH_UPDATE_OFFSET UNITYSDK_OFFSET(0x17A2FC70)
#define ONONJCFPCMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A33080)
#define ONONJCFPCMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17A32E40)

inline static constexpr unsigned int ONONJCFPCMH_TypeDefinitionIndex = 83093;

class ONONJCFPCMH : public ::FBEKCAPFNAG
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_DPJHIDLFJLA()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ONONJCFPCMH_TypeDefinitionIndex)->GetStaticField(0x3CBF0);
	}
	// static const ::System::Int32 LFIBLECCPEA = 0x2; // 0x0
	// static const ::System::Int32 PBNJKFBLBHK = 0x1; // 0x0
	// static const ::System::Int32 LEHFGPAIEBA = 0x1; // 0x0
	// static const ::System::String* JPHMAEIBEFH; // 0x0
	// static const ::System::String* JMOGDNFFOIP; // 0x0
	// static const ::System::String* MKIMAOBLHKG; // 0x0
	// static const ::System::String* KBOEPILEIBD; // 0x0
	// static const ::System::String* PKNBDCEJFCI; // 0x0
	// static const ::System::String* BFCABDGKEML; // 0x0
	// static const ::System::String* JOIHKJCDBCD; // 0x0
	// static const ::System::String* LEIOMFLPKBG; // 0x0
	// static const ::System::String* JPNMAEMHLCL; // 0x0
	// static const ::System::String* DEMBEGLLNLF; // 0x0
	// static const ::System::String* PKDLLAJAGKD; // 0x0
	// static const ::System::String* GLOOKDPEHKG; // 0x0
	// static const ::System::String* MOIDOAFDCCJ; // 0x0
	// static const ::System::Int32 FAFOJNNFONE = 0x73C; // 0x0
	// static const ::System::Int32 IHAAOGBAPJO = 0x73D; // 0x0
	// static const ::System::Int32 KLCDNHIIDDI = 0x73E; // 0x0
	// static const ::System::Int32 MFIMPMHHLAK = 0x73F; // 0x0
	// static const ::System::Int32 NKLJPKAIOLF = 0x740; // 0x0
	// static const ::System::Int32 OEKMKGNIFOJ = 0x741; // 0x0
	// static const ::System::Int32 ACKBECCAJCD = 0x742; // 0x0
	// static const ::System::Int32 CGPOIHLFIJP = 0x743; // 0x0
	// static const ::System::Int32 IKFDBCPFLHM = 0x744; // 0x0
	// static const ::System::Int32 BAGNPEOKIIJ = 0x745; // 0x0
	// static const ::System::Int32 ENHNNIFAPAH = 0x746; // 0x0
	// static const ::System::Int32 HEFCNOKIEJP = 0x747; // 0x0
	// static const ::System::String* NKCCBDDMBNK; // 0x0
	// static const ::System::String* LGCCBDAGNPN; // 0x0
	// static const ::System::String* GCGFHAKGGCP; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* NHINLBHEBIN; // 0x150
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FHONOFDOKGF; // 0x158
	::System::Action* AGDOEFOHBHD; // 0x160
	::ONONJCFPCMH_DPPJIBLAAJG* FODLLLBHAID; // 0x168
	::System::Action_1<::System::Object*>* HIFCIODMJCH; // 0x170
	::LJKHNEOJCAB* IINHOJJOPPF; // 0x178
	::MoleMole::PinballSubsystem* ANJFFKMEBJE; // 0x180
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BMHLBKHPPMN; // 0x188
	::System::String* POAMMEJBICK; // 0x190
	::System::Boolean CJLNIIEGPHF; // 0x198
	::System::Boolean JIEGDGPEKHD; // 0x199
	::System::Boolean FAIFHJIHLHL; // 0x19A
	::System::Boolean PNBFILOHDFH; // 0x19B
	::System::Boolean CJLPIOKPFCG; // 0x19C
	::System::Boolean BNKDOOAIFKN; // 0x19D
	::System::Boolean DKKMGDOBDCP; // 0x19E
	::System::Boolean JGNGKHAIOPN; // 0x19F
	::System::Boolean JOAMAEBOLDI; // 0x1A0
	::System::Boolean HBIACGFCMJP; // 0x1A1
	::System::Byte _padding0[0x2];
	::System::Int32 OGHEHDKLHKL; // 0x1A4
	::System::Int32 KJFCFKEEIJI; // 0x1A8
	::System::UInt32 DLEIOADDLEL; // 0x1AC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONONJCFPCMH__CCTOR_OFFSET))();
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONONJCFPCMH_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MDCBFIAGAIP(::MDCBEEEMEFL*& NBKKFHDFNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MDCBFIAGAIP_OFFSET))(this, NBKKFHDFNLA);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void HGHKFHOFPNI(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HGHKFHOFPNI_OFFSET))(this, INNNPNHPBIO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EBKNDCDKOGD_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MMJCDDNJCPL_OFFSET))(this);
	}

	::System::Void EPJEGAINKAK(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* NBAEGEHBJCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EPJEGAINKAK_OFFSET))(this, NBAEGEHBJCD);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Void GDOHHCNFPDM(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GDOHHCNFPDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGIGHBDAAEJ(::MoleMole::Battle::Entity* HIBIJHHMIMD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EGIGHBDAAEJ_OFFSET))(this, HIBIJHHMIMD);
	}

	static ::System::Void DACLLMNPLAJ(::JFHNJAJEKMJ* KFMGDOJOJKH, ::GHLIFKIDGDP ANDPCIBMBOA)
	{
		return ((::System::Void(*)(::JFHNJAJEKMJ*, ::GHLIFKIDGDP))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DACLLMNPLAJ_OFFSET))(KFMGDOJOJKH, ANDPCIBMBOA);
	}

	static ::System::Boolean GALNJMCBHGD(::LAJFDLNCNEH* CKIBKCOOHPF, ::MoleMole::Battle::Entity* HIBIJHHMIMD)
	{
		return ((::System::Boolean(*)(::LAJFDLNCNEH*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GALNJMCBHGD_OFFSET))(CKIBKCOOHPF, HIBIJHHMIMD);
	}

	static ::System::Void MOJNMDKLGBB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONONJCFPCMH_MOJNMDKLGBB_OFFSET))();
	}

	::System::Void HDPFMKDOHLL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HDPFMKDOHLL_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void OJJIFJIMEGN(::NGBBHJIBIPD OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::NGBBHJIBIPD))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OJJIFJIMEGN_OFFSET))(this, OOFOCBNMLHG);
	}

	static ::System::Int32 LDGDOOJOFEG(::System::Int32 BIIPOGOMLCE)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LDGDOOJOFEG_OFFSET))(BIIPOGOMLCE);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ABKPIELKNDA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ABKPIELKNDA_OFFSET))(this);
	}

	::System::Boolean DCGIJPKEBGL(::System::Int32 OCALJOFKOIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DCGIJPKEBGL_OFFSET))(this, OCALJOFKOIG);
	}

	::JFHNJAJEKMJ* NEGPPGMGJFI(::OJELBHDFIKN FEJGHKDKIIL)
	{
		return ((::JFHNJAJEKMJ*(*)(::PVOID, ::OJELBHDFIKN))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NEGPPGMGJFI_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean EIAEGKMNHBC(::System::Collections::Generic::List_1<::System::Int32>* FKBNILGKEMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EIAEGKMNHBC_OFFSET))(this, FKBNILGKEMK);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LMEDDHLJGOD(::System::Int32 ENCBKADFNCO, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Int32>* BFIGCPNKHBN)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LMEDDHLJGOD_OFFSET))(this, ENCBKADFNCO, BFIGCPNKHBN);
	}

	::System::Void DDOMAMFLMMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DDOMAMFLMMJ_OFFSET))(this);
	}

	::System::Void HKBHGMKMAGD(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HKBHGMKMAGD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANHKOPKHAFD(::PFICCBEIKML JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PFICCBEIKML))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ANHKOPKHAFD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void LHEMLAEKFPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LHEMLAEKFPK_OFFSET))(this);
	}

	::System::Void CALHGIHJNDI(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CALHGIHJNDI_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Int32 AKFOLNKEKFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AKFOLNKEKFB_OFFSET))(this);
	}

	::System::Void NPGLPIHDBEP(::GHMOOHMHMPM* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GHMOOHMHMPM*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NPGLPIHDBEP_OFFSET))(this, CKIBKCOOHPF);
	}

	static ::System::Boolean GICKIHKENID(::System::Int32 NGBLHOLNIAA, ::ONONJCFPCMH_MNGDCAEHHKC& BOHHPFLHGNP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::ONONJCFPCMH_MNGDCAEHHKC&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GICKIHKENID_OFFSET))(NGBLHOLNIAA, BOHHPFLHGNP);
	}

	::System::Boolean KKCEHBMOHFD(::System::Int32 JAKCIDFOKPL, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KKCEHBMOHFD_OFFSET))(this, JAKCIDFOKPL, LHJNGLGAIEH);
	}

	::System::Boolean CMOGFADKDFJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CMOGFADKDFJ_OFFSET))(this);
	}

	::System::Boolean KBBCJGOBIJD(::System::UInt32& HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KBBCJGOBIJD_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::LHIEHNJJGDL GKLIBGMCACE()
	{
		return ((::LHIEHNJJGDL(*)())((::PBYTE)hIl2Cpp + ONONJCFPCMH_GKLIBGMCACE_OFFSET))();
	}

	::System::Void HJEAKICJMHC(::System::Action_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HJEAKICJMHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BHNAJIOGJIF(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BHNAJIOGJIF_OFFSET))(this, JAKCIDFOKPL);
	}

	::System::Void AIKOGCEDNDO(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AIKOGCEDNDO_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void BHLEBGHINJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BHLEBGHINJK_OFFSET))(this);
	}

	static ::System::Void KNLFDOBCCNM(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KNLFDOBCCNM_OFFSET))(OFLEEAKOBFG);
	}

	static ::System::String* LALAFJEIOPE(::ONONJCFPCMH_MNGDCAEHHKC BOHHPFLHGNP)
	{
		return ((::System::String*(*)(::ONONJCFPCMH_MNGDCAEHHKC))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LALAFJEIOPE_OFFSET))(BOHHPFLHGNP);
	}

	::System::Boolean MGMCFEBGMHI(::System::Int32 JAKCIDFOKPL, ::ONONJCFPCMH_JAOPFONAOHL& KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONONJCFPCMH_JAOPFONAOHL&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MGMCFEBGMHI_OFFSET))(this, JAKCIDFOKPL, KONECGGDAJA);
	}

	::System::Void AGCMEAMCJJO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AGCMEAMCJJO_OFFSET))(this, JKPKOLGAMFD);
	}

	static ::System::Boolean GCBMLJOHKBD(::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GCBMLJOHKBD_OFFSET))(JIABBLMPECO, GDNBCIDDGGF);
	}

	static ::System::Boolean DIPODLDNHPH(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DIPODLDNHPH_OFFSET))(GJAIDBBKNBF);
	}

	::System::Int32 EHOFNCANNBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EHOFNCANNBJ_OFFSET))(this);
	}

	static ::System::UInt32 JDMOLPGHGLN(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::UInt32(*)(::System::Int64))((::PBYTE)hIl2Cpp + ONONJCFPCMH_JDMOLPGHGLN_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean FOOIOKHKAFK(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FOOIOKHKAFK_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void PFMNPNMFDJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PFMNPNMFDJM_OFFSET))(this);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::ONONJCFPCMH_MOHNACNEEJH OPIDANDKFFG(::System::Boolean IELOGFDHGBM)
	{
		return ((::ONONJCFPCMH_MOHNACNEEJH(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OPIDANDKFFG_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Boolean PMEMKIEJLOI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PMEMKIEJLOI_OFFSET))(this);
	}

	::System::Boolean BMCDDKPCODN(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BMCDDKPCODN_OFFSET))(this, JAKCIDFOKPL);
	}

	static ::System::UInt32 JDMOLPGHGLN_1(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_JDMOLPGHGLN_1_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean KGEKKCJCNIP(::System::Int32& CFPOBAECLJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KGEKKCJCNIP_OFFSET))(this, CFPOBAECLJC);
	}

	::System::Void HBDHMNGBODF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HBDHMNGBODF_OFFSET))(this);
	}

	::System::Void ACHOMKGJFCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ACHOMKGJFCF_OFFSET))(this);
	}

	::System::Boolean ACLABAPHIEA(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ACLABAPHIEA_OFFSET))(this, JAKCIDFOKPL);
	}

	::System::Boolean AGHLFCBHONO(::KDCGOKLNPED_PJIAADBFLJH* ELJHABNCHBL, ::System::Boolean KGPHNEKFLDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KDCGOKLNPED_PJIAADBFLJH*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AGHLFCBHONO_OFFSET))(this, ELJHABNCHBL, KGPHNEKFLDC);
	}

	::System::Boolean GDNPBEHHMCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GDNPBEHHMCC_OFFSET))(this);
	}

	::System::Void GHLDGLIFDKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GHLDGLIFDKJ_OFFSET))(this);
	}

	static ::System::Boolean OEBHCHNGPIB(::MoleMole::Battle::Entity* HIBIJHHMIMD, ::System::Int32& AJAEALMIEEO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OEBHCHNGPIB_OFFSET))(HIBIJHHMIMD, AJAEALMIEEO);
	}

	static ::System::Int32 PDFPHMOKCKH(::System::Int32 OCALJOFKOIG)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PDFPHMOKCKH_OFFSET))(OCALJOFKOIG);
	}

	::System::Int32 GGAGILIHGCB(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GGAGILIHGCB_OFFSET))(this, JAKCIDFOKPL);
	}

	static ::System::String* IJHJNMLJMPD(::System::Int32 JAKCIDFOKPL, ::ONONJCFPCMH_MNGDCAEHHKC BOHHPFLHGNP)
	{
		return ((::System::String*(*)(::System::Int32, ::ONONJCFPCMH_MNGDCAEHHKC))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IJHJNMLJMPD_OFFSET))(JAKCIDFOKPL, BOHHPFLHGNP);
	}

	::System::Void FHGLKPHKKAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FHGLKPHKKAM_OFFSET))(this);
	}

	static ::System::Boolean LJOADEINEEF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LJOADEINEEF_OFFSET))(GKLLGGAELNG);
	}

	::System::Void INPMGFMGLIC(::System::Int32 LLOOFEFAFLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_INPMGFMGLIC_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void OEHOGFJGPOK(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* MMNIFJECAKP, ::System::Int32 KOKIOJDBEJM, ::System::Int32 PKEPNOGFOLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OEHOGFJGPOK_OFFSET))(this, MMNIFJECAKP, KOKIOJDBEJM, PKEPNOGFOLH);
	}

	::System::Boolean PNNIBDHCMMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PNNIBDHCMMP_OFFSET))(this);
	}

	::System::Void AJAKHHKHFHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AJAKHHKHFHA_OFFSET))(this);
	}

	::MoleMole::UIInLevelPauseDialogContext* BNHJHDIEBFC()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BNHJHDIEBFC_OFFSET))(this);
	}

	::System::Void LMIKBLGDDMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LMIKBLGDDMH_OFFSET))(this);
	}

	::System::Void JEIJHHAIMOL(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_JEIJHHAIMOL_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean IDNLBNEFGID(::MoleMole::PinballSubsystem* PHAGCEEKFIO, ::System::Int32 JAKCIDFOKPL, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::PinballSubsystem*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IDNLBNEFGID_OFFSET))(this, PHAGCEEKFIO, JAKCIDFOKPL, LHJNGLGAIEH);
	}

	static ::System::Boolean FJDGAGHHJDI(::GGCLJMCBDDL* FAKOBNJCFFK, ::ONONJCFPCMH_MNGDCAEHHKC BOHHPFLHGNP, ::MoleMole::Battle::PinballAbilityConfigData& LEDIHFIDBIH, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::GGCLJMCBDDL*, ::ONONJCFPCMH_MNGDCAEHHKC, ::MoleMole::Battle::PinballAbilityConfigData&, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FJDGAGHHJDI_OFFSET))(FAKOBNJCFFK, BOHHPFLHGNP, LEDIHFIDBIH, LHJNGLGAIEH);
	}

	::System::Collections::Generic::List_1<::System::Object*>* AOKAMDMMAKD()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AOKAMDMMAKD_OFFSET))(this);
	}

	::System::Void DDMENMCJBNO(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DDMENMCJBNO_OFFSET))(this, CKIBKCOOHPF);
	}

	static ::System::Boolean PGBHLACCPLE(::System::Int32 JAKCIDFOKPL, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PGBHLACCPLE_OFFSET))(JAKCIDFOKPL, GJAIDBBKNBF);
	}

	::System::Void MLFGNDFJNCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MLFGNDFJNCF_OFFSET))(this);
	}

	::System::Boolean KKCEHBMOHFD_1(::System::Int32 JAKCIDFOKPL, ::System::Int32& GAAGJJFGHMG, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KKCEHBMOHFD_1_OFFSET))(this, JAKCIDFOKPL, GAAGJJFGHMG, LHJNGLGAIEH);
	}

	::System::Void AIMAFAIGKOB(::System::Int32 PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_AIMAFAIGKOB_OFFSET))(this, PAOONDCFJDG);
	}

	static ::System::Void ONBLBFLNNMH(::System::Collections::Generic::List_1<::System::Int32>* ALKFOGPFGAF, ::System::Int32 MHLOCFNCKHF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ONBLBFLNNMH_OFFSET))(ALKFOGPFGAF, MHLOCFNCKHF);
	}

	::System::Void DACPOFLEAFH(::MDCBEEEMEFL*& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DACPOFLEAFH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FJDPCEKEDAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FJDPCEKEDAE_OFFSET))(this);
	}

	::System::Boolean EHJNHJBLDDA(::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EHJNHJBLDDA_OFFSET))(this, LHJNGLGAIEH);
	}

	::System::Void JFELFHIAOIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_JFELFHIAOIH_OFFSET))(this);
	}

	::System::Boolean LILGDBMINNH(::System::String* GJAIDBBKNBF, ::System::Boolean KGPHNEKFLDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LILGDBMINNH_OFFSET))(this, GJAIDBBKNBF, KGPHNEKFLDC);
	}

	::System::Void EJNPNNJMNGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EJNPNNJMNGI_OFFSET))(this);
	}

	::System::Void NGJICAIAIGM(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NGJICAIAIGM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCGNAEPDLFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HCGNAEPDLFJ_OFFSET))(this);
	}

	static ::System::Void CCKPJJGNNOJ(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CCKPJJGNNOJ_OFFSET))(INNNPNHPBIO);
	}

	::System::Void HPFBEPCEDGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HPFBEPCEDGF_OFFSET))(this);
	}

	::System::Void KBFEPOOKOJH(::ONONJCFPCMH_IIBAEPAJNND HPFEDKLILNN)
	{
		return ((::System::Void(*)(::PVOID, ::ONONJCFPCMH_IIBAEPAJNND))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KBFEPOOKOJH_OFFSET))(this, HPFEDKLILNN);
	}

	::System::Void NKOMHILFDLK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NKOMHILFDLK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean BDDLCKJJPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BDDLCKJJPDA_OFFSET))(this);
	}

	::System::Void NEICHBLKGLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NEICHBLKGLF_OFFSET))(this);
	}

	::System::Void HMCMKGOGNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HMCMKGOGNJM_OFFSET))(this);
	}

	static ::System::Boolean OMBGFAFLDPE(::System::String* LKBNBOOEMFF, ::System::Double& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OMBGFAFLDPE_OFFSET))(LKBNBOOEMFF, HNKPIJBBEMN);
	}

	static ::System::Boolean CGJGIINCHKG(::MoleMole::PinballSubsystem* PHAGCEEKFIO, ::GGCLJMCBDDL* FAKOBNJCFFK, ::ONONJCFPCMH_MNGDCAEHHKC BOHHPFLHGNP, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::MoleMole::PinballSubsystem*, ::GGCLJMCBDDL*, ::ONONJCFPCMH_MNGDCAEHHKC, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CGJGIINCHKG_OFFSET))(PHAGCEEKFIO, FAKOBNJCFFK, BOHHPFLHGNP, LHJNGLGAIEH);
	}

	::System::Boolean IHIIPILCFLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IHIIPILCFLD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IMFADAEMHBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IMFADAEMHBB_OFFSET))(this);
	}

	::System::Void CHOBCFIJAGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CHOBCFIJAGP_OFFSET))(this);
	}

	::System::Void GGDDBOPHDAN(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GGDDBOPHDAN_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean OLMDMMPLJBH(::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OLMDMMPLJBH_OFFSET))(this, LHJNGLGAIEH);
	}

	static ::System::String* IJHJNMLJMPD_1(::System::Int32 JAKCIDFOKPL, ::System::String* BOHHPFLHGNP)
	{
		return ((::System::String*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IJHJNMLJMPD_1_OFFSET))(JAKCIDFOKPL, BOHHPFLHGNP);
	}

	::System::Void PJMHMAEJLII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_PJMHMAEJLII_OFFSET))(this);
	}

	::System::Boolean BPNLKNIHHPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BPNLKNIHHPP_OFFSET))(this);
	}

	static ::Il2CppArray<::System::Int32>* NLAECPBFGOE(::System::Collections::Generic::List_1<::System::Int32>* ALKFOGPFGAF)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_NLAECPBFGOE_OFFSET))(ALKFOGPFGAF);
	}

	::System::Void EODNJPGIPNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EODNJPGIPNC_OFFSET))(this);
	}

	static ::HBONJDEBOFJ FAHOFMCPBCN(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::HBONJDEBOFJ(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FAHOFMCPBCN_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void GHDHBMIBJFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GHDHBMIBJFD_OFFSET))(this);
	}

	::System::Void FLKKACBBPLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FLKKACBBPLB_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* ADAAMALGDPD(::System::Collections::Generic::List_1<::System::Object*>* LFGKEEIMAEL, ::System::Int32 GFFMHPMPOKP, ::System::Collections::Generic::HashSet_1<::System::Int32>* PGPDMDDLPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ADAAMALGDPD_OFFSET))(LFGKEEIMAEL, GFFMHPMPOKP, PGPDMDDLPIG);
	}

	::System::Void HPOEJHMCAAC(::MoleMole::Battle::Entity* HIBIJHHMIMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HPOEJHMCAAC_OFFSET))(this, HIBIJHHMIMD);
	}

	static ::System::Boolean EPEKGFMKGGP(::MoleMole::PinballSubsystem* PHAGCEEKFIO, ::GGCLJMCBDDL* FAKOBNJCFFK, ::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::MoleMole::PinballSubsystem*, ::GGCLJMCBDDL*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EPEKGFMKGGP_OFFSET))(PHAGCEEKFIO, FAKOBNJCFFK, LHJNGLGAIEH);
	}

	::System::Void ANNJNNBBDFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_ANNJNNBBDFG_OFFSET))(this);
	}

	::System::Boolean JLNKMMCIHGN(::OJELBHDFIKN FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OJELBHDFIKN))((::PBYTE)hIl2Cpp + ONONJCFPCMH_JLNKMMCIHGN_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CACLDFDPKJF(::LAJFDLNCNEH* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::LAJFDLNCNEH*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_CACLDFDPKJF_OFFSET))(this, CKIBKCOOHPF);
	}

	::ABDFLOPMKKJ* IALBPCPNNJL(::System::Int32 ENCBKADFNCO)
	{
		return ((::ABDFLOPMKKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IALBPCPNNJL_OFFSET))(this, ENCBKADFNCO);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EMEOIGGNGMI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_EMEOIGGNGMI_OFFSET))(this);
	}

	::System::Void HADEEAPGBFO(::System::Int32 NBELGIEDLFC, ::System::Int32 MIIPODNINHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HADEEAPGBFO_OFFSET))(this, NBELGIEDLFC, MIIPODNINHE);
	}

	::System::Boolean FJNJMCCPAMO(::ELMODFPNLEE ELOALDMDPBH, ::System::Int32& CKCNJHHPEEG)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELMODFPNLEE, ::System::Int32&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FJNJMCCPAMO_OFFSET))(this, ELOALDMDPBH, CKCNJHHPEEG);
	}

	static ::System::String* LFJNIMGPNII(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::String*(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LFJNIMGPNII_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void MKFFGKHMJIC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONONJCFPCMH_MKFFGKHMJIC_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean IKKACPHEGNC(::System::String* GJAIDBBKNBF, ::System::String*& DPDCMIOEHAN, ::System::String*& PHMDHAPANBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IKKACPHEGNC_OFFSET))(this, GJAIDBBKNBF, DPDCMIOEHAN, PHMDHAPANBN);
	}

	::System::Void LKFPFPOCNOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LKFPFPOCNOA_OFFSET))(this);
	}

	::System::Void FMPPFBKFGIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FMPPFBKFGIF_OFFSET))(this);
	}

	static ::System::Boolean GAEBLAENMNI(::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Boolean(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GAEBLAENMNI_OFFSET))(OGBMFMEKNOE);
	}

	::System::Void KGAOBMCAAFI(::System::Action_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_KGAOBMCAAFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPPAAKMDEPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DPPAAKMDEPO_OFFSET))(this);
	}

	static ::System::Void DGCNHLNOMKL(::System::Int32 JAKCIDFOKPL, ::System::Int32 NGBLHOLNIAA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_DGCNHLNOMKL_OFFSET))(JAKCIDFOKPL, NGBLHOLNIAA);
	}

	::System::Void GEMLCGEFMMF(::System::Single POHHMNEAFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GEMLCGEFMMF_OFFSET))(this, POHHMNEAFMD);
	}

	static ::System::Int32 OIGGAAECCKP(::System::Int32 BIIPOGOMLCE)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OIGGAAECCKP_OFFSET))(BIIPOGOMLCE);
	}

	::System::Boolean BHNAJIOGJIF_1(::System::Int32 JAKCIDFOKPL, ::System::Boolean KGPHNEKFLDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BHNAJIOGJIF_1_OFFSET))(this, JAKCIDFOKPL, KGPHNEKFLDC);
	}

	::System::Boolean BABEHDKKHPK(::System::Int32 JAKCIDFOKPL, ::System::Single KHCFADAAHAO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BABEHDKKHPK_OFFSET))(this, JAKCIDFOKPL, KHCFADAAHAO);
	}

	::System::Boolean LGNHPOKDMMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LGNHPOKDMMG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LLMDMMFFKLH(::System::Collections::Generic::IEnumerable_1<::System::Int32>* FMJACBAAHMG, ::FNECIFGGAHN* OHDIKOGDIDM, ::System::Boolean ONPALOHEBMJ)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::FNECIFGGAHN*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONONJCFPCMH_LLMDMMFFKLH_OFFSET))(this, FMJACBAAHMG, OHDIKOGDIDM, ONPALOHEBMJ);
	}

	::System::Void OILOIEKCKCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_OILOIEKCKCO_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* FKCJFHKOOOB(::GGCLJMCBDDL* FAKOBNJCFFK, ::ONONJCFPCMH_MNGDCAEHHKC BOHHPFLHGNP)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::GGCLJMCBDDL*, ::ONONJCFPCMH_MNGDCAEHHKC))((::PBYTE)hIl2Cpp + ONONJCFPCMH_FKCJFHKOOOB_OFFSET))(FAKOBNJCFFK, BOHHPFLHGNP);
	}

	::System::Boolean HCAODHFMCNK(::System::Int32 JAKCIDFOKPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONONJCFPCMH_HCAODHFMCNK_OFFSET))(this, JAKCIDFOKPL);
	}

	::ONONJCFPCMH_IIBAEPAJNND GDFEHABGEAE()
	{
		return ((::ONONJCFPCMH_IIBAEPAJNND(*)(::PVOID))((::PBYTE)hIl2Cpp + ONONJCFPCMH_GDFEHABGEAE_OFFSET))(this);
	}

	static ::System::Int32 BLJBNMLPJNC(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + ONONJCFPCMH_BLJBNMLPJNC_OFFSET))(GJAIDBBKNBF);
	}
};
