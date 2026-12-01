#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/NKMHJFMPJDO.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/CNDCODADLKH.h"
#include "unitysdk/EANNBELEHBF.h"
#include "unitysdk/System/ValueTuple_2.h"

class BFOCAENPJMM;
class DCLGNCDHILP;
class DLEMBIHAHKC;
class EEDKBBELBEL;
class EEONKHCODBK;
class EJODLDHODBL;
class FKMNMEMACEC;
class IKEEJEDLIJD_OGJLNLGMHGE;
class ILMJMKNLMCO;
class JFKGFPEBCHH;
class LLCDNGJDBDO;
class MEHDNNLPJMD;
class NCPNJEMGJJN;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Transform; }

#define BBJMGLKLFGK_AAFJKBJBBIH_OFFSET UNITYSDK_OFFSET(0x179F28E0)
#define BBJMGLKLFGK_AFADEPJMCDH_OFFSET UNITYSDK_OFFSET(0x179F4370)
#define BBJMGLKLFGK_AJGPFGPCOMM_OFFSET UNITYSDK_OFFSET(0x179F4620)
#define BBJMGLKLFGK_AMFHJAHDJBM_OFFSET UNITYSDK_OFFSET(0x179E9F70)
#define BBJMGLKLFGK_AMMFLBBKLCI_OFFSET UNITYSDK_OFFSET(0x179E7490)
#define BBJMGLKLFGK_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x179F5F60)
#define BBJMGLKLFGK_AMOPIMJAIHK_OFFSET UNITYSDK_OFFSET(0x179F2B00)
#define BBJMGLKLFGK_ANDDEEMEFLH_OFFSET UNITYSDK_OFFSET(0x179F2240)
#define BBJMGLKLFGK_BAGGDFAGMCF_OFFSET UNITYSDK_OFFSET(0x179F4060)
#define BBJMGLKLFGK_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x179F5480)
#define BBJMGLKLFGK_BDCBHHNKHPK_OFFSET UNITYSDK_OFFSET(0x179F4D90)
#define BBJMGLKLFGK_BEHPCBAJECL_OFFSET UNITYSDK_OFFSET(0x179F1540)
#define BBJMGLKLFGK_BGGIMMPCNIM_OFFSET UNITYSDK_OFFSET(0x179EF920)
#define BBJMGLKLFGK_BGJELIIDKLN_OFFSET UNITYSDK_OFFSET(0x179F3380)
#define BBJMGLKLFGK_BGODONFHNAM_OFFSET UNITYSDK_OFFSET(0x179F0000)
#define BBJMGLKLFGK_BHNLHBMGLHJ_OFFSET UNITYSDK_OFFSET(0x179F59B0)
#define BBJMGLKLFGK_BKJJLALNIBB_OFFSET UNITYSDK_OFFSET(0x179F5B90)
#define BBJMGLKLFGK_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x179EFD70)
#define BBJMGLKLFGK_BOBKFKCEBNM_OFFSET UNITYSDK_OFFSET(0x179F4940)
#define BBJMGLKLFGK_CHDLAGFKHJD_OFFSET UNITYSDK_OFFSET(0x179F0910)
#define BBJMGLKLFGK_CKJCMEDPIDF_OFFSET UNITYSDK_OFFSET(0x179EC9E0)
#define BBJMGLKLFGK_CKMEBAEGGEI_OFFSET UNITYSDK_OFFSET(0x179F46D0)
#define BBJMGLKLFGK_CLLIJKDCFMN_1_OFFSET UNITYSDK_OFFSET(0x179F15E0)
#define BBJMGLKLFGK_CLLIJKDCFMN_OFFSET UNITYSDK_OFFSET(0x179F1580)
#define BBJMGLKLFGK_CMGIMCLIPKK_OFFSET UNITYSDK_OFFSET(0x179E8E50)
#define BBJMGLKLFGK_CNOEEGILDND_OFFSET UNITYSDK_OFFSET(0x179F0BB0)
#define BBJMGLKLFGK_DIFADBJAPNC_OFFSET UNITYSDK_OFFSET(0x179F0100)
#define BBJMGLKLFGK_DIJOKBCLAAK_OFFSET UNITYSDK_OFFSET(0x179F6290)
#define BBJMGLKLFGK_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x179EBEE0)
#define BBJMGLKLFGK_DLKCJKKGCPK_OFFSET UNITYSDK_OFFSET(0x179F5B00)
#define BBJMGLKLFGK_DNNKEPHMBEM_OFFSET UNITYSDK_OFFSET(0x179F2250)
#define BBJMGLKLFGK_EAGCDMBNJFM_OFFSET UNITYSDK_OFFSET(0x179E93E0)
#define BBJMGLKLFGK_EBFDGIMADNE_OFFSET UNITYSDK_OFFSET(0x179F4AD0)
#define BBJMGLKLFGK_EBNPIHCIGBE_OFFSET UNITYSDK_OFFSET(0x179F4400)
#define BBJMGLKLFGK_ECANOCFIHKF_OFFSET UNITYSDK_OFFSET(0x179F5A50)
#define BBJMGLKLFGK_EFCENMAFFJN_OFFSET UNITYSDK_OFFSET(0x179EFF50)
#define BBJMGLKLFGK_EGEIJGOGAHN_OFFSET UNITYSDK_OFFSET(0x179E9610)
#define BBJMGLKLFGK_EJHODKBNJFG_OFFSET UNITYSDK_OFFSET(0x179F46E0)
#define BBJMGLKLFGK_EMEJFEKFNNO_OFFSET UNITYSDK_OFFSET(0x179F2150)
#define BBJMGLKLFGK_ENDBCIGPBNC_OFFSET UNITYSDK_OFFSET(0x179F6000)
#define BBJMGLKLFGK_EOIOMHHCHCE_OFFSET UNITYSDK_OFFSET(0x179F5490)
#define BBJMGLKLFGK_FAHPPPGEMEK_OFFSET UNITYSDK_OFFSET(0x179F09A0)
#define BBJMGLKLFGK_FAKEJMEKIBH_OFFSET UNITYSDK_OFFSET(0x179F0A80)
#define BBJMGLKLFGK_FDDDACNLPEP_OFFSET UNITYSDK_OFFSET(0x179F2A60)
#define BBJMGLKLFGK_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x179F47A0)
#define BBJMGLKLFGK_FFJCHIKCCPN_OFFSET UNITYSDK_OFFSET(0x179F0BA0)
#define BBJMGLKLFGK_FHMFFANPOOM_OFFSET UNITYSDK_OFFSET(0x179F2B10)
#define BBJMGLKLFGK_FKPPLAIDBLP_OFFSET UNITYSDK_OFFSET(0x179F56D0)
#define BBJMGLKLFGK_FMAOLBJIODL_OFFSET UNITYSDK_OFFSET(0x179EAA60)
#define BBJMGLKLFGK_FMOECLFBGBL_OFFSET UNITYSDK_OFFSET(0x179EC400)
#define BBJMGLKLFGK_FNDPFFIGPLH_OFFSET UNITYSDK_OFFSET(0x179EF620)
#define BBJMGLKLFGK_GEJDDJHMJMJ_OFFSET UNITYSDK_OFFSET(0x179F03A0)
#define BBJMGLKLFGK_GHFFACKDENC_OFFSET UNITYSDK_OFFSET(0x179E6D50)
#define BBJMGLKLFGK_GKNAODBOJNC_OFFSET UNITYSDK_OFFSET(0x179F4250)
#define BBJMGLKLFGK_GNGEOAOCCLC_OFFSET UNITYSDK_OFFSET(0x179EF9E0)
#define BBJMGLKLFGK_GOFPDMMABAM_OFFSET UNITYSDK_OFFSET(0x179E9FB0)
#define BBJMGLKLFGK_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x179F4A00)
#define BBJMGLKLFGK_HBLFOPIJHCB_OFFSET UNITYSDK_OFFSET(0x179EFE30)
#define BBJMGLKLFGK_HGHKFHOFPNI_OFFSET UNITYSDK_OFFSET(0x179EB180)
#define BBJMGLKLFGK_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x179EA400)
#define BBJMGLKLFGK_HGPCKPKAIHB_OFFSET UNITYSDK_OFFSET(0x179E8E90)
#define BBJMGLKLFGK_HJADNGPKFOG_OFFSET UNITYSDK_OFFSET(0x179E81E0)
#define BBJMGLKLFGK_HJIHFMHPOMC_OFFSET UNITYSDK_OFFSET(0x179F23A0)
#define BBJMGLKLFGK_HKBHGMKMAGD_OFFSET UNITYSDK_OFFSET(0x179F62A0)
#define BBJMGLKLFGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179F5A40)
#define BBJMGLKLFGK_IEPIMLNAOAK_OFFSET UNITYSDK_OFFSET(0x179F2B20)
#define BBJMGLKLFGK_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x179EA200)
#define BBJMGLKLFGK_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x179F4A10)
#define BBJMGLKLFGK_IKFKPGPBGJD_OFFSET UNITYSDK_OFFSET(0x179F09F0)
#define BBJMGLKLFGK_IKHJKAMAAIG_OFFSET UNITYSDK_OFFSET(0x179F41F0)
#define BBJMGLKLFGK_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x179EC860)
#define BBJMGLKLFGK_ILLGAGBPMAP_OFFSET UNITYSDK_OFFSET(0x179EAA10)
#define BBJMGLKLFGK_JKBAEPMKPOB_OFFSET UNITYSDK_OFFSET(0x179EA520)
#define BBJMGLKLFGK_JMEFDKNJHCP_OFFSET UNITYSDK_OFFSET(0x179F22E0)
#define BBJMGLKLFGK_KABMINEIJNA_1_OFFSET UNITYSDK_OFFSET(0x179F5290)
#define BBJMGLKLFGK_KABMINEIJNA_OFFSET UNITYSDK_OFFSET(0x179F4420)
#define BBJMGLKLFGK_KECPIJEKHMO_OFFSET UNITYSDK_OFFSET(0x179E9590)
#define BBJMGLKLFGK_KEGEOBPOOFJ_OFFSET UNITYSDK_OFFSET(0x179F4D00)
#define BBJMGLKLFGK_KFEBGEILBCG_OFFSET UNITYSDK_OFFSET(0x179F09E0)
#define BBJMGLKLFGK_KIDBHPCGPFC_OFFSET UNITYSDK_OFFSET(0x179E91A0)
#define BBJMGLKLFGK_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x179E6B90)
#define BBJMGLKLFGK_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x179E6AA0)
#define BBJMGLKLFGK_KMJJBFOIELH_OFFSET UNITYSDK_OFFSET(0x179F2FE0)
#define BBJMGLKLFGK_KNGBFBKDIDA_OFFSET UNITYSDK_OFFSET(0x179E9730)
#define BBJMGLKLFGK_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x179EC060)
#define BBJMGLKLFGK_KPINAFHLIDJ_OFFSET UNITYSDK_OFFSET(0x179E9890)
#define BBJMGLKLFGK_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x179EADE0)
#define BBJMGLKLFGK_LBJLGLPMJNK_OFFSET UNITYSDK_OFFSET(0x179F2230)
#define BBJMGLKLFGK_LGAHNAHODGH_OFFSET UNITYSDK_OFFSET(0x179F0500)
#define BBJMGLKLFGK_LGEAPAPCHBA_OFFSET UNITYSDK_OFFSET(0x179F21A0)
#define BBJMGLKLFGK_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x179F2490)
#define BBJMGLKLFGK_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x179EFAE0)
#define BBJMGLKLFGK_LIFMAOMEBDD_OFFSET UNITYSDK_OFFSET(0x179E9790)
#define BBJMGLKLFGK_LKHLNJGMEHM_OFFSET UNITYSDK_OFFSET(0x179F0B30)
#define BBJMGLKLFGK_LKJPJAPHHPL_OFFSET UNITYSDK_OFFSET(0x179F4740)
#define BBJMGLKLFGK_LNKJLGDFBFN_OFFSET UNITYSDK_OFFSET(0x179E69A0)
#define BBJMGLKLFGK_LOKDEKBACCF_OFFSET UNITYSDK_OFFSET(0x179EA210)
#define BBJMGLKLFGK_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x179F0870)
#define BBJMGLKLFGK_LPMNKICEHCP_OFFSET UNITYSDK_OFFSET(0x179F3D10)
#define BBJMGLKLFGK_MCNICDMEGFE_OFFSET UNITYSDK_OFFSET(0x179F5E80)
#define BBJMGLKLFGK_MGGAKODKDGI_OFFSET UNITYSDK_OFFSET(0x179F4410)
#define BBJMGLKLFGK_MIDHDLGMHJJ_OFFSET UNITYSDK_OFFSET(0x179EA490)
#define BBJMGLKLFGK_MJHDCBBBNEI_OFFSET UNITYSDK_OFFSET(0x179F5DD0)
#define BBJMGLKLFGK_MJJBDLBPENM_OFFSET UNITYSDK_OFFSET(0x179F2BD0)
#define BBJMGLKLFGK_MMBJNBBJNKN_OFFSET UNITYSDK_OFFSET(0x179EA0E0)
#define BBJMGLKLFGK_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x179EA2F0)
#define BBJMGLKLFGK_MOPGKJBNBKF_OFFSET UNITYSDK_OFFSET(0x179E88B0)
#define BBJMGLKLFGK_NDAKIMLFMEC_OFFSET UNITYSDK_OFFSET(0x179F4A20)
#define BBJMGLKLFGK_NDJPELDFOIM_OFFSET UNITYSDK_OFFSET(0x179EF1E0)
#define BBJMGLKLFGK_NGJHECIPNKA_OFFSET UNITYSDK_OFFSET(0x179F2A70)
#define BBJMGLKLFGK_NGJMJLDNFJG_OFFSET UNITYSDK_OFFSET(0x179F5BA0)
#define BBJMGLKLFGK_NGMBPFMHODA_OFFSET UNITYSDK_OFFSET(0x179F2770)
#define BBJMGLKLFGK_NHALHEGOOIP_OFFSET UNITYSDK_OFFSET(0x179F2530)
#define BBJMGLKLFGK_NHLHKGIMCFB_OFFSET UNITYSDK_OFFSET(0x179EA4D0)
#define BBJMGLKLFGK_NNLBOJGAFKF_OFFSET UNITYSDK_OFFSET(0x179E96A0)
#define BBJMGLKLFGK_NOLNMJNKPBN_OFFSET UNITYSDK_OFFSET(0x179E6DB0)
#define BBJMGLKLFGK_OAKMFFMPGON_OFFSET UNITYSDK_OFFSET(0x179F0880)
#define BBJMGLKLFGK_OANKHHALMEF_OFFSET UNITYSDK_OFFSET(0x179F5DE0)
#define BBJMGLKLFGK_OBCFJKEJFCO_OFFSET UNITYSDK_OFFSET(0x179F4860)
#define BBJMGLKLFGK_ODLPHNGCAJP_OFFSET UNITYSDK_OFFSET(0x179F23F0)
#define BBJMGLKLFGK_OEIFLBIMBMG_OFFSET UNITYSDK_OFFSET(0x179F2F40)
#define BBJMGLKLFGK_OEIMEALDGHD_OFFSET UNITYSDK_OFFSET(0x179F5FF0)
#define BBJMGLKLFGK_OFAFIHEEFEN_OFFSET UNITYSDK_OFFSET(0x179F2F50)
#define BBJMGLKLFGK_OFCLCNCGNGF_OFFSET UNITYSDK_OFFSET(0x179F42E0)
#define BBJMGLKLFGK_OLFNBEMNDLH_OFFSET UNITYSDK_OFFSET(0x179E6E30)
#define BBJMGLKLFGK_ONGKBEPMAIK_OFFSET UNITYSDK_OFFSET(0x179EB210)
#define BBJMGLKLFGK_ONLHPNFBLPP_OFFSET UNITYSDK_OFFSET(0x179EC940)
#define BBJMGLKLFGK_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x179F2B30)
#define BBJMGLKLFGK_PDGADDCHGDF_OFFSET UNITYSDK_OFFSET(0x179EA1F0)
#define BBJMGLKLFGK_PDKKEDFGNFL_OFFSET UNITYSDK_OFFSET(0x179E69D0)
#define BBJMGLKLFGK_PEIABILIMFK_OFFSET UNITYSDK_OFFSET(0x179F2F30)
#define BBJMGLKLFGK_PFKOEEIAIMG_OFFSET UNITYSDK_OFFSET(0x179EFA60)
#define BBJMGLKLFGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179E8EE0)
#define BBJMGLKLFGK_PKGLDDGKMIF_OFFSET UNITYSDK_OFFSET(0x179EB480)
#define BBJMGLKLFGK_PNNMOPLGGCJ_OFFSET UNITYSDK_OFFSET(0x179EBC20)
#define BBJMGLKLFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x179F05A0)

