#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJLGAHPBMNL.h"
#include "unitysdk/FBGBMJOGMKH.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/KLHEPKCMBNH_JBLKOFGAKKF.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/CJLGAHPBMNL_EBFGAOAPAIH.h"
#include "unitysdk/DKNEIAPEHEJ.h"
#include "unitysdk/KGEKFBNPAJB.h"
#include "unitysdk/System/ValueTuple_2.h"

class CBFMMOLAPDJ;
class DAIOPBANLIE_PIDMFIKEPNE;
class DGDGCIIGGCO;
class EEONKHCODBK;
class EPLCEHENCID;
class FKMNMEMACEC;
class GJCPMJKKJEC;
class ILMJMKNLMCO;
class MHPMMOIEKJJ;
class OHDKFEKBDAL;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define KJFDNMLJKCK_AAOEJCOMPMN_OFFSET UNITYSDK_OFFSET(0x15B68330)
#define KJFDNMLJKCK_AGMAIHECCOJ_OFFSET UNITYSDK_OFFSET(0x15B6AA20)
#define KJFDNMLJKCK_AJGPFGPCOMM_OFFSET UNITYSDK_OFFSET(0x15B6A050)
#define KJFDNMLJKCK_AMMFLBBKLCI_OFFSET UNITYSDK_OFFSET(0x15B66900)
#define KJFDNMLJKCK_AMMJIFFBBKK_OFFSET UNITYSDK_OFFSET(0x15B6A960)
#define KJFDNMLJKCK_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x15B6B720)
#define KJFDNMLJKCK_BLOIENKBALB_OFFSET UNITYSDK_OFFSET(0x15B6AF80)
#define KJFDNMLJKCK_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x15B69650)
#define KJFDNMLJKCK_BNKBCDAGKCF_OFFSET UNITYSDK_OFFSET(0x15B68BF0)
#define KJFDNMLJKCK_BOBKFKCEBNM_OFFSET UNITYSDK_OFFSET(0x15B6B890)
#define KJFDNMLJKCK_CAEGAIILELF_OFFSET UNITYSDK_OFFSET(0x15B69770)
#define KJFDNMLJKCK_CHDLAGFKHJD_OFFSET UNITYSDK_OFFSET(0x15B6AD50)
#define KJFDNMLJKCK_COBEMMCAJGH_OFFSET UNITYSDK_OFFSET(0x15B6AEC0)
#define KJFDNMLJKCK_DEEPOLIACFN_OFFSET UNITYSDK_OFFSET(0x15B65D60)
#define KJFDNMLJKCK_ECIEOHDJJOH_OFFSET UNITYSDK_OFFSET(0x15B6B2A0)
#define KJFDNMLJKCK_EFCENMAFFJN_OFFSET UNITYSDK_OFFSET(0x15B694A0)
#define KJFDNMLJKCK_EIEEGCBPLLO_OFFSET UNITYSDK_OFFSET(0x15B66F50)
#define KJFDNMLJKCK_EIPCBEDLEHD_OFFSET UNITYSDK_OFFSET(0x15B695F0)
#define KJFDNMLJKCK_FAHDMECIFCI_OFFSET UNITYSDK_OFFSET(0x15B69CE0)
#define KJFDNMLJKCK_FIBJPFAENCA_OFFSET UNITYSDK_OFFSET(0x15B6B950)
#define KJFDNMLJKCK_GDBGLKCDHLC_OFFSET UNITYSDK_OFFSET(0x15B6A480)
#define KJFDNMLJKCK_GDGIAHMHHFI_OFFSET UNITYSDK_OFFSET(0x15B66670)
#define KJFDNMLJKCK_GHLGAICGMIG_OFFSET UNITYSDK_OFFSET(0x15B6A100)
#define KJFDNMLJKCK_GKFNBNPLGEL_OFFSET UNITYSDK_OFFSET(0x15B67700)
#define KJFDNMLJKCK_GOFPDMMABAM_OFFSET UNITYSDK_OFFSET(0x15B65BD0)
#define KJFDNMLJKCK_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x15B6AEB0)
#define KJFDNMLJKCK_GPNNFOMHKFB_OFFSET UNITYSDK_OFFSET(0x15B6AA30)
#define KJFDNMLJKCK_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x15B66020)
#define KJFDNMLJKCK_HKLDHKCOKCL_OFFSET UNITYSDK_OFFSET(0x15B6A040)
#define KJFDNMLJKCK_HPNJKPGACAL_OFFSET UNITYSDK_OFFSET(0x15B684D0)
#define KJFDNMLJKCK_HPPBFFNPEFK_OFFSET UNITYSDK_OFFSET(0x15B673F0)
#define KJFDNMLJKCK_IEPIMLNAOAK_OFFSET UNITYSDK_OFFSET(0x15B6B730)
#define KJFDNMLJKCK_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x15B6B880)
#define KJFDNMLJKCK_IJEKPAEFBDP_OFFSET UNITYSDK_OFFSET(0x15B69B00)
#define KJFDNMLJKCK_IPMFOLJOHNN_OFFSET UNITYSDK_OFFSET(0x15B690A0)
#define KJFDNMLJKCK_JCBINBMLJEL_OFFSET UNITYSDK_OFFSET(0x15B6AF50)
#define KJFDNMLJKCK_JFOGOIMMGCN_OFFSET UNITYSDK_OFFSET(0x15B6A970)
#define KJFDNMLJKCK_JMEFDKNJHCP_OFFSET UNITYSDK_OFFSET(0x15B6ADF0)
#define KJFDNMLJKCK_JNKDNDEEFDG_OFFSET UNITYSDK_OFFSET(0x15B6AF70)
#define KJFDNMLJKCK_KAIAKBNOHAD_OFFSET UNITYSDK_OFFSET(0x15B67F80)
#define KJFDNMLJKCK_KCNCNELOOEK_OFFSET UNITYSDK_OFFSET(0x15B699D0)
#define KJFDNMLJKCK_KDMPFNGKLFB_OFFSET UNITYSDK_OFFSET(0x15B65860)
#define KJFDNMLJKCK_KEFFHPIOEAO_OFFSET UNITYSDK_OFFSET(0x15B69E20)
#define KJFDNMLJKCK_KEMEDMLIDDA_OFFSET UNITYSDK_OFFSET(0x15B69E30)
#define KJFDNMLJKCK_KGGIEEAMBMG_OFFSET UNITYSDK_OFFSET(0x15B69600)
#define KJFDNMLJKCK_KILPMDDDCGE_OFFSET UNITYSDK_OFFSET(0x15B6ADE0)
#define KJFDNMLJKCK_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x15B65590)
#define KJFDNMLJKCK_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x15B66200)
#define KJFDNMLJKCK_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x15B68B60)
#define KJFDNMLJKCK_LGAHNAHODGH_OFFSET UNITYSDK_OFFSET(0x15B66770)
#define KJFDNMLJKCK_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x15B6AC20)
#define KJFDNMLJKCK_LICCNLFGJME_OFFSET UNITYSDK_OFFSET(0x15B68960)
#define KJFDNMLJKCK_LIFMAOMEBDD_OFFSET UNITYSDK_OFFSET(0x15B67120)
#define KJFDNMLJKCK_LOKDEKBACCF_OFFSET UNITYSDK_OFFSET(0x15B65FB0)
#define KJFDNMLJKCK_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x15B6AA10)
#define KJFDNMLJKCK_MCBKBHDBFMA_OFFSET UNITYSDK_OFFSET(0x15B6B7D0)
#define KJFDNMLJKCK_MCLBEKLEOAE_OFFSET UNITYSDK_OFFSET(0x15B68570)
#define KJFDNMLJKCK_MGCPOHIEIGN_OFFSET UNITYSDK_OFFSET(0x15B6A8F0)
#define KJFDNMLJKCK_MKPHKIBDNLN_OFFSET UNITYSDK_OFFSET(0x15B66F40)
#define KJFDNMLJKCK_MMBJNBBJNKN_OFFSET UNITYSDK_OFFSET(0x15B66F90)
#define KJFDNMLJKCK_MMJDGDDKOLH_OFFSET UNITYSDK_OFFSET(0x15B69E10)
#define KJFDNMLJKCK_MNMBDDJKEAJ_OFFSET UNITYSDK_OFFSET(0x15B698A0)
#define KJFDNMLJKCK_MOPGKJBNBKF_OFFSET UNITYSDK_OFFSET(0x15B67580)
#define KJFDNMLJKCK_NGJHECIPNKA_OFFSET UNITYSDK_OFFSET(0x15B6B690)
#define KJFDNMLJKCK_NLBPMIDOPPB_OFFSET UNITYSDK_OFFSET(0x15B658B0)
#define KJFDNMLJKCK_NOCBPOGKAGK_OFFSET UNITYSDK_OFFSET(0x15B6A510)
#define KJFDNMLJKCK_ODCEEIADELO_OFFSET UNITYSDK_OFFSET(0x15B69B80)
#define KJFDNMLJKCK_OIPCMHAIBDN_OFFSET UNITYSDK_OFFSET(0x15B69BC0)
#define KJFDNMLJKCK_OKIOBELHFFB_OFFSET UNITYSDK_OFFSET(0x15B68C40)
#define KJFDNMLJKCK_PDDHGOKGAMI_OFFSET UNITYSDK_OFFSET(0x15B6ACC0)
#define KJFDNMLJKCK_PDGADDCHGDF_OFFSET UNITYSDK_OFFSET(0x15B67110)
#define KJFDNMLJKCK_PFPDDHIOAAE_OFFSET UNITYSDK_OFFSET(0x15B67FD0)
#define KJFDNMLJKCK_PGCDGEDFJAB_OFFSET UNITYSDK_OFFSET(0x15B681E0)
#define KJFDNMLJKCK_PMBANKGMMIC_OFFSET UNITYSDK_OFFSET(0x15B69CA0)
#define KJFDNMLJKCK_POAKNLPPOAN_OFFSET UNITYSDK_OFFSET(0x15B68600)
#define KJFDNMLJKCK_POGIOOACCOA_OFFSET UNITYSDK_OFFSET(0x15B6AF60)
#define KJFDNMLJKCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B69FB0)

