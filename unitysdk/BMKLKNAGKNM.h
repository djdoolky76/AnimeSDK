#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/MoleMole/FuncSwitchType.h"
#include "unitysdk/System/Object.h"

class CPPDHCMPGDC;
class NPLHHKCFFJG;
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
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMKLKNAGKNM_ABPOLEIJDMH_OFFSET UNITYSDK_OFFSET(0x126B37F0)
#define BMKLKNAGKNM_ADMDOGOPALA_OFFSET UNITYSDK_OFFSET(0x126B4F80)
#define BMKLKNAGKNM_AFPLMGNJKJF_OFFSET UNITYSDK_OFFSET(0x126BF430)
#define BMKLKNAGKNM_AGEPJNPKOGL_OFFSET UNITYSDK_OFFSET(0x126B6E60)
#define BMKLKNAGKNM_AHDGHFFGNCA_OFFSET UNITYSDK_OFFSET(0x126B5890)
#define BMKLKNAGKNM_AICOIBHBKOP_OFFSET UNITYSDK_OFFSET(0x126BD980)
#define BMKLKNAGKNM_AJFNEICEFIG_OFFSET UNITYSDK_OFFSET(0x126BD6C0)
#define BMKLKNAGKNM_AJOEPCONLCJ_OFFSET UNITYSDK_OFFSET(0x126BBC40)
#define BMKLKNAGKNM_ALPLJJJIFPI_OFFSET UNITYSDK_OFFSET(0x126BC4F0)
#define BMKLKNAGKNM_AMEHGEPEOAJ_OFFSET UNITYSDK_OFFSET(0x126BF630)
#define BMKLKNAGKNM_AODJKPIIMBC_OFFSET UNITYSDK_OFFSET(0x126B34B0)
#define BMKLKNAGKNM_APBFBBIODMP_OFFSET UNITYSDK_OFFSET(0x126B85E0)
#define BMKLKNAGKNM_APIEJNEDCNJ_OFFSET UNITYSDK_OFFSET(0x126BDC90)
#define BMKLKNAGKNM_BAPNINKLBHE_OFFSET UNITYSDK_OFFSET(0x126BEB70)
#define BMKLKNAGKNM_BCPFGAHNJPH_OFFSET UNITYSDK_OFFSET(0x126BC6E0)
#define BMKLKNAGKNM_BDAHMNCGHNK_OFFSET UNITYSDK_OFFSET(0x126BA200)
#define BMKLKNAGKNM_BKDLNBBEOFB_OFFSET UNITYSDK_OFFSET(0x126B9820)
#define BMKLKNAGKNM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x126B3570)
#define BMKLKNAGKNM_CALHODPIKNI_OFFSET UNITYSDK_OFFSET(0x126B9310)
#define BMKLKNAGKNM_CBBMKEPPKMJ_OFFSET UNITYSDK_OFFSET(0x126B89D0)
#define BMKLKNAGKNM_CBDIBNJOMFK_OFFSET UNITYSDK_OFFSET(0x126B7470)
#define BMKLKNAGKNM_CCABOHDMIMB_OFFSET UNITYSDK_OFFSET(0x126B4350)
#define BMKLKNAGKNM_CDKMLEGFOKE_OFFSET UNITYSDK_OFFSET(0x126B87E0)
#define BMKLKNAGKNM_CFJJGBBJEBB_OFFSET UNITYSDK_OFFSET(0x126B7A50)
#define BMKLKNAGKNM_CMGCKPOEJKE_OFFSET UNITYSDK_OFFSET(0x126B6490)
#define BMKLKNAGKNM_DBAELLFIBJA_OFFSET UNITYSDK_OFFSET(0x126BFC20)
#define BMKLKNAGKNM_DCIEJMJEBBB_OFFSET UNITYSDK_OFFSET(0x126B5180)
#define BMKLKNAGKNM_DHPDFOKIIFE_OFFSET UNITYSDK_OFFSET(0x126B8000)
#define BMKLKNAGKNM_DPOCINHNEEA_OFFSET UNITYSDK_OFFSET(0x126B3D30)
#define BMKLKNAGKNM_EGHKKOCKDAB_OFFSET UNITYSDK_OFFSET(0x126B8E50)
#define BMKLKNAGKNM_EHHPAGJMCEI_OFFSET UNITYSDK_OFFSET(0x126B5C90)
#define BMKLKNAGKNM_EIFJHGELBOE_OFFSET UNITYSDK_OFFSET(0x126BCAD0)
#define BMKLKNAGKNM_EJFLKJKPDBA_OFFSET UNITYSDK_OFFSET(0x126B4D80)
#define BMKLKNAGKNM_EJOGCDHGJDK_OFFSET UNITYSDK_OFFSET(0x126BBE40)
#define BMKLKNAGKNM_EKDDMCCMDAG_OFFSET UNITYSDK_OFFSET(0x126BB600)
#define BMKLKNAGKNM_EKHMHOGLIEF_OFFSET UNITYSDK_OFFSET(0x126B3AE0)
#define BMKLKNAGKNM_ELHLMLOOECK_OFFSET UNITYSDK_OFFSET(0x126BED70)
#define BMKLKNAGKNM_FAGCILPLOKL_OFFSET UNITYSDK_OFFSET(0x126BF820)
#define BMKLKNAGKNM_FCIMNNEAEKO_OFFSET UNITYSDK_OFFSET(0x126B5A90)
#define BMKLKNAGKNM_FDMLGPPAPIA_OFFSET UNITYSDK_OFFSET(0x126BE470)
#define BMKLKNAGKNM_FHAKKNMGLMK_OFFSET UNITYSDK_OFFSET(0x126B67B0)
#define BMKLKNAGKNM_FLHGKALNDHA_OFFSET UNITYSDK_OFFSET(0x126B3F60)
#define BMKLKNAGKNM_FPKLINKAAHD_OFFSET UNITYSDK_OFFSET(0x126B3530)
#define BMKLKNAGKNM_GAJCHHIFIIJ_OFFSET UNITYSDK_OFFSET(0x126C0210)
#define BMKLKNAGKNM_GDFODHMAANK_OFFSET UNITYSDK_OFFSET(0x126B8C60)
#define BMKLKNAGKNM_GFILAHMOLHK_OFFSET UNITYSDK_OFFSET(0x126B5580)
#define BMKLKNAGKNM_GHNPIBAELMO_OFFSET UNITYSDK_OFFSET(0x126B3B30)
#define BMKLKNAGKNM_GJPGMAKHDHE_OFFSET UNITYSDK_OFFSET(0x126B6290)
#define BMKLKNAGKNM_GKJBNFCICNO_OFFSET UNITYSDK_OFFSET(0x126B9120)
#define BMKLKNAGKNM_GNMMMCLPBHA_OFFSET UNITYSDK_OFFSET(0x126B4550)
#define BMKLKNAGKNM_GPPIMMDDIAK_OFFSET UNITYSDK_OFFSET(0x126B6C60)
#define BMKLKNAGKNM_HAGMMFPJGCB_OFFSET UNITYSDK_OFFSET(0x126B8040)
#define BMKLKNAGKNM_HAKKAFENCOC_OFFSET UNITYSDK_OFFSET(0x126BFE20)
#define BMKLKNAGKNM_HBEEBDCLNMC_OFFSET UNITYSDK_OFFSET(0x126BEF70)
#define BMKLKNAGKNM_HKONOIDDAPF_OFFSET UNITYSDK_OFFSET(0x126BB200)
#define BMKLKNAGKNM_HMOMDNHPGHE_OFFSET UNITYSDK_OFFSET(0x126BCED0)
#define BMKLKNAGKNM_HPLDECFAPKF_OFFSET UNITYSDK_OFFSET(0x126B7660)
#define BMKLKNAGKNM_IACPKFAOJMD_OFFSET UNITYSDK_OFFSET(0x126BDE90)
#define BMKLKNAGKNM_ICJHDNHIDCM_OFFSET UNITYSDK_OFFSET(0x126B8BC0)
#define BMKLKNAGKNM_IGLGKBHJJEL_OFFSET UNITYSDK_OFFSET(0x126B68B0)
#define BMKLKNAGKNM_IHJNOIPALFP_OFFSET UNITYSDK_OFFSET(0x126B5380)
#define BMKLKNAGKNM_IHMBBIIPBAH_OFFSET UNITYSDK_OFFSET(0x126B7E20)
#define BMKLKNAGKNM_IIPJPPENMEB_OFFSET UNITYSDK_OFFSET(0x126C0450)
#define BMKLKNAGKNM_IJCFPGPJAOM_OFFSET UNITYSDK_OFFSET(0x126BAC20)
#define BMKLKNAGKNM_IJFCHNAJGFO_OFFSET UNITYSDK_OFFSET(0x126B5F80)
#define BMKLKNAGKNM_INBMFJNMGIN_OFFSET UNITYSDK_OFFSET(0x126C0020)
#define BMKLKNAGKNM_IOINENAMADA_OFFSET UNITYSDK_OFFSET(0x126BC8D0)
#define BMKLKNAGKNM_JACJJELBFLI_OFFSET UNITYSDK_OFFSET(0x126B9A20)
#define BMKLKNAGKNM_JCPKAHBBIGL_OFFSET UNITYSDK_OFFSET(0x126A5870)
#define BMKLKNAGKNM_JNBLCOMJMDE_OFFSET UNITYSDK_OFFSET(0x126BFA20)
#define BMKLKNAGKNM_KBAJEEDIBDD_OFFSET UNITYSDK_OFFSET(0x126B9C10)
#define BMKLKNAGKNM_KBLJGEHAMLE_OFFSET UNITYSDK_OFFSET(0x126BA410)
#define BMKLKNAGKNM_KCCPKOBFCOD_OFFSET UNITYSDK_OFFSET(0x126B7C40)
#define BMKLKNAGKNM_KEAJGGHJDBL_OFFSET UNITYSDK_OFFSET(0x126B7850)
#define BMKLKNAGKNM_KIDOLLPIPJD_OFFSET UNITYSDK_OFFSET(0x126BB800)
#define BMKLKNAGKNM_KKODGFPEMAJ_OFFSET UNITYSDK_OFFSET(0x126B7280)
#define BMKLKNAGKNM_KKOMMEDPGMK_OFFSET UNITYSDK_OFFSET(0x126B8EC0)
#define BMKLKNAGKNM_KMEOHDNLJMP_OFFSET UNITYSDK_OFFSET(0x1269F460)
#define BMKLKNAGKNM_KOMCBIKHBBG_OFFSET UNITYSDK_OFFSET(0x126B4730)
#define BMKLKNAGKNM_LCJHJOAJMPH_OFFSET UNITYSDK_OFFSET(0x126BC2F0)
#define BMKLKNAGKNM_LJAPKCHLCEH_OFFSET UNITYSDK_OFFSET(0x126BD4D0)
#define BMKLKNAGKNM_MAKIBIFJLPH_OFFSET UNITYSDK_OFFSET(0x126BD2D0)
#define BMKLKNAGKNM_MALMNCJKLAJ_OFFSET UNITYSDK_OFFSET(0x126B3080)
#define BMKLKNAGKNM_MBBGCGPOBJG_OFFSET UNITYSDK_OFFSET(0x126BA010)
#define BMKLKNAGKNM_MBNCPNHLPMJ_OFFSET UNITYSDK_OFFSET(0x126B8200)
#define BMKLKNAGKNM_MGNIFDPECIP_OFFSET UNITYSDK_OFFSET(0x126B9530)
#define BMKLKNAGKNM_MJJIAFIAHJM_OFFSET UNITYSDK_OFFSET(0x126C0410)
#define BMKLKNAGKNM_MJJNCPBBGNH_OFFSET UNITYSDK_OFFSET(0x126BB9F0)
#define BMKLKNAGKNM_MKCOOCGIOGE_OFFSET UNITYSDK_OFFSET(0x126B8F20)
#define BMKLKNAGKNM_MLGOLKEDBKL_OFFSET UNITYSDK_OFFSET(0x126BE970)
#define BMKLKNAGKNM_MMCNOOCMLAO_OFFSET UNITYSDK_OFFSET(0x126BB400)
#define BMKLKNAGKNM_MMDLHACKCFI_OFFSET UNITYSDK_OFFSET(0x126BA820)
#define BMKLKNAGKNM_MOPJDFLBCJA_OFFSET UNITYSDK_OFFSET(0x126BB000)
#define BMKLKNAGKNM_NCLDFJJICCL_OFFSET UNITYSDK_OFFSET(0x126B32B0)
#define BMKLKNAGKNM_NDANGOKOMKL_OFFSET UNITYSDK_OFFSET(0x126B4B90)
#define BMKLKNAGKNM_NDHPDDGJBAF_OFFSET UNITYSDK_OFFSET(0x126BF170)
#define BMKLKNAGKNM_NIMPIGCMAAH_OFFSET UNITYSDK_OFFSET(0x126C0010)
#define BMKLKNAGKNM_NJKLPKEIBNH_OFFSET UNITYSDK_OFFSET(0x126B9E10)
#define BMKLKNAGKNM_NKMGBIFMDNG_OFFSET UNITYSDK_OFFSET(0x126BBBF0)
#define BMKLKNAGKNM_NKNELLPEHCC_OFFSET UNITYSDK_OFFSET(0x126B47A0)
#define BMKLKNAGKNM_NPLOFDJGEIF_OFFSET UNITYSDK_OFFSET(0x126BAE10)
#define BMKLKNAGKNM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x126B64D0)
#define BMKLKNAGKNM_OBBJAEOENBA_OFFSET UNITYSDK_OFFSET(0x126B35C0)
#define BMKLKNAGKNM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x126B6660)
#define BMKLKNAGKNM_OFCHHBCMCDH_OFFSET UNITYSDK_OFFSET(0x126BE770)
#define BMKLKNAGKNM_OFFJLMHMALM_OFFSET UNITYSDK_OFFSET(0x126BE090)
#define BMKLKNAGKNM_OMPOFPPBFOA_OFFSET UNITYSDK_OFFSET(0x126B4990)
#define BMKLKNAGKNM_ONBIPMEGBDF_OFFSET UNITYSDK_OFFSET(0x126B4150)
#define BMKLKNAGKNM_OOHOOHMELGM_OFFSET UNITYSDK_OFFSET(0x126BCCD0)
#define BMKLKNAGKNM_OOOKMHFLGNK_OFFSET UNITYSDK_OFFSET(0x126B3D70)
#define BMKLKNAGKNM_OPANGJNLBHK_OFFSET UNITYSDK_OFFSET(0x126BE270)
#define BMKLKNAGKNM_PGFMMMHMEDI_OFFSET UNITYSDK_OFFSET(0x126BA630)
#define BMKLKNAGKNM_PHBCAAGLBJF_OFFSET UNITYSDK_OFFSET(0x126BAA20)
#define BMKLKNAGKNM_PJLJLLNMCAE_OFFSET UNITYSDK_OFFSET(0x126BD0D0)
#define BMKLKNAGKNM_PPOKCPPOMDP_OFFSET UNITYSDK_OFFSET(0x126B83E0)