inline static constexpr unsigned int BBJMGLKLFGK_TypeDefinitionIndex = 39487;

class BBJMGLKLFGK : public ::NKMHJFMPJDO
{
public:
	// static const ::System::String* AIGAJDGGJEG; // 0x0
	// static const ::System::String* PAGAOJHPHMF; // 0x0
	// static const ::System::Int32 MJPNNKCIKHC = 0x1D164A3; // 0x0
	// static const ::System::Int32 HDPCHEILMLB = 0x5; // 0x0
	// static const ::System::String* PHGAMLBKJPC; // 0x0
	// static const ::System::String* OLJHFCHFOHF; // 0x0
	// static const ::System::String* JCOHIFDNNAP; // 0x0
	// static const ::System::String* EOHLKHELLCP; // 0x0
	::System::Action_1<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* ADNDMGPBHAF; // 0x300
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* IBLLAGDIIMA; // 0x308
	::System::Collections::Generic::List_1<::Share::EItemType>* DDFIHODIKEK; // 0x310
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PAEPFJGICNH; // 0x318
	::System::Tuple_2<::System::Int32, ::System::Collections::Generic::List_1<::CGHMOJCPNMD>*>* BDLHGGEGBLP; // 0x320
	::System::Collections::Generic::List_1<::System::Int32>* PIGIIAEOCNC; // 0x328
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* PAGOLDFNIEC; // 0x330
	::System::Collections::Generic::Queue_1<::JGEHAIDHNEK>* HIMNOGIABML; // 0x338
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* GFLGEAMBOKG; // 0x340
	::System::Action_2<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::ONHADKOONMF>* OEMOHAKFKKE; // 0x348
	::System::Boolean _PHDAOEJGBPM_k__BackingField; // 0x350
	::System::Boolean _HOIFGGGDOIN_k__BackingField; // 0x351
	::System::Boolean KMBFOEPOBOE; // 0x352
	::System::Boolean _JOGPCJJHCEF_k__BackingField; // 0x353
	::System::Int32 _CKCMDLMGFDB_k__BackingField; // 0x354
	::Foundation::Coroutine::CoroutineHandle KBKFFJELIDP; // 0x358
	::System::Int32 _HMJNNDCLBLL_k__BackingField; // 0x35C
	::System::Single NPGELCMBKPH; // 0x360
	::System::Boolean KBGOADILJAG; // 0x364
	::System::Byte _padding0[0x3];
	::System::Double _CDJABKMIJNO_k__BackingField; // 0x368
	::System::Single BBGCLCJIDKF; // 0x370
	::System::Int32 GECFHMIOOBE; // 0x374

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK__CTOR_OFFSET))(this);
	}

	::System::Boolean LNKJLGDFBFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LNKJLGDFBFN_OFFSET))(this);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Int32 GHFFACKDENC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GHFFACKDENC_OFFSET))(this);
	}

	::System::Void NOLNMJNKPBN(::System::Collections::Generic::List_1<::System::Int32>* BOCLCKILBOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NOLNMJNKPBN_OFFSET))(this, BOCLCKILBOE);
	}

	::System::Void AMMFLBBKLCI(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AMMFLBBKLCI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> MOPGKJBNBKF(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* MDNAHNLMNEI, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* JBIPEOPDJFK)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MOPGKJBNBKF_OFFSET))(this, MDNAHNLMNEI, JBIPEOPDJFK);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CMGIMCLIPKK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CMGIMCLIPKK_OFFSET))(this);
	}

	::System::Void HGPCKPKAIHB(::DLEMBIHAHKC* EHHHIGJJOLK)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HGPCKPKAIHB_OFFSET))(this, EHHHIGJJOLK);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void KIDBHPCGPFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KIDBHPCGPFC_OFFSET))(this);
	}

	::System::Void KECPIJEKHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KECPIJEKHMO_OFFSET))(this);
	}

	::System::String* EGEIJGOGAHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EGEIJGOGAHN_OFFSET))(this);
	}

	::System::String* NNLBOJGAFKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NNLBOJGAFKF_OFFSET))(this);
	}

	::System::Boolean KNGBFBKDIDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KNGBFBKDIDA_OFFSET))(this);
	}

	::System::Void LIFMAOMEBDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LIFMAOMEBDD_OFFSET))(this);
	}

	::System::Boolean AMFHJAHDJBM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AMFHJAHDJBM_OFFSET))(this);
	}

	::System::Int32 GOFPDMMABAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GOFPDMMABAM_OFFSET))(this);
	}

	::System::String* MMBJNBBJNKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MMBJNBBJNKN_OFFSET))(this);
	}

	::System::Void PDGADDCHGDF(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PDGADDCHGDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Void LOKDEKBACCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LOKDEKBACCF_OFFSET))(this);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Boolean MIDHDLGMHJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MIDHDLGMHJJ_OFFSET))(this);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NHLHKGIMCFB(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC)
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NHLHKGIMCFB_OFFSET))(this, NICBMGPIDKC);
	}

	::System::Void JKBAEPMKPOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_JKBAEPMKPOB_OFFSET))(this);
	}

	::System::Void FMAOLBJIODL(::EJODLDHODBL* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::EJODLDHODBL*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FMAOLBJIODL_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void HGHKFHOFPNI(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HGHKFHOFPNI_OFFSET))(this, INNNPNHPBIO);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Void CKJCMEDPIDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CKJCMEDPIDF_OFFSET))(this);
	}

	::System::Boolean NDJPELDFOIM(::System::String* GANNAJKLPCC, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::EEDKBBELBEL* MLPPLGBHJEO, ::EANNBELEHBF& FFILEPNEHAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::EANNBELEHBF&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NDJPELDFOIM_OFFSET))(this, GANNAJKLPCC, GKLLGGAELNG, MLPPLGBHJEO, FFILEPNEHAA);
	}

	::System::Boolean FNDPFFIGPLH(::System::String* GANNAJKLPCC, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::EEDKBBELBEL* MLPPLGBHJEO, ::CNDCODADLKH& NJNFOELOACL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::CNDCODADLKH&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FNDPFFIGPLH_OFFSET))(this, GANNAJKLPCC, GKLLGGAELNG, MLPPLGBHJEO, NJNFOELOACL);
	}

	::System::Void BGGIMMPCNIM(::MEHDNNLPJMD* MFEIHGGBHPD, ::EEDKBBELBEL* GGFGIMHJJML, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*, ::EEDKBBELBEL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BGGIMMPCNIM_OFFSET))(this, MFEIHGGBHPD, GGFGIMHJJML, GKLLGGAELNG);
	}

	::System::Void GNGEOAOCCLC(::MEHDNNLPJMD* MFEIHGGBHPD, ::EEDKBBELBEL* GGFGIMHJJML, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*, ::EEDKBBELBEL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GNGEOAOCCLC_OFFSET))(this, MFEIHGGBHPD, GGFGIMHJJML, GKLLGGAELNG);
	}

	::System::Void PFKOEEIAIMG(::MEHDNNLPJMD* MFEIHGGBHPD, ::EEDKBBELBEL* GGFGIMHJJML, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*, ::EEDKBBELBEL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PFKOEEIAIMG_OFFSET))(this, MFEIHGGBHPD, GGFGIMHJJML, GKLLGGAELNG);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Boolean HBLFOPIJHCB(::System::Action*& KHBMGFBJNNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HBLFOPIJHCB_OFFSET))(this, KHBMGFBJNNM);
	}

	::System::Boolean EFCENMAFFJN(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& OIMBJMAPIKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EFCENMAFFJN_OFFSET))(this, OIMBJMAPIKJ);
	}

	::System::String* BGODONFHNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BGODONFHNAM_OFFSET))(this);
	}

	::System::String* DIFADBJAPNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_DIFADBJAPNC_OFFSET))(this);
	}

	::System::Void GEJDDJHMJMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GEJDDJHMJMJ_OFFSET))(this);
	}

	::System::Int32 LGAHNAHODGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LGAHNAHODGH_OFFSET))(this);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OAKMFFMPGON()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OAKMFFMPGON_OFFSET))(this);
	}

	::System::Void CHDLAGFKHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CHDLAGFKHJD_OFFSET))(this);
	}

	::System::Void FAHPPPGEMEK(::System::Boolean MDIDIAOPKEI, ::NCPNJEMGJJN* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NCPNJEMGJJN*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FAHPPPGEMEK_OFFSET))(this, MDIDIAOPKEI, NBDKIGEDLNN);
	}

	::System::Void KFEBGEILBCG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KFEBGEILBCG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType IKFKPGPBGJD(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType JHCNJMPAMGC)
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_IKFKPGPBGJD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKGLDDGKMIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PKGLDDGKMIF_OFFSET))(this);
	}

	::System::Void FAKEJMEKIBH(::System::Int32 DPABIPDLJHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FAKEJMEKIBH_OFFSET))(this, DPABIPDLJHI);
	}

	::System::Void FFJCHIKCCPN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FFJCHIKCCPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CNOEEGILDND(::JFKGFPEBCHH* GHADADIKODB, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JPBDIDGMACH, ::ONHADKOONMF CLKFKBGODHE, ::System::Boolean HBKHJCJKIAN)
	{
		return ((::System::Void(*)(::PVOID, ::JFKGFPEBCHH*, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::ONHADKOONMF, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CNOEEGILDND_OFFSET))(this, GHADADIKODB, JPBDIDGMACH, CLKFKBGODHE, HBKHJCJKIAN);
	}

	::System::Void CLLIJKDCFMN(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CLLIJKDCFMN_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void EMEJFEKFNNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EMEJFEKFNNO_OFFSET))(this);
	}

	::System::Void LGEAPAPCHBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LGEAPAPCHBA_OFFSET))(this);
	}

	::System::Void LBJLGLPMJNK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LBJLGLPMJNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ANDDEEMEFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ANDDEEMEFLH_OFFSET))(this);
	}

	::System::Boolean DNNKEPHMBEM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_DNNKEPHMBEM_OFFSET))(this);
	}

	::System::Boolean JMEFDKNJHCP(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_JMEFDKNJHCP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Double HJIHFMHPOMC()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HJIHFMHPOMC_OFFSET))(this);
	}

	::System::Single ONLHPNFBLPP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ONLHPNFBLPP_OFFSET))(this);
	}

	::System::Boolean ODLPHNGCAJP(::System::Action*& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ODLPHNGCAJP_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean NHALHEGOOIP(::ONHADKOONMF& PHMDHAPANBN, ::LLCDNGJDBDO*& NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONHADKOONMF&, ::LLCDNGJDBDO*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NHALHEGOOIP_OFFSET))(this, PHMDHAPANBN, NLIGAOIEMNM);
	}

	::System::Boolean NGMBPFMHODA(::ONHADKOONMF& PHMDHAPANBN, ::LLCDNGJDBDO*& NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONHADKOONMF&, ::LLCDNGJDBDO*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NGMBPFMHODA_OFFSET))(this, PHMDHAPANBN, NLIGAOIEMNM);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ILLGAGBPMAP()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ILLGAGBPMAP_OFFSET))(this);
	}

	::System::Boolean AAFJKBJBBIH(::LLCDNGJDBDO*& OKLOCAOCBJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AAFJKBJBBIH_OFFSET))(this, OKLOCAOCBJD);
	}

	::System::Int32 FDDDACNLPEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FDDDACNLPEP_OFFSET))(this);
	}

	::System::Void NGJHECIPNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NGJHECIPNKA_OFFSET))(this);
	}

	::System::Double AMOPIMJAIHK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AMOPIMJAIHK_OFFSET))(this);
	}

	::System::Boolean FHMFFANPOOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FHMFFANPOOM_OFFSET))(this);
	}

	::BFOCAENPJMM* PDKKEDFGNFL()
	{
		return ((::BFOCAENPJMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PDKKEDFGNFL_OFFSET))(this);
	}

	::System::Void IEPIMLNAOAK(::FKMNMEMACEC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_IEPIMLNAOAK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EAGCDMBNJFM(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EAGCDMBNJFM_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void MJJBDLBPENM(::System::Int32 BLNMFOGGGOP, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NOLHJGLOBCB)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MJJBDLBPENM_OFFSET))(BLNMFOGGGOP, NOLHJGLOBCB);
	}

	::System::Void PEIABILIMFK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PEIABILIMFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OEIFLBIMBMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OEIFLBIMBMG_OFFSET))(this);
	}

	::System::Void OFAFIHEEFEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OFAFIHEEFEN_OFFSET))(this);
	}

	::System::Void KMJJBFOIELH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KMJJBFOIELH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void BGJELIIDKLN(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BGJELIIDKLN_OFFSET))(this, CCPFNEJPEPE);
	}

	static ::System::Void LPMNKICEHCP(::System::Int32 BLNMFOGGGOP, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NOLHJGLOBCB)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LPMNKICEHCP_OFFSET))(BLNMFOGGGOP, NOLHJGLOBCB);
	}

	::System::Void BAGGDFAGMCF(::ONHADKOONMF& PHMDHAPANBN, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*& KBLFCDIGCEP)
	{
		return ((::System::Void(*)(::PVOID, ::ONHADKOONMF&, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BAGGDFAGMCF_OFFSET))(this, PHMDHAPANBN, KBLFCDIGCEP);
	}

	::System::Void IKHJKAMAAIG(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_IKHJKAMAAIG_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean GKNAODBOJNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GKNAODBOJNC_OFFSET))(this);
	}

	::System::Boolean OFCLCNCGNGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OFCLCNCGNGF_OFFSET))(this);
	}

	::System::Void AFADEPJMCDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AFADEPJMCDH_OFFSET))(this);
	}

	::System::Int32 EBNPIHCIGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EBNPIHCIGBE_OFFSET))(this);
	}

	::System::Void MGGAKODKDGI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MGGAKODKDGI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void KABMINEIJNA(::IKEEJEDLIJD_OGJLNLGMHGE* MIMHPLOCEAM)
	{
		return ((::System::Void(*)(::IKEEJEDLIJD_OGJLNLGMHGE*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KABMINEIJNA_OFFSET))(MIMHPLOCEAM);
	}

	::System::Void LKHLNJGMEHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LKHLNJGMEHM_OFFSET))(this);
	}

	::System::Int32 AJGPFGPCOMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AJGPFGPCOMM_OFFSET))(this);
	}

	::System::Int32 CKMEBAEGGEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CKMEBAEGGEI_OFFSET))(this);
	}

	static ::System::Void PNNMOPLGGCJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PNNMOPLGGCJ_OFFSET))();
	}

	::System::Int32 EJHODKBNJFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EJHODKBNJFG_OFFSET))(this);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OBCFJKEJFCO(::System::Int32 IKEENMECBPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OBCFJKEJFCO_OFFSET))(this, IKEENMECBPD);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> BOBKFKCEBNM(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* HKHKMBJKEBI)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BOBKFKCEBNM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* NDAKIMLFMEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NDAKIMLFMEC_OFFSET))(this);
	}

	::System::Void EBFDGIMADNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EBFDGIMADNE_OFFSET))(this);
	}

	::System::String* KEGEOBPOOFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KEGEOBPOOFJ_OFFSET))(this);
	}

	static ::System::Int32 LKJPJAPHHPL(::System::Double PAOONDCFJDG)
	{
		return ((::System::Int32(*)(::System::Double))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_LKJPJAPHHPL_OFFSET))(PAOONDCFJDG);
	}

	::System::Void BEHPCBAJECL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BEHPCBAJECL_OFFSET))(this);
	}

	::System::Void BDCBHHNKHPK(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* MDBAKCJKKPO, ::ONHADKOONMF CLKFKBGODHE, ::System::Boolean HBKHJCJKIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::ONHADKOONMF, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BDCBHHNKHPK_OFFSET))(this, MDBAKCJKKPO, CLKFKBGODHE, HBKHJCJKIAN);
	}

	::System::Void CLLIJKDCFMN_1(::System::EventArgs* CCPFNEJPEPE, ::System::Boolean HBKHJCJKIAN, ::System::Boolean BDDKIABIGOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_CLLIJKDCFMN_1_OFFSET))(this, CCPFNEJPEPE, HBKHJCJKIAN, BDDKIABIGOE);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Void KPINAFHLIDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KPINAFHLIDJ_OFFSET))(this);
	}

	::System::Void BHNLHBMGLHJ(::System::Collections::Generic::List_1<::System::Int32>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BHNLHBMGLHJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OLFNBEMNDLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OLFNBEMNDLH_OFFSET))(this);
	}

	::System::Void ONGKBEPMAIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ONGKBEPMAIK_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Int32 ECANOCFIHKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ECANOCFIHKF_OFFSET))(this);
	}

	::MoleMole::ESystemSettingType DLKCJKKGCPK(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::MoleMole::ESystemSettingType(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_DLKCJKKGCPK_OFFSET))(this, OPELFPGAEOE);
	}

	::System::Void BKJJLALNIBB(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_BKJJLALNIBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGJMJLDNFJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_NGJMJLDNFJG_OFFSET))(this);
	}

	::System::Boolean MJHDCBBBNEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MJHDCBBBNEI_OFFSET))(this);
	}

	::System::Void OANKHHALMEF(::MEHDNNLPJMD* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*, ::EEDKBBELBEL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OANKHHALMEF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::System::Void KABMINEIJNA_1(::LLCDNGJDBDO* MIMHPLOCEAM)
	{
		return ((::System::Void(*)(::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_KABMINEIJNA_1_OFFSET))(MIMHPLOCEAM);
	}

	::System::Void MCNICDMEGFE(::System::String* CGPCMECGOHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_MCNICDMEGFE_OFFSET))(this, CGPCMECGOHP);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_AMOINDGICLJ_OFFSET))(this);
	}

	::System::Void OEIMEALDGHD(::DLEMBIHAHKC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_OEIMEALDGHD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ENDBCIGPBNC(::System::Action_2<::System::Boolean, ::DCLGNCDHILP*>* JPHOHPOBAHE, ::System::Int32 CFNKABPJENJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::DCLGNCDHILP*>*, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_ENDBCIGPBNC_OFFSET))(this, JPHOHPOBAHE, CFNKABPJENJ);
	}

	::System::Int32 DIJOKBCLAAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_DIJOKBCLAAK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* FMOECLFBGBL(::System::Int32 FGOCBHIHKHO)
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FMOECLFBGBL_OFFSET))(this, FGOCBHIHKHO);
	}

	static ::System::Void EOIOMHHCHCE(::System::Int32 DKFJMGKCJAK)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_EOIOMHHCHCE_OFFSET))(DKFJMGKCJAK);
	}

	static ::System::Void FKPPLAIDBLP(::System::Int32 DKFJMGKCJAK)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_FKPPLAIDBLP_OFFSET))(DKFJMGKCJAK);
	}

	::System::Void HJADNGPKFOG(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HJADNGPKFOG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void HKBHGMKMAGD(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_HKBHGMKMAGD_OFFSET))(this, JHCNJMPAMGC);
	}
};
