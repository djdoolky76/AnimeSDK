#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/HKAMMELLHCF.h"
#include "unitysdk/KNOGNEAJBKB.h"
#include "unitysdk/MLBEOKBMPLP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/OBJMLPKFBAA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MLEPHCOFFPG_FOKAJJCJNIL.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CFCNIDGLKNJ;
class GEEBJEBPAEM;
class GNGCGCEKKKB;
class LONPNBJGICL;
class NPMDJLIFFLE;
class OADNFDHPFFP;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole { class CriWareVideoPlayer; }
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class MonoDirectorBindingReplace; }
namespace MoleMole { class TLStartEndEntityAnimatorParamControl; }
namespace MoleMole { class TimelineData; }
namespace MoleMole { class TimelineDataExtra; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Timeline { class TimelineEndMarker; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define MLEPHCOFFPG_ACMNDOCPCBD_OFFSET UNITYSDK_OFFSET(0x14281D90)
#define MLEPHCOFFPG_AJNFOCKLNFP_OFFSET UNITYSDK_OFFSET(0x1427DF50)
#define MLEPHCOFFPG_AKBJMFCGGCI_OFFSET UNITYSDK_OFFSET(0x1428F480)
#define MLEPHCOFFPG_ALFDLFEFJKJ_OFFSET UNITYSDK_OFFSET(0x1428A4F0)
#define MLEPHCOFFPG_AMNOLOPIOFF_OFFSET UNITYSDK_OFFSET(0x14283D10)
#define MLEPHCOFFPG_AOHACGOFJGN_OFFSET UNITYSDK_OFFSET(0x14291B00)
#define MLEPHCOFFPG_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x142800B0)
#define MLEPHCOFFPG_APKBOIOGDFK_OFFSET UNITYSDK_OFFSET(0x1427E820)
#define MLEPHCOFFPG_BGILIGMOILL_OFFSET UNITYSDK_OFFSET(0x14290650)
#define MLEPHCOFFPG_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1427E6D0)
#define MLEPHCOFFPG_BIDNKFLBACF_OFFSET UNITYSDK_OFFSET(0x1427E420)
#define MLEPHCOFFPG_BIEFOMENEIL_OFFSET UNITYSDK_OFFSET(0x14291180)
#define MLEPHCOFFPG_BJIMNNECLLH_OFFSET UNITYSDK_OFFSET(0x142840C0)
#define MLEPHCOFFPG_BKEFGGAJLHC_OFFSET UNITYSDK_OFFSET(0x1428EAB0)
#define MLEPHCOFFPG_BMLLHKGDHPD_OFFSET UNITYSDK_OFFSET(0x14292140)
#define MLEPHCOFFPG_BMPHOJJBIBH_OFFSET UNITYSDK_OFFSET(0x1427F600)
#define MLEPHCOFFPG_CDMJANKHAJO_OFFSET UNITYSDK_OFFSET(0x14291AC0)
#define MLEPHCOFFPG_CFGMLEEKOPH_OFFSET UNITYSDK_OFFSET(0x1428E410)
#define MLEPHCOFFPG_CGCNKKJLJME_OFFSET UNITYSDK_OFFSET(0x1427DFF0)
#define MLEPHCOFFPG_CHENDCMHLOI_OFFSET UNITYSDK_OFFSET(0x14284B20)
#define MLEPHCOFFPG_CNDBGDCNLIA_OFFSET UNITYSDK_OFFSET(0x142858A0)
#define MLEPHCOFFPG_DFCBMHICCMK_OFFSET UNITYSDK_OFFSET(0x14280A90)
#define MLEPHCOFFPG_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x1428E340)
#define MLEPHCOFFPG_DMGOCLPPHCG_OFFSET UNITYSDK_OFFSET(0x14281330)
#define MLEPHCOFFPG_DMJJNEFLPMH_OFFSET UNITYSDK_OFFSET(0x14291BA0)
#define MLEPHCOFFPG_DONIGILMHOD_OFFSET UNITYSDK_OFFSET(0x1428C260)
#define MLEPHCOFFPG_EEOHOFKBKMD_OFFSET UNITYSDK_OFFSET(0x14281700)
#define MLEPHCOFFPG_EHBODOCBMHN_OFFSET UNITYSDK_OFFSET(0x14284260)
#define MLEPHCOFFPG_EKIMNFECBCI_OFFSET UNITYSDK_OFFSET(0x14291A50)
#define MLEPHCOFFPG_ELMIDICOMGI_OFFSET UNITYSDK_OFFSET(0x14282E60)
#define MLEPHCOFFPG_FAKCEHOHHCM_OFFSET UNITYSDK_OFFSET(0x1428B210)
#define MLEPHCOFFPG_FBCEBLFDBNC_OFFSET UNITYSDK_OFFSET(0x1428F9F0)
#define MLEPHCOFFPG_FBDHFINCKEM_OFFSET UNITYSDK_OFFSET(0x1428F490)
#define MLEPHCOFFPG_FBLNPGNNDLE_OFFSET UNITYSDK_OFFSET(0x1428BC70)
#define MLEPHCOFFPG_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x1427E720)
#define MLEPHCOFFPG_FDFIDCLKDDL_OFFSET UNITYSDK_OFFSET(0x1427E950)
#define MLEPHCOFFPG_FENHGANCNFG_OFFSET UNITYSDK_OFFSET(0x1428E640)
#define MLEPHCOFFPG_FFBEHMHEKKG_OFFSET UNITYSDK_OFFSET(0x14282CC0)
#define MLEPHCOFFPG_FHIHJGBHPIC_OFFSET UNITYSDK_OFFSET(0x14287090)
#define MLEPHCOFFPG_FLHDDNDNFHN_OFFSET UNITYSDK_OFFSET(0x1428F3F0)
#define MLEPHCOFFPG_GFHLIEKHIHG_OFFSET UNITYSDK_OFFSET(0x14287C60)
#define MLEPHCOFFPG_GHBGFBNJDGK_OFFSET UNITYSDK_OFFSET(0x1428E3B0)
#define MLEPHCOFFPG_GIFFMMDAGMN_OFFSET UNITYSDK_OFFSET(0x14285260)
#define MLEPHCOFFPG_GJACJLDBCOO_OFFSET UNITYSDK_OFFSET(0x1427F1F0)
#define MLEPHCOFFPG_GJJEDDDKFID_OFFSET UNITYSDK_OFFSET(0x1427DAF0)
#define MLEPHCOFFPG_GKCGOPGGEBM_OFFSET UNITYSDK_OFFSET(0x1428D760)
#define MLEPHCOFFPG_GLAAKBDOOPE_OFFSET UNITYSDK_OFFSET(0x14281770)
#define MLEPHCOFFPG_GMCMFMDEOKK_OFFSET UNITYSDK_OFFSET(0x1427E8A0)
#define MLEPHCOFFPG_GNDBINOFDNI_OFFSET UNITYSDK_OFFSET(0x1427DD70)
#define MLEPHCOFFPG_GPBDJNECEDG_OFFSET UNITYSDK_OFFSET(0x1428DA20)
#define MLEPHCOFFPG_GPLFGHJDCPI_OFFSET UNITYSDK_OFFSET(0x14285680)
#define MLEPHCOFFPG_HDGAEOAHHFM_OFFSET UNITYSDK_OFFSET(0x14291710)
#define MLEPHCOFFPG_HEGJDLDDKHB_OFFSET UNITYSDK_OFFSET(0x1428FB80)
#define MLEPHCOFFPG_HEIFKOKCBAK_OFFSET UNITYSDK_OFFSET(0x14284F80)
#define MLEPHCOFFPG_HGPINJKLNLJ_OFFSET UNITYSDK_OFFSET(0x1428E360)
#define MLEPHCOFFPG_HJHFOGBAPCD_OFFSET UNITYSDK_OFFSET(0x1428FD90)
#define MLEPHCOFFPG_HJNBEHHGIIB_OFFSET UNITYSDK_OFFSET(0x1427E770)
#define MLEPHCOFFPG_HKHONLCHOGJ_OFFSET UNITYSDK_OFFSET(0x14289DC0)
#define MLEPHCOFFPG_HMHCHHCOGKF_OFFSET UNITYSDK_OFFSET(0x14280C60)
#define MLEPHCOFFPG_HMIINOIHBLC_OFFSET UNITYSDK_OFFSET(0x1428E400)
#define MLEPHCOFFPG_IAHGBBEJDAN_OFFSET UNITYSDK_OFFSET(0x14290180)
#define MLEPHCOFFPG_IAHJMFDAPEO_OFFSET UNITYSDK_OFFSET(0x1428FB20)
#define MLEPHCOFFPG_IBBPABPNCAB_OFFSET UNITYSDK_OFFSET(0x14284F90)
#define MLEPHCOFFPG_IFLPHKKAFNK_OFFSET UNITYSDK_OFFSET(0x1427DEE0)
#define MLEPHCOFFPG_IJKCLJOMAJF_OFFSET UNITYSDK_OFFSET(0x14280EF0)
#define MLEPHCOFFPG_ILIAGDAMKOG_OFFSET UNITYSDK_OFFSET(0x14283020)
#define MLEPHCOFFPG_IMINIAFKGEO_OFFSET UNITYSDK_OFFSET(0x14291AB0)
#define MLEPHCOFFPG_INGJCBPJAEH_OFFSET UNITYSDK_OFFSET(0x1428F830)
#define MLEPHCOFFPG_IOBGKDEFEBO_OFFSET UNITYSDK_OFFSET(0x14289AF0)
#define MLEPHCOFFPG_IONIMEHJCDI_1_OFFSET UNITYSDK_OFFSET(0x1427F440)
#define MLEPHCOFFPG_IONIMEHJCDI_OFFSET UNITYSDK_OFFSET(0x14290400)
#define MLEPHCOFFPG_IPAPMEIOCCN_OFFSET UNITYSDK_OFFSET(0x14290C40)
#define MLEPHCOFFPG_JALAHHDNEAC_OFFSET UNITYSDK_OFFSET(0x14284EF0)
#define MLEPHCOFFPG_JCALHBGBHAK_OFFSET UNITYSDK_OFFSET(0x142817D0)
#define MLEPHCOFFPG_JCDPOEBEDHK_OFFSET UNITYSDK_OFFSET(0x14286F30)
#define MLEPHCOFFPG_JDAPMHCOPEE_OFFSET UNITYSDK_OFFSET(0x142861C0)
#define MLEPHCOFFPG_JFLLPFAPDJM_OFFSET UNITYSDK_OFFSET(0x1427DB40)
#define MLEPHCOFFPG_JFMNHLBFHCJ_OFFSET UNITYSDK_OFFSET(0x14290B40)
#define MLEPHCOFFPG_JIBAFLLNHJL_OFFSET UNITYSDK_OFFSET(0x1427FA20)
#define MLEPHCOFFPG_KAMGFBHKEGO_OFFSET UNITYSDK_OFFSET(0x14286330)
#define MLEPHCOFFPG_KBBLLFKNKOK_OFFSET UNITYSDK_OFFSET(0x1428F230)
#define MLEPHCOFFPG_KBMOOMOFDNP_OFFSET UNITYSDK_OFFSET(0x1428C980)
#define MLEPHCOFFPG_KDKNKJFAECD_OFFSET UNITYSDK_OFFSET(0x1427E690)
#define MLEPHCOFFPG_KEEAOAPIIMA_OFFSET UNITYSDK_OFFSET(0x14291930)
#define MLEPHCOFFPG_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1427E0E0)
#define MLEPHCOFFPG_KOPIBLJBEEJ_OFFSET UNITYSDK_OFFSET(0x1427F4B0)
#define MLEPHCOFFPG_LBEIPPHNCEO_OFFSET UNITYSDK_OFFSET(0x1428FA50)
#define MLEPHCOFFPG_LLAGHHGENBI_OFFSET UNITYSDK_OFFSET(0x142871C0)
#define MLEPHCOFFPG_LLHGBBDPLCN_OFFSET UNITYSDK_OFFSET(0x1427F750)
#define MLEPHCOFFPG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1427E630)
#define MLEPHCOFFPG_LPFPOJJKPPB_OFFSET UNITYSDK_OFFSET(0x14290820)
#define MLEPHCOFFPG_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1427E9B0)
#define MLEPHCOFFPG_MOGEKBHADCG_OFFSET UNITYSDK_OFFSET(0x14291450)
#define MLEPHCOFFPG_NBIGEEJPGIP_OFFSET UNITYSDK_OFFSET(0x14282DC0)
#define MLEPHCOFFPG_NCGGFEDJHON_OFFSET UNITYSDK_OFFSET(0x14283D80)
#define MLEPHCOFFPG_NDHPHKDNADJ_OFFSET UNITYSDK_OFFSET(0x1428D670)
#define MLEPHCOFFPG_NEBHKHOAKCA_OFFSET UNITYSDK_OFFSET(0x142886A0)
#define MLEPHCOFFPG_NIMOOGCNMOE_OFFSET UNITYSDK_OFFSET(0x1428FB70)
#define MLEPHCOFFPG_NMADELLMBDD_OFFSET UNITYSDK_OFFSET(0x14283AA0)
#define MLEPHCOFFPG_OBLPKDDDOAB_OFFSET UNITYSDK_OFFSET(0x14283280)
#define MLEPHCOFFPG_OCBODJMLNEF_OFFSET UNITYSDK_OFFSET(0x14284770)
#define MLEPHCOFFPG_OCIFGNIGBJG_OFFSET UNITYSDK_OFFSET(0x14291A40)
#define MLEPHCOFFPG_OIFNLJOIMCN_OFFSET UNITYSDK_OFFSET(0x14291C20)
#define MLEPHCOFFPG_OLBCAOLEELP_OFFSET UNITYSDK_OFFSET(0x14291A30)
#define MLEPHCOFFPG_OOEBGIANMFM_OFFSET UNITYSDK_OFFSET(0x14283350)
#define MLEPHCOFFPG_OOMBJDIEOEF_OFFSET UNITYSDK_OFFSET(0x14285670)
#define MLEPHCOFFPG_PAGOEMDPEEB_OFFSET UNITYSDK_OFFSET(0x14286FD0)
#define MLEPHCOFFPG_PBBKDBJAJOI_OFFSET UNITYSDK_OFFSET(0x1427E190)
#define MLEPHCOFFPG_PEONPBINOEE_OFFSET UNITYSDK_OFFSET(0x142914D0)
#define MLEPHCOFFPG_PHDFCNELGFA_OFFSET UNITYSDK_OFFSET(0x1428F130)
#define MLEPHCOFFPG_PKAOODKAIPD_OFFSET UNITYSDK_OFFSET(0x1428ED80)
#define MLEPHCOFFPG_PLHMKHEJAFL_OFFSET UNITYSDK_OFFSET(0x1428E350)
#define MLEPHCOFFPG_PNIIPOECPMB_OFFSET UNITYSDK_OFFSET(0x14283530)
#define MLEPHCOFFPG_POBGGOFHMAJ_OFFSET UNITYSDK_OFFSET(0x14281E10)
#define MLEPHCOFFPG__CTOR_OFFSET UNITYSDK_OFFSET(0x142834A0)

inline static constexpr unsigned int MLEPHCOFFPG_TypeDefinitionIndex = 71428;

class MLEPHCOFFPG : public ::System::Object
{
public:
	// static const ::System::String* EOEJANCDFLK; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EMPDBAGAMBH; // 0x10
	::System::Action_1<::UnityEngine::Transform*>* IIMPMEOPPJK; // 0x18
	::System::Action* IPEPLCGCLFP; // 0x20
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* MCDAKJIHGJG; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineEndMarker*>* GDINGHALBKH; // 0x30
	::UnityEngine::Transform* LAKGOJFKCIE; // 0x38
	::UnityEngine::GameObject* CKINHLIAOHL; // 0x40
	::GNGCGCEKKKB* ENIKGANLPBO; // 0x48
	::UnityEngine::Playables::PlayableDirector* ENLDMMFJOED; // 0x50
	::UnityEngine::GameObject* ECJNLOBJNMM; // 0x58
	::UnityEngine::Transform* PLJMMHFNBME; // 0x60
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* ALPJOLFDPMK; // 0x68
	::UnityEngine::Playables::PlayableDirector* CMGAHNPBFJB; // 0x70
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::MoleMole::EntityHandle>* LFAAGDNGHAC; // 0x78
	::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>* GMLHAKOAEIP; // 0x80
	::System::String* CGGFNMCKGOD; // 0x88
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::MoleMole::EntityHandle>* MGOACNEGBOA; // 0x90
	::System::Action_1<::UnityEngine::Transform*>* FLAKIFBNCFN; // 0x98
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::CFCNIDGLKNJ*>* HHGCCKIHBGG; // 0xA0
	::System::String* KLNJJBOBGAG; // 0xA8
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CHMCKPAJGGI; // 0xB0
	::System::String* NKFJJMHAMMC; // 0xB8
	::System::Action* JDKBFPNDMFI; // 0xC0
	::MoleMole::CriWareVideoPlayer* PHKDGBEAFGF; // 0xC8
	::System::Collections::Generic::List_1<::GEEBJEBPAEM*>* CCFMMHGDFKM; // 0xD0
	::UnityEngine::Playables::PlayableDirector* NHCIKIFEGOC; // 0xD8
	::UnityEngine::Object* JKKACIKOLDI; // 0xE0
	::OADNFDHPFFP* BFBAMDLFEOP; // 0xE8
	::MoleMole::TimelineData* NBMLGBCPNNB; // 0xF0
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::KNOGNEAJBKB>* GMGNPKOOLBF; // 0xF8
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Transform*, ::UnityEngine::Transform*>>* FLPJOICNIOH; // 0x100
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* JKOEFAIADMB; // 0x108
	::LONPNBJGICL* CKBOMHMGDEE; // 0x110
	::System::Func_1<::System::Boolean>* JHGBABBFLON; // 0x118
	::MoleMole::TimelineDataExtra* BAEIJJLFBPF; // 0x120
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::MoleMole::EntityHandle>* AJLAGCPHGGP; // 0x128
	::MoleMole::MonoDirectorBindingReplace* HJJCMMGFIAI; // 0x130
	::System::Double EFPCOEKOGNJ; // 0x138
	::System::Double LFAHFBECEIE; // 0x140
	::System::Double LONKPMCEMEP; // 0x148
	::UnityEngine::Playables::PlayableGraph LPEFKKNBIKL; // 0x150
	::UnityEngine::Playables::PlayableGraph MCBELOLBIGP; // 0x160
	::System::Double NCDHLCFKHPA; // 0x170
	::System::Double ONKGGPLHFMH; // 0x178
	::System::Boolean ELMGOGEEGKG; // 0x180
	::System::Boolean FLJDOJFLEDI; // 0x181
	::System::Boolean MEIENHLKELK; // 0x182
	::System::Boolean PMJAMMKEICP; // 0x183
	::System::Boolean AFKDINPEACP; // 0x184
	::System::Boolean OOBCHFPIHAH; // 0x185
	::System::Boolean JFLDCJKJDEI; // 0x186
	::System::Boolean PHIAPCFNGLK; // 0x187
	::System::Boolean DPOEHEGKIPP; // 0x188
	::System::Byte _padding0[0x3];
	::System::Single BMKMGKFENPF; // 0x18C
	::System::Double LJPNLHBFJBB; // 0x190
	::System::Boolean FAEKCOBLKNB; // 0x198
	::System::Boolean ABGFBIBEJFG; // 0x199
	::System::Boolean ADFDJJDLKCE; // 0x19A
	::System::Boolean NNOMIJGNCGC; // 0x19B
	::System::Int32 KMMOBFHCODA; // 0x19C
	::System::Double KBKCELLLIHL; // 0x1A0
	::System::Boolean MDLAHGGABAB; // 0x1A8
	::System::Boolean DBHONDHKIGJ; // 0x1A9
	::System::Boolean LJPCDEAJDLA; // 0x1AA
	::System::Boolean LDKCLIMGLEB; // 0x1AB
	::System::Single EGJJIGDAGAD; // 0x1AC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG__CTOR_OFFSET))(this);
	}