inline static constexpr unsigned int KJFDNMLJKCK_TypeDefinitionIndex = 69471;

class KJFDNMLJKCK : public ::CJLGAHPBMNL
{
public:
	::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* PAKNJPCPKNP; // 0x300
	::System::Collections::Generic::List_1<::JGEHAIDHNEK>* IDKLGIMBHMN; // 0x308
	::System::String* FGLJOGHJNFJ; // 0x310
	::System::String* EPMHPGMKFHC; // 0x318
	::System::Int32 _OBICGBJGIDD_k__BackingField; // 0x320

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK__CTOR_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Void KDMPFNGKLFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KDMPFNGKLFB_OFFSET))(this);
	}

	::System::Int32 GOFPDMMABAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GOFPDMMABAM_OFFSET))(this);
	}

	::System::Void DEEPOLIACFN(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_DEEPOLIACFN_OFFSET))(this, EOLPANOCNKH);
	}

	::System::Void LOKDEKBACCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LOKDEKBACCF_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Int32 LGAHNAHODGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LGAHNAHODGH_OFFSET))(this);
	}

	::System::Void AMMFLBBKLCI(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_AMMFLBBKLCI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean MKPHKIBDNLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MKPHKIBDNLN_OFFSET))(this);
	}

	::System::Boolean EIEEGCBPLLO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_EIEEGCBPLLO_OFFSET))(this);
	}

	::System::String* MMBJNBBJNKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MMBJNBBJNKN_OFFSET))(this);
	}

	::System::Void PDGADDCHGDF(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_PDGADDCHGDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LIFMAOMEBDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LIFMAOMEBDD_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> MOPGKJBNBKF(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* MDNAHNLMNEI, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* JBIPEOPDJFK)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MOPGKJBNBKF_OFFSET))(this, MDNAHNLMNEI, JBIPEOPDJFK);
	}

	::System::Void KAIAKBNOHAD(::System::Collections::Generic::IList_1<::System::UInt32>*& FCNJFNAJGJN, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*& KGFJNDIGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KAIAKBNOHAD_OFFSET))(this, FCNJFNAJGJN, KGFJNDIGKGF);
	}

	::EPLCEHENCID* PFPDDHIOAAE(::System::Int32 JJOJPKLFMBP, ::KGEKFBNPAJB EPBLEBEKDNA)
	{
		return ((::EPLCEHENCID*(*)(::PVOID, ::System::Int32, ::KGEKFBNPAJB))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_PFPDDHIOAAE_OFFSET))(this, JJOJPKLFMBP, EPBLEBEKDNA);
	}

	::OHDKFEKBDAL* PGCDGEDFJAB()
	{
		return ((::OHDKFEKBDAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_PGCDGEDFJAB_OFFSET))(this);
	}

	::System::Void AAOEJCOMPMN(::KLHEPKCMBNH_JBLKOFGAKKF ICOIAFPEECJ)
	{
		return ((::System::Void(*)(::PVOID, ::KLHEPKCMBNH_JBLKOFGAKKF))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_AAOEJCOMPMN_OFFSET))(this, ICOIAFPEECJ);
	}

	::System::Void HPNJKPGACAL(::FBGBMJOGMKH HAGIBIIIMLC)
	{
		return ((::System::Void(*)(::PVOID, ::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_HPNJKPGACAL_OFFSET))(this, HAGIBIIIMLC);
	}

	::System::Void MCLBEKLEOAE(::FBGBMJOGMKH LLELHPHJDBJ)
	{
		return ((::System::Void(*)(::PVOID, ::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MCLBEKLEOAE_OFFSET))(this, LLELHPHJDBJ);
	}

	::System::Void POAKNLPPOAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_POAKNLPPOAN_OFFSET))(this);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void BNKBCDAGKCF(::DGDGCIIGGCO* FFJPLNEIAFP)
	{
		return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_BNKBCDAGKCF_OFFSET))(this, FFJPLNEIAFP);
	}

	::System::Boolean OKIOBELHFFB(::MoleMole::Level::RatingType& NDOGHPACFDP, ::CJLGAHPBMNL_EBFGAOAPAIH& PNEAOBDCGKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&, ::CJLGAHPBMNL_EBFGAOAPAIH&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_OKIOBELHFFB_OFFSET))(this, NDOGHPACFDP, PNEAOBDCGKO);
	}

	::System::Boolean IPMFOLJOHNN(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC, ::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType, ::System::Boolean))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_IPMFOLJOHNN_OFFSET))(this, NICBMGPIDKC, IELOGFDHGBM);
	}

	::System::Boolean EFCENMAFFJN(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& OIMBJMAPIKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_EFCENMAFFJN_OFFSET))(this, OIMBJMAPIKJ);
	}

	::System::Boolean EIPCBEDLEHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_EIPCBEDLEHD_OFFSET))(this);
	}

	::System::Boolean KGGIEEAMBMG(::DKNEIAPEHEJ& FLKNAOAIGNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKNEIAPEHEJ&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KGGIEEAMBMG_OFFSET))(this, FLKNAOAIGNF);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::GJCPMJKKJEC* CAEGAIILELF()
	{
		return ((::GJCPMJKKJEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_CAEGAIILELF_OFFSET))(this);
	}

	::EPLCEHENCID* MNMBDDJKEAJ()
	{
		return ((::EPLCEHENCID*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MNMBDDJKEAJ_OFFSET))(this);
	}

	::System::Int32 KCNCNELOOEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KCNCNELOOEK_OFFSET))(this);
	}

	::System::Single IJEKPAEFBDP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_IJEKPAEFBDP_OFFSET))(this);
	}

	::System::Int32 ODCEEIADELO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_ODCEEIADELO_OFFSET))(this);
	}

	::System::Int32 PMBANKGMMIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_PMBANKGMMIC_OFFSET))(this);
	}

	::System::Int32 OIPCMHAIBDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_OIPCMHAIBDN_OFFSET))(this);
	}

	::System::Void MMJDGDDKOLH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MMJDGDDKOLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FAHDMECIFCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_FAHDMECIFCI_OFFSET))(this);
	}

	::System::Void KEFFHPIOEAO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KEFFHPIOEAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KEMEDMLIDDA(::System::Int64& MPALACHKNEL, ::System::Int64& NHCHBPOCBMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KEMEDMLIDDA_OFFSET))(this, MPALACHKNEL, NHCHBPOCBMB);
	}

	::System::Boolean HKLDHKCOKCL(::DKNEIAPEHEJ& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKNEIAPEHEJ&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_HKLDHKCOKCL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 AJGPFGPCOMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_AJGPFGPCOMM_OFFSET))(this);
	}

	::System::Void GHLGAICGMIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GHLGAICGMIG_OFFSET))(this);
	}

	::System::Void GDBGLKCDHLC(::FBGBMJOGMKH JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GDBGLKCDHLC_OFFSET))(this, JHCNJMPAMGC);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* NOCBPOGKAGK(::System::String* GJAIDBBKNBF)
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_NOCBPOGKAGK_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* AMMJIFFBBKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_AMMJIFFBBKK_OFFSET))(this);
	}

	::System::Boolean JFOGOIMMGCN(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType, ::System::Boolean))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_JFOGOIMMGCN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 AGMAIHECCOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_AGMAIHECCOJ_OFFSET))(this);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* LICCNLFGJME()
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LICCNLFGJME_OFFSET))(this);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* GPNNFOMHKFB(::System::Boolean KBCEGGCLPDG)
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GPNNFOMHKFB_OFFSET))(this, KBCEGGCLPDG);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PDDHGOKGAMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_PDDHGOKGAMI_OFFSET))(this);
	}

	::System::Void CHDLAGFKHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_CHDLAGFKHJD_OFFSET))(this);
	}

	::System::Void KILPMDDDCGE(::KLHEPKCMBNH_JBLKOFGAKKF JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KLHEPKCMBNH_JBLKOFGAKKF))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_KILPMDDDCGE_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* MGCPOHIEIGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MGCPOHIEIGN_OFFSET))(this);
	}

	::System::Boolean JMEFDKNJHCP(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_JMEFDKNJHCP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void COBEMMCAJGH(::FBGBMJOGMKH JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_COBEMMCAJGH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JCBINBMLJEL(::CBFMMOLAPDJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_JCBINBMLJEL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void POGIOOACCOA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_POGIOOACCOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JNKDNDEEFDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_JNKDNDEEFDG_OFFSET))(this);
	}

	::System::Void GKFNBNPLGEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GKFNBNPLGEL_OFFSET))(this);
	}

	::System::Void NGJHECIPNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_NGJHECIPNKA_OFFSET))(this);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Void ECIEOHDJJOH(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* CFLHLEDFDEF, ::System::Int32 BIOCAHKFBAA, ::System::Collections::Generic::IList_1<::System::UInt32>* GBHIOJNDKEM, ::System::Int32 ENAMPHDPHPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Int32, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_ECIEOHDJJOH_OFFSET))(this, CFLHLEDFDEF, BIOCAHKFBAA, GBHIOJNDKEM, ENAMPHDPHPE);
	}

	::System::Void BLOIENKBALB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_BLOIENKBALB_OFFSET))(this);
	}

	::System::Void NLBPMIDOPPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_NLBPMIDOPPB_OFFSET))(this);
	}

	::MHPMMOIEKJJ* GDGIAHMHHFI()
	{
		return ((::MHPMMOIEKJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_GDGIAHMHHFI_OFFSET))(this);
	}

	::System::String* HPPBFFNPEFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_HPPBFFNPEFK_OFFSET))(this);
	}

	::System::Void IEPIMLNAOAK(::FKMNMEMACEC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_IEPIMLNAOAK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean MCBKBHDBFMA(::MoleMole::Level::RatingType& JHCNJMPAMGC, ::CJLGAHPBMNL_EBFGAOAPAIH& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&, ::CJLGAHPBMNL_EBFGAOAPAIH&))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_MCBKBHDBFMA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> BOBKFKCEBNM(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* HKHKMBJKEBI)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_BOBKFKCEBNM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean FIBJPFAENCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFDNMLJKCK_FIBJPFAENCA_OFFSET))(this);
	}
};
