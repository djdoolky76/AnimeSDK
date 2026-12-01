#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJCPPOCHGC.h"
#include "unitysdk/DDBAOKAELDN.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/HILMOPJBEIA.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/MoleMole/UIAdaptData_FIABOBHOHFB.h"
#include "unitysdk/MoleMole/UIAspectRatioHandler_AHNDKFHMDNL.h"
#include "unitysdk/MoleMole/UISafeAreaHandler_FBMOODBEHFC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraRenderType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/BFMJHPGCKDD_KMJODMPNDHA.h"
#include "unitysdk/BFMJHPGCKDD_ODNPFBBFEPL.h"
#include "unitysdk/System/Nullable_1.h"

class BBBCDPAPLPI;
class BFMJHPGCKDD_BKEKFBFFAGO;
class BFMJHPGCKDD_EHCAEDOMIEB;
class BFMJHPGCKDD_KCCGBCDPFKJ;
class KFPLIBLCPLG;
namespace MoleMole { class UIAdaptData; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIBlackEdge; }
namespace MoleMole { class UIButtonPosDummyDialogPopWindowController; }
namespace MoleMole { class UIFormalVersionTipsPopWindowController; }
namespace MoleMole { class UIHorizontalBlackEdge; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class EventSystem; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::UI { class Image; }

#define BFMJHPGCKDD_AAKJCEINCLN_OFFSET UNITYSDK_OFFSET(0x18185ED0)
#define BFMJHPGCKDD_ABLPDCLBHPG_OFFSET UNITYSDK_OFFSET(0x18185D90)
#define BFMJHPGCKDD_ACPDCPHADGA_OFFSET UNITYSDK_OFFSET(0x18177E90)
#define BFMJHPGCKDD_AHJHKFMMKIK_OFFSET UNITYSDK_OFFSET(0x18175DA0)
#define BFMJHPGCKDD_AIPNACNCPHH_OFFSET UNITYSDK_OFFSET(0x18180030)
#define BFMJHPGCKDD_AJCACDFNPNJ_OFFSET UNITYSDK_OFFSET(0x181777F0)
#define BFMJHPGCKDD_ALOHCEJMPLD_OFFSET UNITYSDK_OFFSET(0x18186A10)
#define BFMJHPGCKDD_ANBOGNOLOCB_OFFSET UNITYSDK_OFFSET(0x1817D590)
#define BFMJHPGCKDD_ANJKNKGIJEA_OFFSET UNITYSDK_OFFSET(0x18189C90)
#define BFMJHPGCKDD_AOKPOBCMNCJ_OFFSET UNITYSDK_OFFSET(0x181870F0)
#define BFMJHPGCKDD_BAKLOCNHKOI_OFFSET UNITYSDK_OFFSET(0x181819A0)
#define BFMJHPGCKDD_BALFHABBLFK_OFFSET UNITYSDK_OFFSET(0x18178F90)
#define BFMJHPGCKDD_BBFJLEMCLGL_OFFSET UNITYSDK_OFFSET(0x181825E0)
#define BFMJHPGCKDD_BDDEOFDJGGP_OFFSET UNITYSDK_OFFSET(0x18185C50)
#define BFMJHPGCKDD_BFCAOEPAOFL_OFFSET UNITYSDK_OFFSET(0x18186470)
#define BFMJHPGCKDD_BFOCHBOELAM_OFFSET UNITYSDK_OFFSET(0x18175A30)
#define BFMJHPGCKDD_BIAGPFEOGEJ_OFFSET UNITYSDK_OFFSET(0x18185710)
#define BFMJHPGCKDD_BIGNMFJAODF_OFFSET UNITYSDK_OFFSET(0x18180390)
#define BFMJHPGCKDD_BILPLOAPDOH_OFFSET UNITYSDK_OFFSET(0x1817BA20)
#define BFMJHPGCKDD_BLAKPBKDOMD_OFFSET UNITYSDK_OFFSET(0x1817D530)
#define BFMJHPGCKDD_BMKCPDJOLFA_OFFSET UNITYSDK_OFFSET(0x18182560)
#define BFMJHPGCKDD_CAPNFNHKIEB_OFFSET UNITYSDK_OFFSET(0x18186970)
#define BFMJHPGCKDD_CDJJJDDBOOK_OFFSET UNITYSDK_OFFSET(0x18175C30)
#define BFMJHPGCKDD_CDNJOPGOGDC_OFFSET UNITYSDK_OFFSET(0x1817DA30)
#define BFMJHPGCKDD_CFEJNANGGHD_OFFSET UNITYSDK_OFFSET(0x18188970)
#define BFMJHPGCKDD_CGBLLDJOFNE_OFFSET UNITYSDK_OFFSET(0x1817E840)
#define BFMJHPGCKDD_CIJGDCBNEHC_OFFSET UNITYSDK_OFFSET(0x18176F90)
#define BFMJHPGCKDD_CJMLAEBIEGH_OFFSET UNITYSDK_OFFSET(0x18183300)
#define BFMJHPGCKDD_CKDPBAANNKL_OFFSET UNITYSDK_OFFSET(0x18177300)
#define BFMJHPGCKDD_CMECKIHPGKJ_OFFSET UNITYSDK_OFFSET(0x18183A00)
#define BFMJHPGCKDD_CNHNLNGFJAD_OFFSET UNITYSDK_OFFSET(0x1817F510)
#define BFMJHPGCKDD_CPNDBHMBOHC_OFFSET UNITYSDK_OFFSET(0x1817A5D0)
#define BFMJHPGCKDD_DABFKNMIBAM_OFFSET UNITYSDK_OFFSET(0x18186390)
#define BFMJHPGCKDD_DDOEBICNMLL_OFFSET UNITYSDK_OFFSET(0x18188850)
#define BFMJHPGCKDD_DELCMNIFOFD_OFFSET UNITYSDK_OFFSET(0x18187EE0)
#define BFMJHPGCKDD_DJEBNDHGOEO_OFFSET UNITYSDK_OFFSET(0x18179500)
#define BFMJHPGCKDD_DLKBANGGACA_OFFSET UNITYSDK_OFFSET(0x18188A50)
#define BFMJHPGCKDD_DMMPJMALDJJ_OFFSET UNITYSDK_OFFSET(0x18189410)
#define BFMJHPGCKDD_DMMPLFOENLD_OFFSET UNITYSDK_OFFSET(0x181781F0)
#define BFMJHPGCKDD_DPLMFEJKIKI_OFFSET UNITYSDK_OFFSET(0x1817C0B0)
#define BFMJHPGCKDD_ECHNOFFFPKB_OFFSET UNITYSDK_OFFSET(0x18186C20)
#define BFMJHPGCKDD_ECLIBJFDGDM_OFFSET UNITYSDK_OFFSET(0x18182870)
#define BFMJHPGCKDD_EEALNIBMFNO_OFFSET UNITYSDK_OFFSET(0x18175C70)
#define BFMJHPGCKDD_EEGKBEICLHI_OFFSET UNITYSDK_OFFSET(0x1817F4B0)
#define BFMJHPGCKDD_EEOBCHFEBBK_OFFSET UNITYSDK_OFFSET(0x1817E1E0)
#define BFMJHPGCKDD_EGGPMGGNMAF_OFFSET UNITYSDK_OFFSET(0x181837E0)
#define BFMJHPGCKDD_EIIPNPHFLLF_OFFSET UNITYSDK_OFFSET(0x1817B7A0)
#define BFMJHPGCKDD_EMEMMJNOECB_OFFSET UNITYSDK_OFFSET(0x18189B20)
#define BFMJHPGCKDD_EMJIEFIAFIL_OFFSET UNITYSDK_OFFSET(0x181806C0)
#define BFMJHPGCKDD_EOFEPHGKBNL_OFFSET UNITYSDK_OFFSET(0x1817D080)
#define BFMJHPGCKDD_FBFMAIBFGBH_OFFSET UNITYSDK_OFFSET(0x18178800)
#define BFMJHPGCKDD_FCCEBBDDHED_OFFSET UNITYSDK_OFFSET(0x1817FBB0)
#define BFMJHPGCKDD_FHCPJCEELND_OFFSET UNITYSDK_OFFSET(0x18177A00)
#define BFMJHPGCKDD_FHJCLODBEIO_OFFSET UNITYSDK_OFFSET(0x1817FA70)
#define BFMJHPGCKDD_FILJADDLGCP_OFFSET UNITYSDK_OFFSET(0x1817BF00)
#define BFMJHPGCKDD_FKMOCJDLGHD_OFFSET UNITYSDK_OFFSET(0x18177C30)
#define BFMJHPGCKDD_FLODMAADCMF_OFFSET UNITYSDK_OFFSET(0x181841C0)
#define BFMJHPGCKDD_FNEOJCJHOEH_OFFSET UNITYSDK_OFFSET(0x1817BE50)
#define BFMJHPGCKDD_FOCHILEHEFO_OFFSET UNITYSDK_OFFSET(0x1817B800)
#define BFMJHPGCKDD_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x18175B20)
#define BFMJHPGCKDD_FPEBGAMLEGP_OFFSET UNITYSDK_OFFSET(0x18189900)
#define BFMJHPGCKDD_GAAGPCLEKGE_OFFSET UNITYSDK_OFFSET(0x18180C30)
#define BFMJHPGCKDD_GDEEPLICMFM_OFFSET UNITYSDK_OFFSET(0x181865C0)
#define BFMJHPGCKDD_GDNEMJIKPLB_OFFSET UNITYSDK_OFFSET(0x1817C910)
#define BFMJHPGCKDD_GFIECJBNDGK_OFFSET UNITYSDK_OFFSET(0x18189300)
#define BFMJHPGCKDD_GFMBEGIAHPG_OFFSET UNITYSDK_OFFSET(0x181838E0)
#define BFMJHPGCKDD_GGADKAOODOC_OFFSET UNITYSDK_OFFSET(0x18188F80)
#define BFMJHPGCKDD_GGBLGNFMBHC_OFFSET UNITYSDK_OFFSET(0x1817F900)
#define BFMJHPGCKDD_GGNDPIHBEFL_OFFSET UNITYSDK_OFFSET(0x18177F80)
#define BFMJHPGCKDD_GHBBIMKIDNK_OFFSET UNITYSDK_OFFSET(0x18182D10)
#define BFMJHPGCKDD_GJNMMKLEJAB_OFFSET UNITYSDK_OFFSET(0x181768F0)
#define BFMJHPGCKDD_GKABDGBPJOJ_OFFSET UNITYSDK_OFFSET(0x18180970)
#define BFMJHPGCKDD_GKONMOAFEGO_OFFSET UNITYSDK_OFFSET(0x18176480)
#define BFMJHPGCKDD_GMJOPOKHELE_1_OFFSET UNITYSDK_OFFSET(0x18186870)
#define BFMJHPGCKDD_GMJOPOKHELE_OFFSET UNITYSDK_OFFSET(0x18176610)
#define BFMJHPGCKDD_GMLAIMNGMPK_OFFSET UNITYSDK_OFFSET(0x18188360)
#define BFMJHPGCKDD_GMOHOPGEDEO_OFFSET UNITYSDK_OFFSET(0x18184200)
#define BFMJHPGCKDD_HBENOJFFNJA_OFFSET UNITYSDK_OFFSET(0x1817DBA0)
#define BFMJHPGCKDD_HBOIIJGOFBP_OFFSET UNITYSDK_OFFSET(0x181814B0)
#define BFMJHPGCKDD_HCLCMOGFHEJ_OFFSET UNITYSDK_OFFSET(0x181789C0)
#define BFMJHPGCKDD_HCLOLHLHGDI_OFFSET UNITYSDK_OFFSET(0x1817FB50)
#define BFMJHPGCKDD_HENKHBEHPAO_OFFSET UNITYSDK_OFFSET(0x18177070)
#define BFMJHPGCKDD_HICOBOMCNMN_OFFSET UNITYSDK_OFFSET(0x18180190)
#define BFMJHPGCKDD_HJEPDCHEPFO_OFFSET UNITYSDK_OFFSET(0x1817F7B0)
#define BFMJHPGCKDD_HPJLJIDCEKL_OFFSET UNITYSDK_OFFSET(0x18183360)
#define BFMJHPGCKDD_ICBEJHGKJGA_OFFSET UNITYSDK_OFFSET(0x18189100)
#define BFMJHPGCKDD_IDONMLEJIMM_OFFSET UNITYSDK_OFFSET(0x18189560)
#define BFMJHPGCKDD_IFAILBFAPAO_OFFSET UNITYSDK_OFFSET(0x181885F0)
#define BFMJHPGCKDD_IFNPJIGEAAJ_OFFSET UNITYSDK_OFFSET(0x18183FE0)
#define BFMJHPGCKDD_IGDAOMOPDFP_OFFSET UNITYSDK_OFFSET(0x18176360)
#define BFMJHPGCKDD_IHACOFGAOFP_OFFSET UNITYSDK_OFFSET(0x18183C30)
#define BFMJHPGCKDD_IHOOPIBCAEE_OFFSET UNITYSDK_OFFSET(0x1817BC30)
#define BFMJHPGCKDD_INEGAAHPGIF_OFFSET UNITYSDK_OFFSET(0x181881A0)
#define BFMJHPGCKDD_INGPOLAEIBP_OFFSET UNITYSDK_OFFSET(0x1817C960)
#define BFMJHPGCKDD_IOFNBAFFMHH_OFFSET UNITYSDK_OFFSET(0x1817C050)
#define BFMJHPGCKDD_IOKAFOFDGNE_OFFSET UNITYSDK_OFFSET(0x1817C460)
#define BFMJHPGCKDD_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x18186F40)
#define BFMJHPGCKDD_IOMNBMJKGIO_OFFSET UNITYSDK_OFFSET(0x18176DB0)
#define BFMJHPGCKDD_JAPEAOEFHON_OFFSET UNITYSDK_OFFSET(0x181892A0)
#define BFMJHPGCKDD_JBFNIPIOCJN_OFFSET UNITYSDK_OFFSET(0x18181BA0)
#define BFMJHPGCKDD_JCNDNBEALLP_OFFSET UNITYSDK_OFFSET(0x18181030)
#define BFMJHPGCKDD_JDDPDJLEALP_OFFSET UNITYSDK_OFFSET(0x18177CC0)
#define BFMJHPGCKDD_JEAPLAOMAFG_OFFSET UNITYSDK_OFFSET(0x181774D0)
#define BFMJHPGCKDD_JLCBNBNJHAM_OFFSET UNITYSDK_OFFSET(0x1817DAD0)
#define BFMJHPGCKDD_JMMJKAKMAEL_OFFSET UNITYSDK_OFFSET(0x18180BD0)
#define BFMJHPGCKDD_JOMHCBGMHFJ_OFFSET UNITYSDK_OFFSET(0x1817F270)
#define BFMJHPGCKDD_JPMACFJCPBG_OFFSET UNITYSDK_OFFSET(0x18175D10)
#define BFMJHPGCKDD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18189180)
#define BFMJHPGCKDD_KDCAHJHAKBO_OFFSET UNITYSDK_OFFSET(0x1817A6C0)
#define BFMJHPGCKDD_KGGAJMLLPPN_OFFSET UNITYSDK_OFFSET(0x1817D100)
#define BFMJHPGCKDD_KIOMNFONMFL_OFFSET UNITYSDK_OFFSET(0x1817A590)
#define BFMJHPGCKDD_KLNKOALMPEK_OFFSET UNITYSDK_OFFSET(0x1817A830)
#define BFMJHPGCKDD_KOONDFNJNIN_OFFSET UNITYSDK_OFFSET(0x18162BD0)
#define BFMJHPGCKDD_KPCIKNLMEBE_OFFSET UNITYSDK_OFFSET(0x181801F0)
#define BFMJHPGCKDD_LCCEHKGECKK_OFFSET UNITYSDK_OFFSET(0x18187460)
#define BFMJHPGCKDD_LEHFEOKIHHM_OFFSET UNITYSDK_OFFSET(0x1817B9A0)
#define BFMJHPGCKDD_LFOICKKKBKN_OFFSET UNITYSDK_OFFSET(0x18176F30)
#define BFMJHPGCKDD_LFPOKGNMPIM_OFFSET UNITYSDK_OFFSET(0x18187A00)
#define BFMJHPGCKDD_LGIMBEBKJAO_1_OFFSET UNITYSDK_OFFSET(0x1817E6E0)
#define BFMJHPGCKDD_LGIMBEBKJAO_OFFSET UNITYSDK_OFFSET(0x1817E560)
#define BFMJHPGCKDD_LILDLOBLKHK_OFFSET UNITYSDK_OFFSET(0x1817DA70)
#define BFMJHPGCKDD_LIODCAEMOKP_OFFSET UNITYSDK_OFFSET(0x1817AE00)
#define BFMJHPGCKDD_LJMLJMKADCB_OFFSET UNITYSDK_OFFSET(0x18181A50)
#define BFMJHPGCKDD_LKDLNIABCEN_OFFSET UNITYSDK_OFFSET(0x18183040)
#define BFMJHPGCKDD_LKHAHOEGAAB_OFFSET UNITYSDK_OFFSET(0x18183C90)
#define BFMJHPGCKDD_LLBNFOMAJDC_OFFSET UNITYSDK_OFFSET(0x1817FF10)
#define BFMJHPGCKDD_LNHHBIGMGGG_OFFSET UNITYSDK_OFFSET(0x1817E440)
#define BFMJHPGCKDD_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x18184580)
#define BFMJHPGCKDD_MBNKEPIGOLM_OFFSET UNITYSDK_OFFSET(0x18182BA0)
#define BFMJHPGCKDD_MHCIILPIHNH_OFFSET UNITYSDK_OFFSET(0x1817A310)
#define BFMJHPGCKDD_MJKCACOIJLG_OFFSET UNITYSDK_OFFSET(0x18188D10)
#define BFMJHPGCKDD_MJKMKJIBFCC_OFFSET UNITYSDK_OFFSET(0x18177D80)
#define BFMJHPGCKDD_MKHMMALJPDK_OFFSET UNITYSDK_OFFSET(0x1817D270)
#define BFMJHPGCKDD_MNCNJBPPMHN_OFFSET UNITYSDK_OFFSET(0x18177280)
#define BFMJHPGCKDD_MNFPAONBONJ_OFFSET UNITYSDK_OFFSET(0x1817EB70)
#define BFMJHPGCKDD_MNOFJDIGHMI_OFFSET UNITYSDK_OFFSET(0x181876C0)
#define BFMJHPGCKDD_NAHLPNOLMHH_OFFSET UNITYSDK_OFFSET(0x1817DB10)
#define BFMJHPGCKDD_NIEHIAAFKOF_OFFSET UNITYSDK_OFFSET(0x18183DB0)
#define BFMJHPGCKDD_NIPKPMMJCHB_OFFSET UNITYSDK_OFFSET(0x18187D40)
#define BFMJHPGCKDD_NKDMKDGOABN_OFFSET UNITYSDK_OFFSET(0x1817DD10)
#define BFMJHPGCKDD_NLALEOLFHFF_OFFSET UNITYSDK_OFFSET(0x18177150)
#define BFMJHPGCKDD_NMEAFHHMONP_OFFSET UNITYSDK_OFFSET(0x18175EC0)
#define BFMJHPGCKDD_NMKPFHNHFCB_OFFSET UNITYSDK_OFFSET(0x1817F9C0)
#define BFMJHPGCKDD_NPDMNKGPNHB_1_OFFSET UNITYSDK_OFFSET(0x1817CF10)
#define BFMJHPGCKDD_NPDMNKGPNHB_OFFSET UNITYSDK_OFFSET(0x1817CE90)
#define BFMJHPGCKDD_OELAIGOKKGK_OFFSET UNITYSDK_OFFSET(0x18181180)
#define BFMJHPGCKDD_OFBHGOAHGLL_OFFSET UNITYSDK_OFFSET(0x1817ED60)
#define BFMJHPGCKDD_OMGOEDCELJN_OFFSET UNITYSDK_OFFSET(0x18180DD0)
#define BFMJHPGCKDD_ONNOBPCMKGE_OFFSET UNITYSDK_OFFSET(0x18189980)
#define BFMJHPGCKDD_OOMBEIEEIBK_OFFSET UNITYSDK_OFFSET(0x18189010)
#define BFMJHPGCKDD_OOOOKFKGNPM_OFFSET UNITYSDK_OFFSET(0x18185990)
#define BFMJHPGCKDD_OPCNPDBMNFO_OFFSET UNITYSDK_OFFSET(0x18181D20)
#define BFMJHPGCKDD_OPHOBIMCCII_OFFSET UNITYSDK_OFFSET(0x1817FE00)
#define BFMJHPGCKDD_PCAAJJFDCOE_OFFSET UNITYSDK_OFFSET(0x18175CB0)
#define BFMJHPGCKDD_PCDJFAFCOBP_OFFSET UNITYSDK_OFFSET(0x18186AD0)
#define BFMJHPGCKDD_PCJGMGNDFBP_OFFSET UNITYSDK_OFFSET(0x18176E80)
#define BFMJHPGCKDD_PDKNOBHKKCF_OFFSET UNITYSDK_OFFSET(0x18187F40)
#define BFMJHPGCKDD_PGFFIDKECAL_OFFSET UNITYSDK_OFFSET(0x181831A0)
#define BFMJHPGCKDD_PHPMFDFLECC_OFFSET UNITYSDK_OFFSET(0x181816E0)
#define BFMJHPGCKDD_PJHDIIHAIBM_OFFSET UNITYSDK_OFFSET(0x18189C30)
#define BFMJHPGCKDD_PPIKPBIIENC_OFFSET UNITYSDK_OFFSET(0x18187980)
#define BFMJHPGCKDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18175040)
#define BFMJHPGCKDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18175030)

inline static constexpr unsigned int BFMJHPGCKDD_TypeDefinitionIndex = 70268;

class BFMJHPGCKDD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::EUILayoutPlatform>** StaticGet_INKLJCFBIFE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::EUILayoutPlatform>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33590);
	}
	static ::UnityEngine::Material** StaticGet_NNDJKFEMNDF()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33598);
	}
	static ::System::Collections::Generic::Dictionary_2<::DDBAOKAELDN, ::System::Boolean>** StaticGet_CDILJPCCEAM()
	{
		return (::System::Collections::Generic::Dictionary_2<::DDBAOKAELDN, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335A0);
	}
	static ::System::String** StaticGet_JLFJBJADBDO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335A8);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::UIBlackEdge*>** StaticGet_FNFJFLCDDBC()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::UIBlackEdge*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335B0);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>** StaticGet_PHJPJNEMNCI()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335B8);
	}
	static ::UnityEngine::Transform** StaticGet_LMFIBNJAMFG()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335C0);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_PEJMIGABIFC()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335C8);
	}
	static ::Foundation::AssetRequestHandle* StaticGet_JNFFEOOAHAE()
	{
		return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335D0);
	}
	static ::MoleMole::UIFormalVersionTipsPopWindowController** StaticGet_NHBPOLFBGAH()
	{
		return (::MoleMole::UIFormalVersionTipsPopWindowController**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335F0);
	}
	static ::UnityEngine::Material** StaticGet_LAHNIDFPONB()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x335F8);
	}
	static ::BBBCDPAPLPI** StaticGet_NNNHFDHPGFA()
	{
		return (::BBBCDPAPLPI**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33600);
	}
	static ::System::String** StaticGet_CCNABFGMMDO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33608);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_CLBHDLCDPDC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33610);
	}
	static ::UnityEngine::EventSystems::EventSystem** StaticGet_NPINHEOGLHC()
	{
		return (::UnityEngine::EventSystems::EventSystem**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33618);
	}
	static ::UnityEngine::Material** StaticGet_MFNMMBOIOGI()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33620);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::UIHorizontalBlackEdge*>** StaticGet_IMGCOKEIFCL()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::UIHorizontalBlackEdge*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33628);
	}
	static ::System::String** StaticGet_KKMOPMJGEGH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33630);
	}
	static ::UnityEngine::Material** StaticGet_DBEEKHGGKGO()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33638);
	}
	static ::BFMJHPGCKDD_BKEKFBFFAGO** StaticGet_LBEIJODMOCI()
	{
		return (::BFMJHPGCKDD_BKEKFBFFAGO**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33640);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_GHFJOPAMNNJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33648);
	}
	static ::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>** StaticGet_BHLKIDPLCCK()
	{
		return (::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33650);
	}
	static ::System::String** StaticGet_DKDFFFOPKGE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33658);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_ADIAOFPGPGG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33660);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_KFDNPFGDDFI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33668);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::UIBlackEdge*>** StaticGet_NPNFLBGOBHM()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::UIBlackEdge*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33670);
	}
	static ::Foundation::AssetRequestHandle* StaticGet_BLNAJOLPIFL()
	{
		return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33678);
	}
	static ::UnityEngine::RectTransform** StaticGet_NGJDCFIBBPA()
	{
		return (::UnityEngine::RectTransform**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33698);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>** StaticGet_MAKIBMCMBOL()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336A0);
	}
	static ::System::Collections::Generic::Dictionary_2<::HILMOPJBEIA, ::System::Boolean>** StaticGet_DGMNGIONIPA()
	{
		return (::System::Collections::Generic::Dictionary_2<::HILMOPJBEIA, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336A8);
	}
	static ::Foundation::AssetRequestHandle* StaticGet_EFLLFCOHJJP()
	{
		return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336B0);
	}
	static ::UnityEngine::GameObject** StaticGet_JKJJPGGPFAP()
	{
		return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336D0);
	}
	static ::UnityEngine::Camera** StaticGet_HCIPOECLGFD()
	{
		return (::UnityEngine::Camera**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336D8);
	}
	static ::Foundation::AssetRequestHandle* StaticGet_CKPLODLOOLP()
	{
		return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x336E0);
	}
	static ::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>** StaticGet_NNBNLJBLFFC()
	{
		return (::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33700);
	}
	static ::MoleMole::UIButtonPosDummyDialogPopWindowController** StaticGet_JNPIIMBBFFE()
	{
		return (::MoleMole::UIButtonPosDummyDialogPopWindowController**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33708);
	}
	static ::KFPLIBLCPLG** StaticGet__JGOHGJFFKPE_k__BackingField()
	{
		return (::KFPLIBLCPLG**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33710);
	}
	static ::UnityEngine::Rendering::Volume** StaticGet_IFHOFHDAHPM()
	{
		return (::UnityEngine::Rendering::Volume**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33718);
	}
	static ::UnityEngine::Material** StaticGet_BALDHKOOLLK()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33720);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Canvas*>** StaticGet_GPNNKINGPML()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Canvas*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33728);
	}
	static ::UnityEngine::Camera** StaticGet_LHHMEDPCPOC()
	{
		return (::UnityEngine::Camera**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33730);
	}
	static ::BFMJHPGCKDD_KCCGBCDPFKJ** StaticGet__AFMHLCPCJIA_k__BackingField()
	{
		return (::BFMJHPGCKDD_KCCGBCDPFKJ**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33738);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::UIHorizontalBlackEdge*>** StaticGet_ENPEBGBJOBC()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::UIHorizontalBlackEdge*>**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33740);
	}
	static ::UnityEngine::UI::Image** StaticGet__CDBKEPCBCDN_k__BackingField()
	{
		return (::UnityEngine::UI::Image**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33748);
	}
	static ::System::String** StaticGet_FHPDPDAFGAH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0x33750);
	}
	static ::BOJCPPOCHGC* StaticGet_PLAFCPBDBFJ()
	{
		return (::BOJCPPOCHGC*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E0);
	}
	static ::System::Boolean* StaticGet_EBIHDNJNJPO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E4);
	}
	static ::System::Boolean* StaticGet_DJGOCOIDIBI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E5);
	}
	static ::System::Boolean* StaticGet_LGGIOJOPEII()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E6);
	}
	static ::System::Boolean* StaticGet_OEAJGOHEJGA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E7);
	}
	static ::System::Boolean* StaticGet_EJHEIODHKEE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E8);
	}
	static ::System::Boolean* StaticGet_HGFOOCHJIAG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2E9);
	}
	static ::System::Boolean* StaticGet_OPFJFJOEBDC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2EA);
	}
	static ::System::Boolean* StaticGet_BKJHBNNAHBD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2EB);
	}
	static ::UnityEngine::Vector2* StaticGet_JNFLMAFDOKM()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2EC);
	}
	static ::System::Boolean* StaticGet_LKDIEINKMKO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2F4);
	}
	static ::System::Boolean* StaticGet_APIFNEMBBAG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2F5);
	}
	static ::System::Boolean* StaticGet_JIOKJBGNLKE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2F6);
	}
	static ::System::Single* StaticGet_BAECLMKKILM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2F8);
	}
	static ::System::Single* StaticGet_FGJAPNMMGLL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB2FC);
	}
	static ::System::Int32* StaticGet_HFHBKKMGANK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB300);
	}
	static ::UnityEngine::Vector2* StaticGet_CMDGLLIEBLB()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(BFMJHPGCKDD_TypeDefinitionIndex)->GetStaticField(0xB304);
	}
	// static const ::System::Int32 BDJKDIOLADM = 0x0; // 0x0
	// static const ::System::Int32 OFBLPBCDPAI = 0x1; // 0x0
	// static const ::System::Int32 PHGIBKKGMIF = 0x1E; // 0x0
	// static const ::System::Int32 ABNCDELLEOG = 0x3C; // 0x0
	// static const ::System::Int32 HNCNIHAKJKJ = 0x1; // 0x0
	// static const ::System::Int32 ICLFKDACGCM = 0x64; // 0x0
	// static const ::System::Int32 GJLBBCMAMKA = 0x3E8; // 0x0
	// static const ::System::String* KLJJAPEIGNF; // 0x0
	// static const ::System::String* MLILBGCGJOF; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Canvas* BFOCHBOELAM(::System::Int32 LMFPAHLHEKO)
	{
		return ((::UnityEngine::Canvas*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BFOCHBOELAM_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FOCIKFCHLDN_OFFSET))();
	}

	static ::UnityEngine::UI::Image* PCAAJJFDCOE()
	{
		return ((::UnityEngine::UI::Image*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PCAAJJFDCOE_OFFSET))();
	}

	static ::System::Void JPMACFJCPBG(::MoleMole::EUILayoutPlatform FFPNKJODFLP)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JPMACFJCPBG_OFFSET))(FFPNKJODFLP);
	}

	static ::MoleMole::EUILayoutPlatform IGDAOMOPDFP()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IGDAOMOPDFP_OFFSET))();
	}

	static ::System::Boolean GKONMOAFEGO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GKONMOAFEGO_OFFSET))();
	}

	static ::System::Void GMJOPOKHELE(::UnityEngine::Transform* FKJBINPHKJP, ::UnityEngine::Transform*& CGPONPEENIP, ::MoleMole::UIAdaptData* BMOPJICCHCP)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*&, ::MoleMole::UIAdaptData*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GMJOPOKHELE_OFFSET))(FKJBINPHKJP, CGPONPEENIP, BMOPJICCHCP);
	}

	static ::UnityEngine::Camera* LFOICKKKBKN()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LFOICKKKBKN_OFFSET))();
	}

	static ::System::Void CIJGDCBNEHC(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CIJGDCBNEHC_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void HENKHBEHPAO(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HENKHBEHPAO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NLALEOLFHFF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NLALEOLFHFF_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* MNCNJBPPMHN(::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MNCNJBPPMHN_OFFSET))(KJCLNMIDHKH);
	}

	static ::System::Void CKDPBAANNKL(::UnityEngine::Camera* DMPOOPPFOBE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CKDPBAANNKL_OFFSET))(DMPOOPPFOBE, BIOCAHKFBAA);
	}

	static ::System::Void JEAPLAOMAFG(::UnityEngine::Camera* NHEMPDDHBJE)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JEAPLAOMAFG_OFFSET))(NHEMPDDHBJE);
	}

	static ::System::Void FHCPJCEELND(::System::Int32 GKCFFGHKHPB, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FHCPJCEELND_OFFSET))(GKCFFGHKHPB, HMHGDJJCJCA);
	}

	static ::System::Boolean FKMOCJDLGHD(::MoleMole::EUILayoutPlatform FFPNKJODFLP)
	{
		return ((::System::Boolean(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FKMOCJDLGHD_OFFSET))(FFPNKJODFLP);
	}

	static ::System::Void MJKMKJIBFCC(::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MJKMKJIBFCC_OFFSET))(KJCLNMIDHKH);
	}

	static ::System::Void ACPDCPHADGA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ACPDCPHADGA_OFFSET))();
	}

	static ::System::Void GGNDPIHBEFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GGNDPIHBEFL_OFFSET))();
	}

	static ::System::Void HCLCMOGFHEJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HCLCMOGFHEJ_OFFSET))();
	}

	static ::System::Void KLNKOALMPEK(::BFMJHPGCKDD_KMJODMPNDHA& param_0)
	{
		return ((::System::Void(*)(::BFMJHPGCKDD_KMJODMPNDHA&))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KLNKOALMPEK_OFFSET))(param_0);
	}

	static ::System::Boolean EIIPNPHFLLF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EIIPNPHFLLF_OFFSET))();
	}

	static ::System::Void FBFMAIBFGBH(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FBFMAIBFGBH_OFFSET))(GBKFBFNDLCL);
	}

	static ::System::Void FOCHILEHEFO(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FOCHILEHEFO_OFFSET))(FBOBPCBMJCP);
	}

	static ::UnityEngine::EventSystems::EventSystem* LEHFEOKIHHM()
	{
		return ((::UnityEngine::EventSystems::EventSystem*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LEHFEOKIHHM_OFFSET))();
	}

	static ::System::Void BILPLOAPDOH(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BILPLOAPDOH_OFFSET))(PLNCEOANOJJ);
	}

	static ::UnityEngine::RectTransform* GJNMMKLEJAB(::UnityEngine::RectTransform* IHLDAGIKMKN, ::System::String* NEMKIJAJPDC)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::RectTransform*, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GJNMMKLEJAB_OFFSET))(IHLDAGIKMKN, NEMKIJAJPDC);
	}

	static ::System::Boolean IHOOPIBCAEE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IHOOPIBCAEE_OFFSET))();
	}

	static ::System::Boolean FNEOJCJHOEH(::System::Int32 LMFPAHLHEKO)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FNEOJCJHOEH_OFFSET))(LMFPAHLHEKO);
	}

	static ::MoleMole::UIFormalVersionTipsPopWindowController* IOFNBAFFMHH()
	{
		return ((::MoleMole::UIFormalVersionTipsPopWindowController*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IOFNBAFFMHH_OFFSET))();
	}

	static ::MoleMole::EUILayoutPlatform DPLMFEJKIKI()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DPLMFEJKIKI_OFFSET))();
	}

	static ::System::Void GDNEMJIKPLB(::UnityEngine::Vector2 GMLOEDGDNOO, ::UnityEngine::Vector2 FDPMJOCFMMI)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GDNEMJIKPLB_OFFSET))(GMLOEDGDNOO, FDPMJOCFMMI);
	}

	static ::System::Boolean KOONDFNJNIN(::MoleMole::EUILayoutPlatform FFPNKJODFLP, ::System::Boolean HJGKPCFCFFA, ::System::Boolean NGMGLPNNFOD)
	{
		return ((::System::Boolean(*)(::MoleMole::EUILayoutPlatform, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KOONDFNJNIN_OFFSET))(FFPNKJODFLP, HJGKPCFCFFA, NGMGLPNNFOD);
	}

	static ::System::String* INGPOLAEIBP(::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_INGPOLAEIBP_OFFSET))(JBBBJHEDGJC);
	}

	static ::System::Void DJEBNDHGOEO(::System::Int32 LMFPAHLHEKO, ::System::Boolean PIENDEHCHAG)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DJEBNDHGOEO_OFFSET))(LMFPAHLHEKO, PIENDEHCHAG);
	}

	static ::UnityEngine::Vector2 NPDMNKGPNHB()
	{
		return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NPDMNKGPNHB_OFFSET))();
	}

	static ::System::Void MHCIILPIHNH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MHCIILPIHNH_OFFSET))();
	}

	static ::System::Boolean KGGAJMLLPPN(::DDBAOKAELDN BNAMLFNPAHL)
	{
		return ((::System::Boolean(*)(::DDBAOKAELDN))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KGGAJMLLPPN_OFFSET))(BNAMLFNPAHL);
	}

	static ::System::Void MKHMMALJPDK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MKHMMALJPDK_OFFSET))();
	}

	static ::System::Void BALFHABBLFK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BALFHABBLFK_OFFSET))();
	}

	static ::System::Void KDCAHJHAKBO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KDCAHJHAKBO_OFFSET))();
	}

	static ::System::Void BLAKPBKDOMD(::System::Boolean DJENBNMPELI, ::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::String* HADIDGECGGP, ::System::Single JJCNJLOMFKD)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BLAKPBKDOMD_OFFSET))(DJENBNMPELI, DKCGFPMFMHB, HADIDGECGGP, JJCNJLOMFKD);
	}

	static ::System::String* ANBOGNOLOCB(::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ANBOGNOLOCB_OFFSET))(JBBBJHEDGJC);
	}

	static ::System::Void CDNJOPGOGDC(::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CDNJOPGOGDC_OFFSET))(IPHPHBNMFAM);
	}

	static ::KFPLIBLCPLG* LILDLOBLKHK()
	{
		return ((::KFPLIBLCPLG*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LILDLOBLKHK_OFFSET))();
	}

	static ::MoleMole::EUILayoutPlatform JLCBNBNJHAM()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JLCBNBNJHAM_OFFSET))();
	}

	static ::System::Boolean NAHLPNOLMHH(::MoleMole::EUILayoutPlatform FFPNKJODFLP)
	{
		return ((::System::Boolean(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NAHLPNOLMHH_OFFSET))(FFPNKJODFLP);
	}

	static ::UnityEngine::RectTransform* HBENOJFFNJA(::UnityEngine::RectTransform* IHLDAGIKMKN, ::MoleMole::UIAspectRatioHandler_AHNDKFHMDNL KKFPNIGFDEE)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::RectTransform*, ::MoleMole::UIAspectRatioHandler_AHNDKFHMDNL))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HBENOJFFNJA_OFFSET))(IHLDAGIKMKN, KKFPNIGFDEE);
	}

	static ::System::Void NKDMKDGOABN(::HILMOPJBEIA EKCIDHNGLHG)
	{
		return ((::System::Void(*)(::HILMOPJBEIA))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NKDMKDGOABN_OFFSET))(EKCIDHNGLHG);
	}

	static ::UnityEngine::Material* EEOBCHFEBBK()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EEOBCHFEBBK_OFFSET))();
	}

	static ::MoleMole::UIBlackEdge* LNHHBIGMGGG(::System::Int32 LMFPAHLHEKO)
	{
		return ((::MoleMole::UIBlackEdge*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LNHHBIGMGGG_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void LGIMBEBKJAO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LGIMBEBKJAO_OFFSET))();
	}

	static ::System::Void CGBLLDJOFNE(::System::Int32 JBBBJHEDGJC, ::MoleMole::UIAdaptData_FIABOBHOHFB NKEKHKDPNKD, ::System::String* CBJMHMFIGHD)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::UIAdaptData_FIABOBHOHFB, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CGBLLDJOFNE_OFFSET))(JBBBJHEDGJC, NKEKHKDPNKD, CBJMHMFIGHD);
	}

	static ::System::Void MNFPAONBONJ(::System::String* GDNBCIDDGGF, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MNFPAONBONJ_OFFSET))(GDNBCIDDGGF, FBOBPCBMJCP);
	}

	static ::System::Void JOMHCBGMHFJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JOMHCBGMHFJ_OFFSET))();
	}

	static ::System::Void CPNDBHMBOHC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CPNDBHMBOHC_OFFSET))();
	}

	static ::System::Void EEGKBEICLHI(::UnityEngine::UI::Image* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EEGKBEICLHI_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::RectTransform* CNHNLNGFJAD(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::UnityEngine::RectTransform*(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CNHNLNGFJAD_OFFSET))(PPHGBOFIPPN);
	}

	static ::UnityEngine::RectTransform* GGBLGNFMBHC(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GGBLGNFMBHC_OFFSET))(PNMMNDFPELC);
	}

	static ::System::Void FHJCLODBEIO(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FHJCLODBEIO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean HCLOLHLHGDI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HCLOLHLHGDI_OFFSET))();
	}

	static ::System::Void FCCEBBDDHED(::UnityEngine::Camera* DMPOOPPFOBE)
	{
		return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FCCEBBDDHED_OFFSET))(DMPOOPPFOBE);
	}

	static ::System::Void OPHOBIMCCII(::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OPHOBIMCCII_OFFSET))(KJCLNMIDHKH);
	}

	static ::MoleMole::EUILayoutPlatform LLBNFOMAJDC()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LLBNFOMAJDC_OFFSET))();
	}

	static ::System::Void AIPNACNCPHH(::MoleMole::EUILayoutPlatform HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_AIPNACNCPHH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean HICOBOMCNMN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HICOBOMCNMN_OFFSET))();
	}

	static ::System::Void KPCIKNLMEBE(::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KPCIKNLMEBE_OFFSET))(KJCLNMIDHKH);
	}

	static ::System::Void BIGNMFJAODF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BIGNMFJAODF_OFFSET))();
	}

	static ::System::Void EMJIEFIAFIL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EMJIEFIAFIL_OFFSET))();
	}

	static ::UnityEngine::Material* GKABDGBPJOJ()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GKABDGBPJOJ_OFFSET))();
	}

	static ::System::Boolean JMMJKAKMAEL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JMMJKAKMAEL_OFFSET))();
	}

	static ::System::Void GAAGPCLEKGE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GAAGPCLEKGE_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void OMGOEDCELJN(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OMGOEDCELJN_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Void AJCACDFNPNJ(::UnityEngine::NAPRenderPipeline0::CameraRenderType FFNHMLBCMKK)
	{
		return ((::System::Void(*)(::UnityEngine::NAPRenderPipeline0::CameraRenderType))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_AJCACDFNPNJ_OFFSET))(FFNHMLBCMKK);
	}

	static ::System::Boolean JCNDNBEALLP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JCNDNBEALLP_OFFSET))();
	}

	static ::UnityEngine::RectTransform* DMMPLFOENLD(::UnityEngine::RectTransform* IHLDAGIKMKN, ::System::String* NEMKIJAJPDC)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::RectTransform*, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DMMPLFOENLD_OFFSET))(IHLDAGIKMKN, NEMKIJAJPDC);
	}

	static ::System::Void OELAIGOKKGK(::System::Int32 JBBBJHEDGJC, ::MoleMole::UIAdaptData_FIABOBHOHFB NKEKHKDPNKD, ::System::String* CBJMHMFIGHD)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::UIAdaptData_FIABOBHOHFB, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OELAIGOKKGK_OFFSET))(JBBBJHEDGJC, NKEKHKDPNKD, CBJMHMFIGHD);
	}

	static ::System::Void HBOIIJGOFBP(::System::Boolean PMLAPPGJCAG)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HBOIIJGOFBP_OFFSET))(PMLAPPGJCAG);
	}

	static ::System::Void PHPMFDFLECC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PHPMFDFLECC_OFFSET))();
	}

	static ::System::Boolean BAKLOCNHKOI(::System::Int32 LMFPAHLHEKO)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BAKLOCNHKOI_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void JBFNIPIOCJN(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JBFNIPIOCJN_OFFSET))(PPHGBOFIPPN);
	}

	static ::UnityEngine::Rendering::Volume* BMKCPDJOLFA()
	{
		return ((::UnityEngine::Rendering::Volume*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BMKCPDJOLFA_OFFSET))();
	}

	static ::System::Void BBFJLEMCLGL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BBFJLEMCLGL_OFFSET))();
	}

	static ::System::Void OPCNPDBMNFO(::System::Int32 JBBBJHEDGJC, ::MoleMole::UIAdaptData_FIABOBHOHFB NKEKHKDPNKD, ::System::String* CBJMHMFIGHD)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::UIAdaptData_FIABOBHOHFB, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OPCNPDBMNFO_OFFSET))(JBBBJHEDGJC, NKEKHKDPNKD, CBJMHMFIGHD);
	}

	static ::System::Void ECLIBJFDGDM(::System::Boolean GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ECLIBJFDGDM_OFFSET))(GCCAJHJKKJI);
	}

	static ::System::Void MBNKEPIGOLM(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MBNKEPIGOLM_OFFSET))(PPHGBOFIPPN);
	}

	static ::System::Void NMEAFHHMONP(::MoleMole::EUILayoutPlatform FFPNKJODFLP, ::System::Boolean CKKBFLCMELF, ::MoleMole::EUILayoutPlatform HABHJOFEPEI)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform, ::System::Boolean, ::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NMEAFHHMONP_OFFSET))(FFPNKJODFLP, CKKBFLCMELF, HABHJOFEPEI);
	}

	static ::System::Void CJMLAEBIEGH(::KFPLIBLCPLG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::KFPLIBLCPLG*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CJMLAEBIEGH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HPJLJIDCEKL(::System::Boolean BAOFJNDGGCL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HPJLJIDCEKL_OFFSET))(BAOFJNDGGCL, GDNBCIDDGGF);
	}

	static ::MoleMole::UIHorizontalBlackEdge* GFMBEGIAHPG(::System::Int32 LMFPAHLHEKO)
	{
		return ((::MoleMole::UIHorizontalBlackEdge*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GFMBEGIAHPG_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void CMECKIHPGKJ(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CMECKIHPGKJ_OFFSET))(HFNJIODCBFM);
	}

	static ::System::Boolean EEALNIBMFNO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EEALNIBMFNO_OFFSET))();
	}

	static ::UnityEngine::Transform* IHACOFGAOFP()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IHACOFGAOFP_OFFSET))();
	}

	static ::MoleMole::UIHorizontalBlackEdge* LKHAHOEGAAB(::System::Int32 LMFPAHLHEKO)
	{
		return ((::MoleMole::UIHorizontalBlackEdge*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LKHAHOEGAAB_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void NIEHIAAFKOF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NIEHIAAFKOF_OFFSET))();
	}

	static ::System::Void IFNPJIGEAAJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IFNPJIGEAAJ_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void FLODMAADCMF(::System::Boolean DJENBNMPELI)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FLODMAADCMF_OFFSET))(DJENBNMPELI);
	}

	static ::System::Nullable_1<::System::Int32> GMOHOPGEDEO(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GMOHOPGEDEO_OFFSET))(PNMMNDFPELC);
	}

	static ::System::Void OFBHGOAHGLL(::HILMOPJBEIA EKCIDHNGLHG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::HILMOPJBEIA, ::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OFBHGOAHGLL_OFFSET))(EKCIDHNGLHG, FBOBPCBMJCP);
	}

	static ::System::Void MBBDDIBOEDL(::System::Boolean GFOBIFHJKJG)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MBBDDIBOEDL_OFFSET))(GFOBIFHJKJG);
	}

	static ::System::Boolean NMKPFHNHFCB(::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* EFLDMFCPIEJ, ::UnityEngine::Transform* BLLKKPODPAI, ::UnityEngine::RectTransform*& AHCEOODDKJD)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*, ::UnityEngine::Transform*, ::UnityEngine::RectTransform*&))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NMKPFHNHFCB_OFFSET))(EFLDMFCPIEJ, BLLKKPODPAI, AHCEOODDKJD);
	}

	static ::System::Void BIAGPFEOGEJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BIAGPFEOGEJ_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Boolean OOOOKFKGNPM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OOOOKFKGNPM_OFFSET))();
	}

	static ::System::Int32 BDDEOFDJGGP(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BDDEOFDJGGP_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void KIOMNFONMFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KIOMNFONMFL_OFFSET))();
	}

	static ::MoleMole::UIAspectRatioHandler_AHNDKFHMDNL HJEPDCHEPFO(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::MoleMole::UIAspectRatioHandler_AHNDKFHMDNL(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_HJEPDCHEPFO_OFFSET))(PPHGBOFIPPN);
	}

	static ::UnityEngine::RectTransform* ABLPDCLBHPG(::System::Int32 LMFPAHLHEKO)
	{
		return ((::UnityEngine::RectTransform*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ABLPDCLBHPG_OFFSET))(LMFPAHLHEKO);
	}

	static ::UnityEngine::GameObject* AAKJCEINCLN()
	{
		return ((::UnityEngine::GameObject*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_AAKJCEINCLN_OFFSET))();
	}

	static ::System::Void DABFKNMIBAM(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DABFKNMIBAM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BFCAOEPAOFL(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BFCAOEPAOFL_OFFSET))(PPHGBOFIPPN);
	}

	static ::System::Void LGIMBEBKJAO_1(::UnityEngine::RectTransform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LGIMBEBKJAO_1_OFFSET))(FLMBHOFPEPN);
	}

	static ::System::Void GMJOPOKHELE_1(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GMJOPOKHELE_1_OFFSET))(PPHGBOFIPPN);
	}

	static ::UnityEngine::Vector2 CAPNFNHKIEB()
	{
		return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CAPNFNHKIEB_OFFSET))();
	}

	static ::System::Void LKDLNIABCEN(::MoleMole::EUILayoutPlatform HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LKDLNIABCEN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void ALOHCEJMPLD(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ALOHCEJMPLD_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void PCDJFAFCOBP(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PCDJFAFCOBP_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void ECHNOFFFPKB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ECHNOFFFPKB_OFFSET))();
	}

	static ::System::Void IOMAPFCGKHJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IOMAPFCGKHJ_OFFSET))();
	}

	static ::System::Void AOKPOBCMNCJ(::System::Int32 GFFMHPMPOKP, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_AOKPOBCMNCJ_OFFSET))(GFFMHPMPOKP, GDNBCIDDGGF);
	}

	static ::MoleMole::EUILayoutPlatform JDDPDJLEALP()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JDDPDJLEALP_OFFSET))();
	}

	static ::System::Void LCCEHKGECKK(::System::Action* CHHPHKDPAFL, ::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LCCEHKGECKK_OFFSET))(CHHPHKDPAFL, KJCLNMIDHKH);
	}

	static ::BFMJHPGCKDD_EHCAEDOMIEB* FILJADDLGCP(::System::Int32 JBBBJHEDGJC)
	{
		return ((::BFMJHPGCKDD_EHCAEDOMIEB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FILJADDLGCP_OFFSET))(JBBBJHEDGJC);
	}

	static ::System::Void MNOFJDIGHMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MNOFJDIGHMI_OFFSET))();
	}

	static ::UnityEngine::Camera* PPIKPBIIENC()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PPIKPBIIENC_OFFSET))();
	}

	static ::MoleMole::EUILayoutPlatform IOKAFOFDGNE(::System::Boolean BBADICMMADC)
	{
		return ((::MoleMole::EUILayoutPlatform(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IOKAFOFDGNE_OFFSET))(BBADICMMADC);
	}

	static ::System::Void LFPOKGNMPIM(::System::Boolean BAOFJNDGGCL, ::DDBAOKAELDN BNAMLFNPAHL)
	{
		return ((::System::Void(*)(::System::Boolean, ::DDBAOKAELDN))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LFPOKGNMPIM_OFFSET))(BAOFJNDGGCL, BNAMLFNPAHL);
	}

	static ::System::Void NIPKPMMJCHB(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NIPKPMMJCHB_OFFSET))(FBOBPCBMJCP);
	}

	static ::UnityEngine::Camera* DELCMNIFOFD()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DELCMNIFOFD_OFFSET))();
	}

	static ::UnityEngine::RectTransform* GDEEPLICMFM(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::UnityEngine::RectTransform*(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GDEEPLICMFM_OFFSET))(PPHGBOFIPPN);
	}

	static ::UnityEngine::Material* PDKNOBHKKCF()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PDKNOBHKKCF_OFFSET))();
	}

	static ::UnityEngine::RectTransform* IOMNBMJKGIO(::UnityEngine::RectTransform* IHLDAGIKMKN, ::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::RectTransform*, ::MoleMole::UISafeAreaHandler_FBMOODBEHFC))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IOMNBMJKGIO_OFFSET))(IHLDAGIKMKN, EGMPIKLMELA);
	}

	static ::System::Void INEGAAHPGIF(::System::Int32 JBBBJHEDGJC, ::System::Single OJHFEMDMAOJ)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_INEGAAHPGIF_OFFSET))(JBBBJHEDGJC, OJHFEMDMAOJ);
	}

	static ::MoleMole::EUILayoutPlatform AHJHKFMMKIK()
	{
		return ((::MoleMole::EUILayoutPlatform(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_AHJHKFMMKIK_OFFSET))();
	}

	static ::UnityEngine::RectTransform* PCJGMGNDFBP(::UnityEngine::RectTransform* IHLDAGIKMKN)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PCJGMGNDFBP_OFFSET))(IHLDAGIKMKN);
	}

	static ::System::Void EGGPMGGNMAF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EGGPMGGNMAF_OFFSET))();
	}

	static ::System::Boolean CDJJJDDBOOK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CDJJJDDBOOK_OFFSET))();
	}

	static ::UnityEngine::Vector2 NPDMNKGPNHB_1(::System::Int32 LMFPAHLHEKO)
	{
		return ((::UnityEngine::Vector2(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_NPDMNKGPNHB_1_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void GMLAIMNGMPK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GMLAIMNGMPK_OFFSET))();
	}

	static ::UnityEngine::Material* IFAILBFAPAO()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IFAILBFAPAO_OFFSET))();
	}

	static ::MoleMole::UIBlackEdge* DDOEBICNMLL(::System::Int32 LMFPAHLHEKO)
	{
		return ((::MoleMole::UIBlackEdge*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DDOEBICNMLL_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Void CFEJNANGGHD(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action_3<::System::Int32, ::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_CFEJNANGGHD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void DLKBANGGACA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DLKBANGGACA_OFFSET))();
	}

	static ::UnityEngine::Material* MJKCACOIJLG()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_MJKCACOIJLG_OFFSET))();
	}

	static ::UnityEngine::RectTransform* GGADKAOODOC(::MoleMole::UIBaseController* DKEKBIELCKD)
	{
		return ((::UnityEngine::RectTransform*(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GGADKAOODOC_OFFSET))(DKEKBIELCKD);
	}

	static ::UnityEngine::Camera* ICBEJHGKJGA()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ICBEJHGKJGA_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KBMCCJFGBFI_OFFSET))();
	}

	static ::BFMJHPGCKDD_KCCGBCDPFKJ* JAPEAOEFHON()
	{
		return ((::BFMJHPGCKDD_KCCGBCDPFKJ*(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JAPEAOEFHON_OFFSET))();
	}

	static ::System::Void GFIECJBNDGK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GFIECJBNDGK_OFFSET))();
	}

	static ::BFMJHPGCKDD_EHCAEDOMIEB* LJMLJMKADCB(::System::Int32 JBBBJHEDGJC)
	{
		return ((::BFMJHPGCKDD_EHCAEDOMIEB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LJMLJMKADCB_OFFSET))(JBBBJHEDGJC);
	}

	static ::System::Void DMMPJMALDJJ(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_DMMPJMALDJJ_OFFSET))(FBOBPCBMJCP);
	}

	static ::BFMJHPGCKDD_ODNPFBBFEPL LIODCAEMOKP(::UnityEngine::RectTransform* IHLDAGIKMKN, ::System::Nullable_1<::System::Int32> JBBBJHEDGJC)
	{
		return ((::BFMJHPGCKDD_ODNPFBBFEPL(*)(::UnityEngine::RectTransform*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_LIODCAEMOKP_OFFSET))(IHLDAGIKMKN, JBBBJHEDGJC);
	}

	static ::System::Void PGFFIDKECAL(::MoleMole::EUILayoutPlatform HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PGFFIDKECAL_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::RectTransform* OOMBEIEEIBK(::System::Int32 LMFPAHLHEKO)
	{
		return ((::UnityEngine::RectTransform*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_OOMBEIEEIBK_OFFSET))(LMFPAHLHEKO);
	}

	static ::System::Boolean IDONMLEJIMM(::UnityEngine::GameObject* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_IDONMLEJIMM_OFFSET))(KDGLIEKCDJB);
	}

	static ::System::Void FPEBGAMLEGP(::MoleMole::UIWindowController* PPHGBOFIPPN)
	{
		return ((::System::Void(*)(::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_FPEBGAMLEGP_OFFSET))(PPHGBOFIPPN);
	}

	static ::System::Void ONNOBPCMKGE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ONNOBPCMKGE_OFFSET))();
	}

	static ::System::Void EMEMMJNOECB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EMEMMJNOECB_OFFSET))();
	}

	static ::System::Void PJHDIIHAIBM(::BFMJHPGCKDD_KCCGBCDPFKJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::BFMJHPGCKDD_KCCGBCDPFKJ*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_PJHDIIHAIBM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void EOFEPHGKBNL(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_EOFEPHGKBNL_OFFSET))(FLMBHOFPEPN);
	}

	static ::System::Void GHBBIMKIDNK(::System::Int32 JBBBJHEDGJC, ::MoleMole::UIAdaptData_FIABOBHOHFB NKEKHKDPNKD, ::System::String* CBJMHMFIGHD)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::UIAdaptData_FIABOBHOHFB, ::System::String*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_GHBBIMKIDNK_OFFSET))(JBBBJHEDGJC, NKEKHKDPNKD, CBJMHMFIGHD);
	}

	static ::System::Void ANJKNKGIJEA(::System::String* GDNBCIDDGGF, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_ANJKNKGIJEA_OFFSET))(GDNBCIDDGGF, FBOBPCBMJCP);
	}
};