inline static constexpr unsigned int BMKLKNAGKNM_TypeDefinitionIndex = 51199;

class BMKLKNAGKNM : public ::System::Object
{
public:
	static ::MoleMole::ConfigAvatarDateTeleport** StaticGet_CCIIGGAOCLI()
	{
		return (::MoleMole::ConfigAvatarDateTeleport**)Il2CppClass::FromTypeDefinitionIndex(BMKLKNAGKNM_TypeDefinitionIndex)->GetStaticField(0x327C0);
	}
	static ::MoleMole::Config::ConfigTrainingRoom** StaticGet_JBIFPHHJFNE()
	{
		return (::MoleMole::Config::ConfigTrainingRoom**)Il2CppClass::FromTypeDefinitionIndex(BMKLKNAGKNM_TypeDefinitionIndex)->GetStaticField(0x327C8);
	}
	static ::MoleMole::Config::ConfigMisc** StaticGet_JBKMGPIFHFK()
	{
		return (::MoleMole::Config::ConfigMisc**)Il2CppClass::FromTypeDefinitionIndex(BMKLKNAGKNM_TypeDefinitionIndex)->GetStaticField(0x327D0);
	}
	static ::MoleMole::Level::LevelConfig** StaticGet_JGJALAGBPLC()
	{
		return (::MoleMole::Level::LevelConfig**)Il2CppClass::FromTypeDefinitionIndex(BMKLKNAGKNM_TypeDefinitionIndex)->GetStaticField(0x327D8);
	}
	static ::MoleMole::Config::LevelAddOnConfig** StaticGet_MIGEDGCOMGO()
	{
		return (::MoleMole::Config::LevelAddOnConfig**)Il2CppClass::FromTypeDefinitionIndex(BMKLKNAGKNM_TypeDefinitionIndex)->GetStaticField(0x327E0);
	}
	// static const ::System::Int32 COADBCEEIPC = 0x7DB; // 0x0
	// static const ::System::Int32 OLECCBJMIDP = 0x7E5; // 0x0
	// static const ::System::Int32 CKLLMPBBAPI = 0x835; // 0x0
	// static const ::System::Int32 JJGDKGBOPGG = 0x83F; // 0x0
	// static const ::System::Int32 LINACBEGFPC = 0x5F88131; // 0x0
	// static const ::System::Int32 MLOCDILPAFJ = 0x5F8813B; // 0x0
	// static const ::System::Int32 IMICBJEPIBK = 0x7EA; // 0x0
	// static const ::System::Int32 DNOAFLBCINE = 0x7E9; // 0x0
	// static const ::System::String* IIOMAJAGCNH; // 0x0

