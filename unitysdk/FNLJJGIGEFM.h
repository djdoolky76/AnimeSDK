#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/MoleMole/FuncSwitchType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class CNIGALGBJPA;
class CPPDHCMPGDC;
class DGLPCPNDBJP;
class GEMGFHNKCAM;
class HIHLHEANGEO;
class LEFEBFFIACE;
namespace MoleMole { class ConfigAvatarDateTeleport; }
namespace MoleMole { class TeamGroupDataItem; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Config { class ConfigAvatarGround; }
namespace MoleMole::Config { class ConfigHollowLevelEnd; }
namespace MoleMole::Config { class ConfigMisc; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class ConfigTrainingRoom; }
namespace MoleMole::Config { class ConfigUISettings; }
namespace MoleMole::Config { class LevelAddOnConfig; }
namespace MoleMole::Level { class LevelConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNLJJGIGEFM_ABPOLEIJDMH_OFFSET UNITYSDK_OFFSET(0x1C7BE450)
#define FNLJJGIGEFM_ADMDOGOPALA_OFFSET UNITYSDK_OFFSET(0x17BBFB20)
#define FNLJJGIGEFM_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1C7BE100)
#define FNLJJGIGEFM_AFPLMGNJKJF_OFFSET UNITYSDK_OFFSET(0x1C7BDD40)
#define FNLJJGIGEFM_AGEPJNPKOGL_OFFSET UNITYSDK_OFFSET(0x1C7BBF90)
#define FNLJJGIGEFM_AHDGHFFGNCA_OFFSET UNITYSDK_OFFSET(0x1C7BC430)
#define FNLJJGIGEFM_AICOIBHBKOP_OFFSET UNITYSDK_OFFSET(0x1C7B8D20)
#define FNLJJGIGEFM_AJFNEICEFIG_OFFSET UNITYSDK_OFFSET(0x1C7B8860)
#define FNLJJGIGEFM_AJOEPCONLCJ_OFFSET UNITYSDK_OFFSET(0x1C7B9830)
#define FNLJJGIGEFM_ALPLJJJIFPI_OFFSET UNITYSDK_OFFSET(0x1C7B85F0)
#define FNLJJGIGEFM_AMEHGEPEOAJ_OFFSET UNITYSDK_OFFSET(0x1C7BF2A0)
#define FNLJJGIGEFM_APBFBBIODMP_OFFSET UNITYSDK_OFFSET(0x1C7BA730)
#define FNLJJGIGEFM_APIEJNEDCNJ_OFFSET UNITYSDK_OFFSET(0x1C7BD5C0)
#define FNLJJGIGEFM_BAPNINKLBHE_OFFSET UNITYSDK_OFFSET(0x1C7BF6F0)
#define FNLJJGIGEFM_BCPFGAHNJPH_OFFSET UNITYSDK_OFFSET(0x1C7BECC0)
#define FNLJJGIGEFM_BDAHMNCGHNK_OFFSET UNITYSDK_OFFSET(0x1C7BDFC0)
#define FNLJJGIGEFM_BKDLNBBEOFB_OFFSET UNITYSDK_OFFSET(0x1C7BBE50)
#define FNLJJGIGEFM_CBBMKEPPKMJ_OFFSET UNITYSDK_OFFSET(0x1C7BC1B0)
#define FNLJJGIGEFM_CBDIBNJOMFK_OFFSET UNITYSDK_OFFSET(0x1C7B8720)
#define FNLJJGIGEFM_CCABOHDMIMB_OFFSET UNITYSDK_OFFSET(0x1C7BA230)
#define FNLJJGIGEFM_CDKMLEGFOKE_OFFSET UNITYSDK_OFFSET(0x1C7BA870)
#define FNLJJGIGEFM_CFJJGBBJEBB_OFFSET UNITYSDK_OFFSET(0x1C7BEB70)
#define FNLJJGIGEFM_DAJLABEJJIE_OFFSET UNITYSDK_OFFSET(0x1C7BB7D0)
#define FNLJJGIGEFM_DBAELLFIBJA_OFFSET UNITYSDK_OFFSET(0x1C7B8F50)
#define FNLJJGIGEFM_DCIEJMJEBBB_OFFSET UNITYSDK_OFFSET(0x1C7BF970)
#define FNLJJGIGEFM_EAEBPABLENG_OFFSET UNITYSDK_OFFSET(0x1C7BD1F0)
#define FNLJJGIGEFM_EHHPAGJMCEI_OFFSET UNITYSDK_OFFSET(0x1C7BE110)
#define FNLJJGIGEFM_EIFJHGELBOE_OFFSET UNITYSDK_OFFSET(0x1C7BA4B0)
#define FNLJJGIGEFM_EJFLKJKPDBA_OFFSET UNITYSDK_OFFSET(0x1C7BDE80)
#define FNLJJGIGEFM_EJOGCDHGJDK_OFFSET UNITYSDK_OFFSET(0x1C7BEE00)
#define FNLJJGIGEFM_EKDDMCCMDAG_OFFSET UNITYSDK_OFFSET(0x1C7BC570)
#define FNLJJGIGEFM_ELHLMLOOECK_OFFSET UNITYSDK_OFFSET(0x1C7BDAC0)
#define FNLJJGIGEFM_FAGCILPLOKL_OFFSET UNITYSDK_OFFSET(0x1C7BB690)
#define FNLJJGIGEFM_FCIMNNEAEKO_OFFSET UNITYSDK_OFFSET(0x1C7B92A0)
#define FNLJJGIGEFM_FDMLGPPAPIA_OFFSET UNITYSDK_OFFSET(0x1C7BF3E0)
#define FNLJJGIGEFM_FLHGKALNDHA_OFFSET UNITYSDK_OFFSET(0x1C7B9160)
#define FNLJJGIGEFM_GAJCHHIFIIJ_OFFSET UNITYSDK_OFFSET(0x1C7BABB0)
#define FNLJJGIGEFM_GDFODHMAANK_OFFSET UNITYSDK_OFFSET(0x1C7BE7B0)
#define FNLJJGIGEFM_GFILAHMOLHK_OFFSET UNITYSDK_OFFSET(0x1C7BFD30)
#define FNLJJGIGEFM_GHNPIBAELMO_OFFSET UNITYSDK_OFFSET(0x1C7BD840)
#define FNLJJGIGEFM_GJPGMAKHDHE_OFFSET UNITYSDK_OFFSET(0x1C7BB550)
#define FNLJJGIGEFM_GKJBNFCICNO_OFFSET UNITYSDK_OFFSET(0x1C7BCB60)
#define FNLJJGIGEFM_GNMMMCLPBHA_OFFSET UNITYSDK_OFFSET(0x1C7BCC90)
#define FNLJJGIGEFM_GPPIMMDDIAK_OFFSET UNITYSDK_OFFSET(0x1C7B96F0)
#define FNLJJGIGEFM_HAKKAFENCOC_OFFSET UNITYSDK_OFFSET(0x1C7BA9B0)
#define FNLJJGIGEFM_HBEEBDCLNMC_OFFSET UNITYSDK_OFFSET(0x1C7BD0B0)
#define FNLJJGIGEFM_HBIFIMICHEA_OFFSET UNITYSDK_OFFSET(0x1C7BECB0)
#define FNLJJGIGEFM_HKONOIDDAPF_OFFSET UNITYSDK_OFFSET(0x1C7BBD10)
#define FNLJJGIGEFM_HMOMDNHPGHE_OFFSET UNITYSDK_OFFSET(0x1C7B9A70)
#define FNLJJGIGEFM_HPLDECFAPKF_OFFSET UNITYSDK_OFFSET(0x17BBF8F0)
#define FNLJJGIGEFM_IACPKFAOJMD_OFFSET UNITYSDK_OFFSET(0x1C7BD980)
#define FNLJJGIGEFM_IGLGKBHJJEL_OFFSET UNITYSDK_OFFSET(0x1C7B9F70)
#define FNLJJGIGEFM_IHJNOIPALFP_OFFSET UNITYSDK_OFFSET(0x1C7BBBD0)
#define FNLJJGIGEFM_IHMBBIIPBAH_OFFSET UNITYSDK_OFFSET(0x1C7B8C50)
#define FNLJJGIGEFM_IIPJPPENMEB_OFFSET UNITYSDK_OFFSET(0x1C7BA5F0)
#define FNLJJGIGEFM_IJCFPGPJAOM_OFFSET UNITYSDK_OFFSET(0x1C7BB410)
#define FNLJJGIGEFM_IJFCHNAJGFO_OFFSET UNITYSDK_OFFSET(0x1C7BC930)
#define FNLJJGIGEFM_INBMFJNMGIN_OFFSET UNITYSDK_OFFSET(0x1C7BFBF0)
#define FNLJJGIGEFM_IOINENAMADA_OFFSET UNITYSDK_OFFSET(0x1C7BDC00)
#define FNLJJGIGEFM_JACJJELBFLI_OFFSET UNITYSDK_OFFSET(0x1C7BFAB0)
#define FNLJJGIGEFM_JCPKAHBBIGL_OFFSET UNITYSDK_OFFSET(0x1C7BAF70)
#define FNLJJGIGEFM_JNBLCOMJMDE_OFFSET UNITYSDK_OFFSET(0x1C7BD200)
#define FNLJJGIGEFM_KBAJEEDIBDD_OFFSET UNITYSDK_OFFSET(0x1C7BE8F0)
#define FNLJJGIGEFM_KCCPKOBFCOD_OFFSET UNITYSDK_OFFSET(0x1C7BAAE0)
#define FNLJJGIGEFM_KEAJGGHJDBL_OFFSET UNITYSDK_OFFSET(0x1C7BC2F0)
#define FNLJJGIGEFM_KECHCMPBJCE_OFFSET UNITYSDK_OFFSET(0x1C7B9A60)
#define FNLJJGIGEFM_KIDOLLPIPJD_OFFSET UNITYSDK_OFFSET(0x1C7BB1A0)
#define FNLJJGIGEFM_KKODGFPEMAJ_OFFSET UNITYSDK_OFFSET(0x1C7BE320)
#define FNLJJGIGEFM_KOMCBIKHBBG_OFFSET UNITYSDK_OFFSET(0x1C7BCD60)
#define FNLJJGIGEFM_LCJHJOAJMPH_OFFSET UNITYSDK_OFFSET(0x1C7B9CF0)
#define FNLJJGIGEFM_LJAPKCHLCEH_OFFSET UNITYSDK_OFFSET(0x1C7BB0B0)
#define FNLJJGIGEFM_MAKIBIFJLPH_OFFSET UNITYSDK_OFFSET(0x1C7BD480)
#define FNLJJGIGEFM_MGNIFDPECIP_OFFSET UNITYSDK_OFFSET(0x1C7B94D0)
#define FNLJJGIGEFM_MJJNCPBBGNH_OFFSET UNITYSDK_OFFSET(0x1C7BAE30)
#define FNLJJGIGEFM_MKCOOCGIOGE_OFFSET UNITYSDK_OFFSET(0x1C7BC6B0)
#define FNLJJGIGEFM_MLGOLKEDBKL_OFFSET UNITYSDK_OFFSET(0x1C7BA370)
#define FNLJJGIGEFM_MMCNOOCMLAO_OFFSET UNITYSDK_OFFSET(0x1C7BFF60)
#define FNLJJGIGEFM_MMDLHACKCFI_OFFSET UNITYSDK_OFFSET(0x1C7B9E30)
#define FNLJJGIGEFM_MOPJDFLBCJA_OFFSET UNITYSDK_OFFSET(0x1C7BE670)
#define FNLJJGIGEFM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C7BF1D0)
#define FNLJJGIGEFM_NCLDFJJICCL_OFFSET UNITYSDK_OFFSET(0x1C7BB2D0)
#define FNLJJGIGEFM_NDANGOKOMKL_OFFSET UNITYSDK_OFFSET(0x1C7BF600)
#define FNLJJGIGEFM_NDHPDDGJBAF_OFFSET UNITYSDK_OFFSET(0x1C7BB7E0)
#define FNLJJGIGEFM_NJKLPKEIBNH_OFFSET UNITYSDK_OFFSET(0x1C7B9BB0)
#define FNLJJGIGEFM_NKNELLPEHCC_OFFSET UNITYSDK_OFFSET(0x1C7BCFC0)
#define FNLJJGIGEFM_NPLOFDJGEIF_OFFSET UNITYSDK_OFFSET(0x1C7BEA30)
#define FNLJJGIGEFM_OFCHHBCMCDH_OFFSET UNITYSDK_OFFSET(0x1C7BACF0)
#define FNLJJGIGEFM_OFFJLMHMALM_OFFSET UNITYSDK_OFFSET(0x1C7B9090)
#define FNLJJGIGEFM_OMPOFPPBFOA_OFFSET UNITYSDK_OFFSET(0x17BBFA30)
#define FNLJJGIGEFM_ONBIPMEGBDF_OFFSET UNITYSDK_OFFSET(0x1C7B93E0)
#define FNLJJGIGEFM_OOHOOHMELGM_OFFSET UNITYSDK_OFFSET(0x1C7BF830)
#define FNLJJGIGEFM_OOOKMHFLGNK_OFFSET UNITYSDK_OFFSET(0x1C7BF090)
#define FNLJJGIGEFM_OPANGJNLBHK_OFFSET UNITYSDK_OFFSET(0x1C7BC7F0)
#define FNLJJGIGEFM_PGFMMMHMEDI_OFFSET UNITYSDK_OFFSET(0x1C7BD700)
#define FNLJJGIGEFM_PHBCAAGLBJF_OFFSET UNITYSDK_OFFSET(0x1C7BD340)
#define FNLJJGIGEFM_PJLJLLNMCAE_OFFSET UNITYSDK_OFFSET(0x1C7B84B0)
#define FNLJJGIGEFM_PPOKCPPOMDP_OFFSET UNITYSDK_OFFSET(0x1C7B9970)
#define FNLJJGIGEFM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17BBF670)
#define FNLJJGIGEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBF540)

inline static constexpr unsigned int FNLJJGIGEFM_TypeDefinitionIndex = 45527;

class FNLJJGIGEFM
{
public:
	::CNIGALGBJPA* _KBJBDENFMNC_k__BackingField; // 0x28
	::HIHLHEANGEO* _POLKGBINKDK_k__BackingField; // 0x30
	::GEMGFHNKCAM* _LFBBCFPEJFG_k__BackingField; // 0x38
	::DGLPCPNDBJP* _DLHHINBIKEI_k__BackingField; // 0x40
	::LEFEBFFIACE* _JFDHICAKBGA_k__BackingField; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::String* HPLDECFAPKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HPLDECFAPKF_OFFSET))(this);
	}

	::System::Single OMPOFPPBFOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OMPOFPPBFOA_OFFSET))(this);
	}

	::System::Single ADMDOGOPALA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_ADMDOGOPALA_OFFSET))(this);
	}

	::System::Single PJLJLLNMCAE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_PJLJLLNMCAE_OFFSET))(this);
	}

	::System::Single ALPLJJJIFPI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_ALPLJJJIFPI_OFFSET))(this);
	}

	::System::String* CBDIBNJOMFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_CBDIBNJOMFK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>* AJFNEICEFIG(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::Boolean FINFFNCAHHE)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*(*)(::PVOID, ::MoleMole::Config::BuddyTeamType, ::System::Boolean))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AJFNEICEFIG_OFFSET))(this, GDDJGKDHOKF, FINFFNCAHHE);
	}

	::System::Single AICOIBHBKOP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AICOIBHBKOP_OFFSET))(this);
	}

	::System::Single DBAELLFIBJA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_DBAELLFIBJA_OFFSET))(this);
	}

	::MoleMole::Config::LevelAddOnConfig* OFFJLMHMALM()
	{
		return ((::MoleMole::Config::LevelAddOnConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OFFJLMHMALM_OFFSET))(this);
	}

	::System::String* FLHGKALNDHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_FLHGKALNDHA_OFFSET))(this);
	}

	::System::Single FCIMNNEAEKO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_FCIMNNEAEKO_OFFSET))(this);
	}

	::System::Single ONBIPMEGBDF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_ONBIPMEGBDF_OFFSET))(this);
	}

	::System::Boolean MGNIFDPECIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MGNIFDPECIP_OFFSET))(this);
	}

	::System::Single GPPIMMDDIAK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GPPIMMDDIAK_OFFSET))(this);
	}

	::System::Single AJOEPCONLCJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AJOEPCONLCJ_OFFSET))(this);
	}

	::System::Single PPOKCPPOMDP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_PPOKCPPOMDP_OFFSET))(this);
	}

	::DGLPCPNDBJP* KECHCMPBJCE()
	{
		return ((::DGLPCPNDBJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KECHCMPBJCE_OFFSET))(this);
	}

	::System::Single HMOMDNHPGHE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HMOMDNHPGHE_OFFSET))(this);
	}

	::System::Single NJKLPKEIBNH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NJKLPKEIBNH_OFFSET))(this);
	}

	::System::Single LCJHJOAJMPH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_LCJHJOAJMPH_OFFSET))(this);
	}

	::System::Single MMDLHACKCFI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MMDLHACKCFI_OFFSET))(this);
	}

	::CPPDHCMPGDC* IGLGKBHJJEL(::System::Int32 FLKCGOPHICL)
	{
		return ((::CPPDHCMPGDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IGLGKBHJJEL_OFFSET))(this, FLKCGOPHICL);
	}

	::System::Single CCABOHDMIMB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_CCABOHDMIMB_OFFSET))(this);
	}

	::System::Single MLGOLKEDBKL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MLGOLKEDBKL_OFFSET))(this);
	}

	::System::Single EIFJHGELBOE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EIFJHGELBOE_OFFSET))(this);
	}

	::System::Single IIPJPPENMEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IIPJPPENMEB_OFFSET))(this);
	}

	::System::Single APBFBBIODMP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_APBFBBIODMP_OFFSET))(this);
	}

	::MoleMole::Battle::AnimatorParamControl* CDKMLEGFOKE()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_CDKMLEGFOKE_OFFSET))(this);
	}

	::MoleMole::TeamGroupDataItem* HAKKAFENCOC()
	{
		return ((::MoleMole::TeamGroupDataItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HAKKAFENCOC_OFFSET))(this);
	}

	::MoleMole::Level::LevelConfig* KCCPKOBFCOD()
	{
		return ((::MoleMole::Level::LevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KCCPKOBFCOD_OFFSET))(this);
	}

	::System::Single GAJCHHIFIIJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GAJCHHIFIIJ_OFFSET))(this);
	}

	::System::Single OFCHHBCMCDH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OFCHHBCMCDH_OFFSET))(this);
	}

	::System::Single MJJNCPBBGNH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MJJNCPBBGNH_OFFSET))(this);
	}

	::System::Single JCPKAHBBIGL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_JCPKAHBBIGL_OFFSET))(this);
	}

	::System::String* LJAPKCHLCEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_LJAPKCHLCEH_OFFSET))(this);
	}

	::System::Int32 KIDOLLPIPJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KIDOLLPIPJD_OFFSET))(this);
	}

	::System::Single NCLDFJJICCL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NCLDFJJICCL_OFFSET))(this);
	}

	::System::String* IJCFPGPJAOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IJCFPGPJAOM_OFFSET))(this);
	}

	::System::Single GJPGMAKHDHE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GJPGMAKHDHE_OFFSET))(this);
	}

	::System::Single FAGCILPLOKL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_FAGCILPLOKL_OFFSET))(this);
	}

	::GEMGFHNKCAM* DAJLABEJJIE()
	{
		return ((::GEMGFHNKCAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_DAJLABEJJIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>* NDHPDDGJBAF(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::Boolean FINFFNCAHHE)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*(*)(::PVOID, ::MoleMole::Config::BuddyTeamType, ::System::Boolean))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NDHPDDGJBAF_OFFSET))(this, GDDJGKDHOKF, FINFFNCAHHE);
	}

	::System::Single IHJNOIPALFP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IHJNOIPALFP_OFFSET))(this);
	}

	::System::Single HKONOIDDAPF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HKONOIDDAPF_OFFSET))(this);
	}

	::System::Single BKDLNBBEOFB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_BKDLNBBEOFB_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTrainingRoom* AGEPJNPKOGL()
	{
		return ((::MoleMole::Config::ConfigTrainingRoom*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AGEPJNPKOGL_OFFSET))(this);
	}

	::MoleMole::Config::ConfigAvatarGround* CBBMKEPPKMJ()
	{
		return ((::MoleMole::Config::ConfigAvatarGround*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_CBBMKEPPKMJ_OFFSET))(this);
	}

	::System::Single KEAJGGHJDBL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KEAJGGHJDBL_OFFSET))(this);
	}

	::System::Single AHDGHFFGNCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AHDGHFFGNCA_OFFSET))(this);
	}

	::System::Single EKDDMCCMDAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EKDDMCCMDAG_OFFSET))(this);
	}

	::System::Single MKCOOCGIOGE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MKCOOCGIOGE_OFFSET))(this);
	}

	::System::Single OPANGJNLBHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OPANGJNLBHK_OFFSET))(this);
	}

	::System::Single IJFCHNAJGFO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IJFCHNAJGFO_OFFSET))(this);
	}

	::System::String* GKJBNFCICNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GKJBNFCICNO_OFFSET))(this);
	}

	::MoleMole::ConfigAvatarDateTeleport* GNMMMCLPBHA()
	{
		return ((::MoleMole::ConfigAvatarDateTeleport*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GNMMMCLPBHA_OFFSET))(this);
	}

	::System::Boolean KOMCBIKHBBG(::System::UInt32 NHMHEDEOGLG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KOMCBIKHBBG_OFFSET))(this, NHMHEDEOGLG);
	}

	::System::Single HBEEBDCLNMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HBEEBDCLNMC_OFFSET))(this);
	}

	::LEFEBFFIACE* EAEBPABLENG()
	{
		return ((::LEFEBFFIACE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EAEBPABLENG_OFFSET))(this);
	}

	::System::Single JNBLCOMJMDE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_JNBLCOMJMDE_OFFSET))(this);
	}

	::System::Single PHBCAAGLBJF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_PHBCAAGLBJF_OFFSET))(this);
	}

	::MoleMole::Config::ConfigMisc* IHMBBIIPBAH()
	{
		return ((::MoleMole::Config::ConfigMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IHMBBIIPBAH_OFFSET))(this);
	}

	::System::Single MAKIBIFJLPH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MAKIBIFJLPH_OFFSET))(this);
	}

	::System::Single APIEJNEDCNJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_APIEJNEDCNJ_OFFSET))(this);
	}

	::System::String* PGFMMMHMEDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_PGFMMMHMEDI_OFFSET))(this);
	}

	::System::Single GHNPIBAELMO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GHNPIBAELMO_OFFSET))(this);
	}

	::System::Single IACPKFAOJMD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IACPKFAOJMD_OFFSET))(this);
	}

	::System::Single ELHLMLOOECK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_ELHLMLOOECK_OFFSET))(this);
	}

	::System::Single IOINENAMADA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_IOINENAMADA_OFFSET))(this);
	}

	::System::Single AFPLMGNJKJF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AFPLMGNJKJF_OFFSET))(this);
	}

	::System::Single EJFLKJKPDBA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EJFLKJKPDBA_OFFSET))(this);
	}

	::System::Single BDAHMNCGHNK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_BDAHMNCGHNK_OFFSET))(this);
	}

	::HIHLHEANGEO* AFFDDFIPBMK()
	{
		return ((::HIHLHEANGEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EHHPAGJMCEI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EHHPAGJMCEI_OFFSET))(this);
	}

	::System::String* KKODGFPEMAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KKODGFPEMAJ_OFFSET))(this);
	}

	::System::Int32 ABPOLEIJDMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_ABPOLEIJDMH_OFFSET))(this);
	}

	::System::Single MOPJDFLBCJA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MOPJDFLBCJA_OFFSET))(this);
	}

	::MoleMole::Config::ConfigPosRot* GDFODHMAANK()
	{
		return ((::MoleMole::Config::ConfigPosRot*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GDFODHMAANK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* NKNELLPEHCC()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NKNELLPEHCC_OFFSET))(this);
	}

	::System::Single KBAJEEDIBDD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_KBAJEEDIBDD_OFFSET))(this);
	}

	::MoleMole::Battle::AnimatorParamControl* NPLOFDJGEIF()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NPLOFDJGEIF_OFFSET))(this);
	}

	::System::String* CFJJGBBJEBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_CFJJGBBJEBB_OFFSET))(this);
	}

	::CNIGALGBJPA* HBIFIMICHEA()
	{
		return ((::CNIGALGBJPA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_HBIFIMICHEA_OFFSET))(this);
	}

	::MoleMole::UIAvatarAnimatorParamsSetting* BCPFGAHNJPH()
	{
		return ((::MoleMole::UIAvatarAnimatorParamsSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_BCPFGAHNJPH_OFFSET))(this);
	}

	::System::Boolean EJOGCDHGJDK(::MoleMole::FuncSwitchType EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FuncSwitchType))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_EJOGCDHGJDK_OFFSET))(this, EDLHIBBHHIK);
	}

	::MoleMole::Config::ConfigHollowLevelEnd* OOOKMHFLGNK()
	{
		return ((::MoleMole::Config::ConfigHollowLevelEnd*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OOOKMHFLGNK_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Battle::AnimatorParamControl* AMEHGEPEOAJ()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_AMEHGEPEOAJ_OFFSET))(this);
	}

	::System::Single FDMLGPPAPIA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_FDMLGPPAPIA_OFFSET))(this);
	}

	::System::String* NDANGOKOMKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_NDANGOKOMKL_OFFSET))(this);
	}

	::System::Single BAPNINKLBHE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_BAPNINKLBHE_OFFSET))(this);
	}

	::System::Single OOHOOHMELGM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_OOHOOHMELGM_OFFSET))(this);
	}

	::System::Single DCIEJMJEBBB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_DCIEJMJEBBB_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUISettings* JACJJELBFLI()
	{
		return ((::MoleMole::Config::ConfigUISettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_JACJJELBFLI_OFFSET))(this);
	}

	::MoleMole::Battle::AnimatorParamControl* INBMFJNMGIN()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_INBMFJNMGIN_OFFSET))(this);
	}

	::System::Single GFILAHMOLHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_GFILAHMOLHK_OFFSET))(this);
	}

	::System::Single MMCNOOCMLAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJJGIGEFM_MMCNOOCMLAO_OFFSET))(this);
	}
};