	::System::Boolean GJJEDDDKFID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GJJEDDDKFID_OFFSET))(this);
	}

	::System::Void GNDBINOFDNI(::System::Double JJCNJLOMFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GNDBINOFDNI_OFFSET))(this, JJCNJLOMFKD);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void PBBKDBJAJOI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PBBKDBJAJOI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KDKNKJFAECD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KDKNKJFAECD_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void HJNBEHHGIIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HJNBEHHGIIB_OFFSET))(this);
	}

	::System::Void GMCMFMDEOKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GMCMFMDEOKK_OFFSET))(this);
	}

	::System::Single FDFIDCLKDDL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FDFIDCLKDDL_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::System::Boolean FDPLHEJHMCJ, ::System::Boolean GFNBGFBDPHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_MHPACIPADJO_OFFSET))(this, FDPLHEJHMCJ, GFNBGFBDPHA);
	}

	::System::Void JCALHBGBHAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JCALHBGBHAK_OFFSET))(this);
	}

	::System::Void NBIGEEJPGIP(::System::Boolean CLINPOFJENC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NBIGEEJPGIP_OFFSET))(this, CLINPOFJENC);
	}

	::System::Double AJNFOCKLNFP(::System::Double CIEBBILKCCM)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_AJNFOCKLNFP_OFFSET))(this, CIEBBILKCCM);
	}

	::System::Boolean PNIIPOECPMB(::System::Double NBEGCDAHBFN, ::MLEPHCOFFPG_FOKAJJCJNIL& MMFCKHIFJDP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Double, ::MLEPHCOFFPG_FOKAJJCJNIL&))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PNIIPOECPMB_OFFSET))(this, NBEGCDAHBFN, MMFCKHIFJDP);
	}

	::System::Void EHBODOCBMHN(::System::String* DBHDALOJHBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_EHBODOCBMHN_OFFSET))(this, DBHDALOJHBH);
	}

	::System::Void JALAHHDNEAC(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JALAHHDNEAC_OFFSET))(this, PNMMNDFPELC);
	}

	::System::String* HEIFKOKCBAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HEIFKOKCBAK_OFFSET))(this);
	}

	::System::Void IBBPABPNCAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IBBPABPNCAB_OFFSET))(this);
	}

	::System::Void EEOHOFKBKMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_EEOHOFKBKMD_OFFSET))(this);
	}

	::System::Void JIBAFLLNHJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JIBAFLLNHJL_OFFSET))(this);
	}

	::System::Boolean OOMBJDIEOEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OOMBJDIEOEF_OFFSET))(this);
	}

	::System::Void GPLFGHJDCPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GPLFGHJDCPI_OFFSET))(this);
	}

	::System::Void CNDBGDCNLIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_CNDBGDCNLIA_OFFSET))(this);
	}

	::System::Void KAMGFBHKEGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KAMGFBHKEGO_OFFSET))(this);
	}

	::System::Double DIGJNPILPGD()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Boolean PLHMKHEJAFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PLHMKHEJAFL_OFFSET))(this);
	}

	::System::Boolean JFLLPFAPDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JFLLPFAPDJM_OFFSET))(this);
	}

	::System::Void GHBGFBNJDGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GHBGFBNJDGK_OFFSET))(this);
	}

	::System::Boolean HMIINOIHBLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HMIINOIHBLC_OFFSET))(this);
	}

	::System::Boolean ELMIDICOMGI(::MoleMole::TimelineData* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TimelineData*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_ELMIDICOMGI_OFFSET))(this, MFHIEHEPABP);
	}

	::System::Void PKAOODKAIPD(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::System::Single))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PKAOODKAIPD_OFFSET))(this, HDOJKFHBFPM, OBGNHPKGLKP);
	}

	::System::Void PHDFCNELGFA(::MoleMole::IVideoPlayer* LOOGPKPAEHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PHDFCNELGFA_OFFSET))(this, LOOGPKPAEHG);
	}

	::System::Void CGCNKKJLJME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_CGCNKKJLJME_OFFSET))(this);
	}

	::System::Void APKBOIOGDFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_APKBOIOGDFK_OFFSET))(this);
	}

	::System::Void FFBEHMHEKKG(::System::Boolean DBLKBHKAJPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FFBEHMHEKKG_OFFSET))(this, DBLKBHKAJPE);
	}

	::System::Void KBMOOMOFDNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KBMOOMOFDNP_OFFSET))(this);
	}

	::System::Boolean KBBLLFKNKOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KBBLLFKNKOK_OFFSET))(this);
	}

	::System::Double AKBJMFCGGCI()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_AKBJMFCGGCI_OFFSET))(this);
	}

	::System::Void DFCBMHICCMK(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_DFCBMHICCMK_OFFSET))(this, KECPIAOGCHC);
	}

	::System::Void INGJCBPJAEH(::System::String* DBHDALOJHBH, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_INGJCBPJAEH_OFFSET))(this, DBHDALOJHBH, PLLKPHJAIAN);
	}

	::System::Boolean FBCEBLFDBNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FBCEBLFDBNC_OFFSET))(this);
	}

	::System::Void BMPHOJJBIBH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BMPHOJJBIBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LBEIPPHNCEO(::System::Single OBGNHPKGLKP, ::System::Boolean GMKEBMNEBBG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_LBEIPPHNCEO_OFFSET))(this, OBGNHPKGLKP, GMKEBMNEBBG);
	}

	static ::Il2CppArray<::System::Int32>* JDAPMHCOPEE(::UnityEngine::MdbComponent* EGKHLJPJDKJ)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::UnityEngine::MdbComponent*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JDAPMHCOPEE_OFFSET))(EGKHLJPJDKJ);
	}

	::System::Void GJACJLDBCOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GJACJLDBCOO_OFFSET))(this);
	}

	::System::Void IAHJMFDAPEO(::System::Func_1<::System::Boolean>* JAHAPBDAKNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IAHJMFDAPEO_OFFSET))(this, JAHAPBDAKNA);
	}

	::System::Void GPBDJNECEDG(::System::Double NBEGCDAHBFN, ::HKAMMELLHCF IAHCDDAOIKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::HKAMMELLHCF))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GPBDJNECEDG_OFFSET))(this, NBEGCDAHBFN, IAHCDDAOIKL);
	}

	::MoleMole::TimelineData* NIMOOGCNMOE()
	{
		return ((::MoleMole::TimelineData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NIMOOGCNMOE_OFFSET))(this);
	}

	::System::Void HEGJDLDDKHB(::System::Single PNAJLBOHIIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HEGJDLDDKHB_OFFSET))(this, PNAJLBOHIIN);
	}

	::System::Void GIFFMMDAGMN(::MLBEOKBMPLP CKEBJEHIJLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLBEOKBMPLP))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GIFFMMDAGMN_OFFSET))(this, CKEBJEHIJLF);
	}

	::System::Void HJHFOGBAPCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HJHFOGBAPCD_OFFSET))(this);
	}

	::System::Void IONIMEHJCDI(::System::Double OGCBDDKJNHM, ::System::Double EIHCMJBDMHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IONIMEHJCDI_OFFSET))(this, OGCBDDKJNHM, EIHCMJBDMHP);
	}

	::System::Void FBLNPGNNDLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FBLNPGNNDLE_OFFSET))(this);
	}

	::System::Boolean NCGGFEDJHON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NCGGFEDJHON_OFFSET))(this);
	}

	::System::Void GFHLIEKHIHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GFHLIEKHIHG_OFFSET))(this);
	}

	::System::Void IFLPHKKAFNK(::System::Boolean KELKBLDEPEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IFLPHKKAFNK_OFFSET))(this, KELKBLDEPEF);
	}

	::MoleMole::Battle::Entity* IPAPMEIOCCN(::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IPAPMEIOCCN_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean BJIMNNECLLH(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BJIMNNECLLH_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void POBGGOFHMAJ(::System::Boolean JHNHJMKPEOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_POBGGOFHMAJ_OFFSET))(this, JHNHJMKPEOB);
	}

	::System::Void NEBHKHOAKCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NEBHKHOAKCA_OFFSET))(this);
	}

	static ::System::Int32 MOGEKBHADCG(::MoleMole::Timeline::TimelineEndMarker* LAPNDLEEGLM, ::MoleMole::Timeline::TimelineEndMarker* EOALCBAKMLO)
	{
		return ((::System::Int32(*)(::MoleMole::Timeline::TimelineEndMarker*, ::MoleMole::Timeline::TimelineEndMarker*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_MOGEKBHADCG_OFFSET))(LAPNDLEEGLM, EOALCBAKMLO);
	}

	::System::Void DMGOCLPPHCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_DMGOCLPPHCG_OFFSET))(this);
	}

	::System::Void DONIGILMHOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_DONIGILMHOD_OFFSET))(this);
	}

	::System::Double BIDNKFLBACF(::System::Double BKKIFIAAJCI)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BIDNKFLBACF_OFFSET))(this, BKKIFIAAJCI);
	}

	::System::Void HDGAEOAHHFM(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* DLBLFELKKIO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HDGAEOAHHFM_OFFSET))(this, PNMFOKAHPHG, DLBLFELKKIO);
	}

	::System::Void LLAGHHGENBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_LLAGHHGENBI_OFFSET))(this);
	}

	::System::Void IONIMEHJCDI_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IONIMEHJCDI_1_OFFSET))(this);
	}

	::System::Boolean OLBCAOLEELP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OLBCAOLEELP_OFFSET))(this);
	}

	::System::Void FAKCEHOHHCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FAKCEHOHHCM_OFFSET))(this);
	}

	::System::Boolean OCIFGNIGBJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OCIFGNIGBJG_OFFSET))(this);
	}

	::System::Void FENHGANCNFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FENHGANCNFG_OFFSET))(this);
	}

	::System::Void NDHPHKDNADJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NDHPHKDNADJ_OFFSET))(this);
	}

	::MoleMole::MonoDirectorBindingReplace* OCBODJMLNEF()
	{
		return ((::MoleMole::MonoDirectorBindingReplace*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OCBODJMLNEF_OFFSET))(this);
	}

	::System::Void ALFDLFEFJKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_ALFDLFEFJKJ_OFFSET))(this);
	}

	::System::Void FLHDDNDNFHN(::System::Single OBGNHPKGLKP, ::System::Boolean GMKEBMNEBBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FLHDDNDNFHN_OFFSET))(this, OBGNHPKGLKP, GMKEBMNEBBG);
	}

	::System::Void FHIHJGBHPIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FHIHJGBHPIC_OFFSET))(this);
	}

	::System::Void KOPIBLJBEEJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KOPIBLJBEEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PEONPBINOEE(::UnityEngine::Transform* KIKKCJMNLCF, ::UnityEngine::Transform* ODBPMNHIEOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PEONPBINOEE_OFFSET))(this, KIKKCJMNLCF, ODBPMNHIEOO);
	}

	::System::Void OOEBGIANMFM(::MoleMole::TimelineData* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TimelineData*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OOEBGIANMFM_OFFSET))(this, MFHIEHEPABP);
	}

	::System::Void LPFPOJJKPPB(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_LPFPOJJKPPB_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void PAGOEMDPEEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_PAGOEMDPEEB_OFFSET))(this);
	}

	::System::Int32 EKIMNFECBCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_EKIMNFECBCI_OFFSET))(this);
	}

	::System::Void JCDPOEBEDHK(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JCDPOEBEDHK_OFFSET))(this, PNMMNDFPELC);
	}

	::UnityEngine::Playables::PlayableDirector* IMINIAFKGEO()
	{
		return ((::UnityEngine::Playables::PlayableDirector*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IMINIAFKGEO_OFFSET))(this);
	}

	::System::Void IJKCLJOMAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IJKCLJOMAJF_OFFSET))(this);
	}

	::System::Void IAHGBBEJDAN(::System::String* OJEJOJLHJBF, ::MoleMole::GameplayTag DJPGPFKHLIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IAHGBBEJDAN_OFFSET))(this, OJEJOJLHJBF, DJPGPFKHLIA);
	}

	::System::Boolean ACMNDOCPCBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_ACMNDOCPCBD_OFFSET))(this);
	}

	::System::Void OBLPKDDDOAB(::MoleMole::TimelineData* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TimelineData*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OBLPKDDDOAB_OFFSET))(this, MFHIEHEPABP);
	}

	::System::Void IOBGKDEFEBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_IOBGKDEFEBO_OFFSET))(this);
	}

	::System::Double GKCGOPGGEBM()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GKCGOPGGEBM_OFFSET))(this);
	}

	::System::Boolean HGPINJKLNLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HGPINJKLNLJ_OFFSET))(this);
	}

	::System::Void GLAAKBDOOPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_GLAAKBDOOPE_OFFSET))(this);
	}

	::UnityEngine::GameObject* CDMJANKHAJO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_CDMJANKHAJO_OFFSET))(this);
	}

	::System::Void LLHGBBDPLCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_LLHGBBDPLCN_OFFSET))(this);
	}

	::System::Void BGILIGMOILL(::System::Double OGCBDDKJNHM, ::System::Double EIHCMJBDMHP, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BGILIGMOILL_OFFSET))(this, OGCBDDKJNHM, EIHCMJBDMHP, IHHPJBEJBEE);
	}

	::System::Void JFMNHLBFHCJ(::System::Boolean KBBOEAKOMIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_JFMNHLBFHCJ_OFFSET))(this, KBBOEAKOMIB);
	}

	::System::Boolean KEEAOAPIIMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_KEEAOAPIIMA_OFFSET))(this);
	}

	::System::Void HKHONLCHOGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HKHONLCHOGJ_OFFSET))(this);
	}

	::System::Void AMNOLOPIOFF(::System::Boolean OLNHNBDCJHF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_AMNOLOPIOFF_OFFSET))(this, OLNHNBDCJHF);
	}

	::System::Boolean AOHACGOFJGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_AOHACGOFJGN_OFFSET))(this);
	}

	::System::Void ILIAGDAMKOG(::MoleMole::TimelineData* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TimelineData*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_ILIAGDAMKOG_OFFSET))(this, MFHIEHEPABP);
	}

	static ::System::Void BIEFOMENEIL(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Boolean JHNHJMKPEOB)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BIEFOMENEIL_OFFSET))(OFBIHBJCLGD, JHNHJMKPEOB);
	}

	::OBJMLPKFBAA NMADELLMBDD(::System::Double& HNADDAHLIFJ)
	{
		return ((::OBJMLPKFBAA(*)(::PVOID, ::System::Double&))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_NMADELLMBDD_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Void FBDHFINCKEM(::System::Boolean KECPIAOGCHC, ::MoleMole::GameplayTag DJPGPFKHLIA, ::MoleMole::TLStartEndEntityAnimatorParamControl* OPAFLDGCIKI, ::System::Boolean GLPPDIMFBPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::GameplayTag, ::MoleMole::TLStartEndEntityAnimatorParamControl*, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FBDHFINCKEM_OFFSET))(this, KECPIAOGCHC, DJPGPFKHLIA, OPAFLDGCIKI, GLPPDIMFBPM);
	}

	static ::System::Int32 DMJJNEFLPMH(::GEEBJEBPAEM* MBJOOJKOAGE, ::GEEBJEBPAEM* KAIBFMAONAH)
	{
		return ((::System::Int32(*)(::GEEBJEBPAEM*, ::GEEBJEBPAEM*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_DMJJNEFLPMH_OFFSET))(MBJOOJKOAGE, KAIBFMAONAH);
	}

	::System::Void HMHCHHCOGKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_HMHCHHCOGKF_OFFSET))(this);
	}

	::System::Void OIFNLJOIMCN(::MLEPHCOFFPG_FOKAJJCJNIL MMFCKHIFJDP)
	{
		return ((::System::Void(*)(::PVOID, ::MLEPHCOFFPG_FOKAJJCJNIL))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_OIFNLJOIMCN_OFFSET))(this, MMFCKHIFJDP);
	}

	::System::Void AOHGOOADMNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_AOHGOOADMNO_OFFSET))(this);
	}

	::System::Void CHENDCMHLOI(::System::Boolean LAPFIIGJHMM, ::System::Boolean JHHEEBNHCGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_CHENDCMHLOI_OFFSET))(this, LAPFIIGJHMM, JHHEEBNHCGH);
	}

	::System::Void CFGMLEEKOPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_CFGMLEEKOPH_OFFSET))(this);
	}

	::System::Void BKEFGGAJLHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BKEFGGAJLHC_OFFSET))(this);
	}

	::System::Void BMLLHKGDHPD(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* DLBLFELKKIO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_BMLLHKGDHPD_OFFSET))(this, PNMFOKAHPHG, DLBLFELKKIO);
	}
};