	static ::System::Void MALMNCJKLAJ(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MALMNCJKLAJ_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Single NCLDFJJICCL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NCLDFJJICCL_OFFSET))();
	}

	static ::System::Int32 AODJKPIIMBC()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AODJKPIIMBC_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Int32 ABPOLEIJDMH()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ABPOLEIJDMH_OFFSET))();
	}

	static ::System::Boolean EKHMHOGLIEF(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EKHMHOGLIEF_OFFSET))(NAOOJMBJMCH);
	}

	static ::System::Single GHNPIBAELMO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GHNPIBAELMO_OFFSET))();
	}

	static ::System::Boolean DPOCINHNEEA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_DPOCINHNEEA_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowLevelEnd* OOOKMHFLGNK()
	{
		return ((::MoleMole::Config::ConfigHollowLevelEnd*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OOOKMHFLGNK_OFFSET))();
	}

	static ::System::String* FLHGKALNDHA()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FLHGKALNDHA_OFFSET))();
	}

	static ::System::Single ONBIPMEGBDF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ONBIPMEGBDF_OFFSET))();
	}

	static ::System::Single CCABOHDMIMB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CCABOHDMIMB_OFFSET))();
	}

	static ::MoleMole::ConfigAvatarDateTeleport* GNMMMCLPBHA()
	{
		return ((::MoleMole::ConfigAvatarDateTeleport*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GNMMMCLPBHA_OFFSET))();
	}

	static ::System::Boolean KOMCBIKHBBG(::System::UInt32 NHMHEDEOGLG)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KOMCBIKHBBG_OFFSET))(NHMHEDEOGLG);
	}

	static ::System::Single OMPOFPPBFOA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OMPOFPPBFOA_OFFSET))();
	}

	static ::System::String* NDANGOKOMKL()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NDANGOKOMKL_OFFSET))();
	}

	static ::System::Single EJFLKJKPDBA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EJFLKJKPDBA_OFFSET))();
	}

	static ::System::Single ADMDOGOPALA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ADMDOGOPALA_OFFSET))();
	}

	static ::System::Single DCIEJMJEBBB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_DCIEJMJEBBB_OFFSET))();
	}

	static ::System::Single IHJNOIPALFP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IHJNOIPALFP_OFFSET))();
	}

	static ::System::Single GFILAHMOLHK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GFILAHMOLHK_OFFSET))();
	}

	static ::System::Single AHDGHFFGNCA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AHDGHFFGNCA_OFFSET))();
	}

	static ::System::Single FCIMNNEAEKO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FCIMNNEAEKO_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EHHPAGJMCEI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EHHPAGJMCEI_OFFSET))();
	}

	static ::System::Single IJFCHNAJGFO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IJFCHNAJGFO_OFFSET))();
	}

	static ::System::Single GJPGMAKHDHE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GJPGMAKHDHE_OFFSET))();
	}

	static ::System::String* CMGCKPOEJKE()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CMGCKPOEJKE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::CPPDHCMPGDC* IGLGKBHJJEL(::System::Int32 FLKCGOPHICL)
	{
		return ((::CPPDHCMPGDC*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IGLGKBHJJEL_OFFSET))(FLKCGOPHICL);
	}

	static ::System::Single GPPIMMDDIAK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GPPIMMDDIAK_OFFSET))();
	}

	static ::MoleMole::Config::ConfigTrainingRoom* AGEPJNPKOGL()
	{
		return ((::MoleMole::Config::ConfigTrainingRoom*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AGEPJNPKOGL_OFFSET))();
	}

	static ::System::String* KKODGFPEMAJ()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KKODGFPEMAJ_OFFSET))();
	}

	static ::System::String* CBDIBNJOMFK()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CBDIBNJOMFK_OFFSET))();
	}

	static ::System::String* HPLDECFAPKF()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HPLDECFAPKF_OFFSET))();
	}

	static ::System::Single KEAJGGHJDBL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KEAJGGHJDBL_OFFSET))();
	}

	static ::System::String* CFJJGBBJEBB()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CFJJGBBJEBB_OFFSET))();
	}

	static ::MoleMole::Level::LevelConfig* KCCPKOBFCOD()
	{
		return ((::MoleMole::Level::LevelConfig*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KCCPKOBFCOD_OFFSET))();
	}

	static ::MoleMole::Config::ConfigMisc* IHMBBIIPBAH()
	{
		return ((::MoleMole::Config::ConfigMisc*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IHMBBIIPBAH_OFFSET))();
	}

	static ::System::String* DHPDFOKIIFE()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_DHPDFOKIIFE_OFFSET))();
	}

	static ::System::Int32 HAGMMFPJGCB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HAGMMFPJGCB_OFFSET))();
	}

	static ::System::Single PPOKCPPOMDP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_PPOKCPPOMDP_OFFSET))();
	}

	static ::System::Single APBFBBIODMP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_APBFBBIODMP_OFFSET))();
	}

	static ::MoleMole::Battle::AnimatorParamControl* CDKMLEGFOKE()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CDKMLEGFOKE_OFFSET))();
	}

	static ::System::Single JCPKAHBBIGL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_JCPKAHBBIGL_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OCBKAGJIFII_OFFSET))();
	}

	static ::MoleMole::Config::ConfigAvatarGround* CBBMKEPPKMJ()
	{
		return ((::MoleMole::Config::ConfigAvatarGround*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CBBMKEPPKMJ_OFFSET))();
	}

	static ::System::Boolean ICJHDNHIDCM(::System::UInt32 CHFGNCBBFPF)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ICJHDNHIDCM_OFFSET))(CHFGNCBBFPF);
	}

	static ::MoleMole::Config::ConfigPosRot* GDFODHMAANK()
	{
		return ((::MoleMole::Config::ConfigPosRot*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GDFODHMAANK_OFFSET))();
	}

	static ::System::String* EGHKKOCKDAB(::NPLHHKCFFJG* HBJOMBHDEDL)
	{
		return ((::System::String*(*)(::NPLHHKCFFJG*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EGHKKOCKDAB_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Int32 KKOMMEDPGMK(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KKOMMEDPGMK_OFFSET))(NAOOJMBJMCH);
	}

	static ::System::Single MKCOOCGIOGE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MKCOOCGIOGE_OFFSET))();
	}

	static ::System::String* GKJBNFCICNO()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GKJBNFCICNO_OFFSET))();
	}

	static ::System::Void CALHODPIKNI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_CALHODPIKNI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean MGNIFDPECIP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MGNIFDPECIP_OFFSET))();
	}

	static ::System::Single BKDLNBBEOFB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_BKDLNBBEOFB_OFFSET))();
	}

	static ::MoleMole::Config::ConfigUISettings* JACJJELBFLI()
	{
		return ((::MoleMole::Config::ConfigUISettings*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_JACJJELBFLI_OFFSET))();
	}

	static ::System::Single KBAJEEDIBDD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KBAJEEDIBDD_OFFSET))();
	}

	static ::System::Single NJKLPKEIBNH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NJKLPKEIBNH_OFFSET))();
	}

	static ::System::Boolean MBBGCGPOBJG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MBBGCGPOBJG_OFFSET))();
	}

	static ::System::Single BDAHMNCGHNK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_BDAHMNCGHNK_OFFSET))();
	}

	static ::System::Void FHAKKNMGLMK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FHAKKNMGLMK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::String* PGFMMMHMEDI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_PGFMMMHMEDI_OFFSET))();
	}

	static ::System::Single MMDLHACKCFI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MMDLHACKCFI_OFFSET))();
	}

	static ::System::Single PHBCAAGLBJF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_PHBCAAGLBJF_OFFSET))();
	}

	static ::System::String* IJCFPGPJAOM()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IJCFPGPJAOM_OFFSET))();
	}

	static ::MoleMole::Battle::AnimatorParamControl* NPLOFDJGEIF()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NPLOFDJGEIF_OFFSET))();
	}

	static ::System::Single MOPJDFLBCJA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MOPJDFLBCJA_OFFSET))();
	}

	static ::System::Single HKONOIDDAPF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HKONOIDDAPF_OFFSET))();
	}

	static ::System::Single MMCNOOCMLAO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MMCNOOCMLAO_OFFSET))();
	}

	static ::System::Single EKDDMCCMDAG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EKDDMCCMDAG_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* NKNELLPEHCC()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NKNELLPEHCC_OFFSET))();
	}

	static ::System::Int32 KIDOLLPIPJD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KIDOLLPIPJD_OFFSET))();
	}

	static ::System::Single MJJNCPBBGNH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MJJNCPBBGNH_OFFSET))();
	}

	static ::System::Boolean NKMGBIFMDNG(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NKMGBIFMDNG_OFFSET))(NAOOJMBJMCH);
	}

	static ::System::Single AJOEPCONLCJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AJOEPCONLCJ_OFFSET))();
	}

	static ::System::Boolean EJOGCDHGJDK(::MoleMole::FuncSwitchType EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::MoleMole::FuncSwitchType))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EJOGCDHGJDK_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Single LCJHJOAJMPH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_LCJHJOAJMPH_OFFSET))();
	}

	static ::System::Single ALPLJJJIFPI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ALPLJJJIFPI_OFFSET))();
	}

	static ::MoleMole::UIAvatarAnimatorParamsSetting* BCPFGAHNJPH()
	{
		return ((::MoleMole::UIAvatarAnimatorParamsSetting*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_BCPFGAHNJPH_OFFSET))();
	}

	static ::System::Single IOINENAMADA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IOINENAMADA_OFFSET))();
	}

	static ::System::Single EIFJHGELBOE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EIFJHGELBOE_OFFSET))();
	}

	static ::System::Single OOHOOHMELGM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OOHOOHMELGM_OFFSET))();
	}

	static ::System::Single HMOMDNHPGHE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HMOMDNHPGHE_OFFSET))();
	}

	static ::System::Single PJLJLLNMCAE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_PJLJLLNMCAE_OFFSET))();
	}

	static ::System::Single MAKIBIFJLPH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MAKIBIFJLPH_OFFSET))();
	}

	static ::System::String* LJAPKCHLCEH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_LJAPKCHLCEH_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>* AJFNEICEFIG(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::Boolean FINFFNCAHHE)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*(*)(::MoleMole::Config::BuddyTeamType, ::System::Boolean))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AJFNEICEFIG_OFFSET))(GDDJGKDHOKF, FINFFNCAHHE);
	}

	static ::System::Single AICOIBHBKOP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AICOIBHBKOP_OFFSET))();
	}

	static ::System::Single APIEJNEDCNJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_APIEJNEDCNJ_OFFSET))();
	}

	static ::System::Single IACPKFAOJMD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IACPKFAOJMD_OFFSET))();
	}

	static ::MoleMole::Config::LevelAddOnConfig* OFFJLMHMALM()
	{
		return ((::MoleMole::Config::LevelAddOnConfig*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OFFJLMHMALM_OFFSET))();
	}

	static ::System::Single OPANGJNLBHK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OPANGJNLBHK_OFFSET))();
	}

	static ::System::Single FDMLGPPAPIA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FDMLGPPAPIA_OFFSET))();
	}

	static ::System::Single OFCHHBCMCDH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OFCHHBCMCDH_OFFSET))();
	}

	static ::System::Single MLGOLKEDBKL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MLGOLKEDBKL_OFFSET))();
	}

	static ::System::Single BAPNINKLBHE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_BAPNINKLBHE_OFFSET))();
	}

	static ::System::Single ELHLMLOOECK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_ELHLMLOOECK_OFFSET))();
	}

	static ::System::Single HBEEBDCLNMC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HBEEBDCLNMC_OFFSET))();
	}

	static ::System::Int32 MBNCPNHLPMJ()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MBNCPNHLPMJ_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>* NDHPDDGJBAF(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::Boolean FINFFNCAHHE)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*(*)(::MoleMole::Config::BuddyTeamType, ::System::Boolean))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NDHPDDGJBAF_OFFSET))(GDDJGKDHOKF, FINFFNCAHHE);
	}

	static ::System::Single AFPLMGNJKJF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AFPLMGNJKJF_OFFSET))();
	}

	static ::MoleMole::Battle::AnimatorParamControl* AMEHGEPEOAJ()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_AMEHGEPEOAJ_OFFSET))();
	}

	static ::System::Single FAGCILPLOKL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FAGCILPLOKL_OFFSET))();
	}

	static ::System::Void KBLJGEHAMLE(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KBLJGEHAMLE_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Single JNBLCOMJMDE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_JNBLCOMJMDE_OFFSET))();
	}

	static ::System::Single DBAELLFIBJA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_DBAELLFIBJA_OFFSET))();
	}

	static ::MoleMole::TeamGroupDataItem* HAKKAFENCOC()
	{
		return ((::MoleMole::TeamGroupDataItem*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_HAKKAFENCOC_OFFSET))();
	}

	static ::System::Boolean NIMPIGCMAAH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NIMPIGCMAAH_OFFSET))();
	}

	static ::MoleMole::Battle::AnimatorParamControl* INBMFJNMGIN()
	{
		return ((::MoleMole::Battle::AnimatorParamControl*(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_INBMFJNMGIN_OFFSET))();
	}

	static ::System::Single GAJCHHIFIIJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_GAJCHHIFIIJ_OFFSET))();
	}

	static ::System::Boolean KMEOHDNLJMP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KMEOHDNLJMP_OFFSET))();
	}

	static ::System::Boolean MJJIAFIAHJM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_MJJIAFIAHJM_OFFSET))();
	}

	static ::System::Single IIPJPPENMEB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IIPJPPENMEB_OFFSET))();
	}

	static ::System::Void OBBJAEOENBA(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OBBJAEOENBA_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean FPKLINKAAHD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKLKNAGKNM_FPKLINKAAHD_OFFSET))();
	}
};
