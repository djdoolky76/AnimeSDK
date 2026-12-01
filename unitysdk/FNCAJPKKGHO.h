#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPMAEMHNBDJ.h"
#include "unitysdk/FNCAJPKKGHO_PLMJJDLPDBM.h"
#include "unitysdk/IILBFCPJOPK.h"
#include "unitysdk/JLJNPELMKHG.h"
#include "unitysdk/MoleMole/HollowChessboard/GeometryHeightType.h"
#include "unitysdk/MoleMole/ScreenSwitchType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_TransformType.h"
#include "unitysdk/NEFMIDIPKPN_ILKFOHAIBGL.h"
#include "unitysdk/PEAMAPPPFGP.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/BCBHPHHCEOC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/FNCAJPKKGHO_AJBPICGHFEI.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AEHKLMCJGBI;
class ANHBFAODIBF;
class ANMFFGFKDGJ;
class BFHFCOMHLJL;
class ConfigTextureColor;
class ELELPCFDMLJ;
class FLIAIFKGEGI;
class FNCAJPKKGHO_KOGAMHFNFEK;
class GFLKKJKLAAH;
class JJILDAGCCCL;
class KNBNMIJKGJA;
class OGGKDMPGJAM;
class PBAJAFPPBLN;
class PNPBBNICOEG;
namespace DG::Tweening { class Tween; }
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class TextureSheetData; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole { class UIHollowChessboard3DModelController_CanvasRTHandler; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Config { class ChessboardSwitchEffect; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace MoleMole::Config { class ConfigHollowChessboard_CameraEffect; }
namespace MoleMole::Config { class ConfigHollowChessboard_CameraShake; }
namespace MoleMole::Config { class ConfigHollowChessboard_ChessPieceEffect; }
namespace MoleMole::Config { class ConfigHollowChessboard_Flash; }
namespace MoleMole::Config { class ConfigHollowChessboard_Move; }
namespace MoleMole::Config { class ConfigHollowChessboard_MoveXY; }
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfig; }
namespace MoleMole::Config { class ConfigHollowChessboard_PostEffect; }
namespace MoleMole::Config { class ConfigHollowChessboard_RiseOrSink; }
namespace MoleMole::Config { class ConfigHollowChessboard_Rotate; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Events { class UnityAction; }

#define FNCAJPKKGHO_AAFCBDGDECJ_OFFSET UNITYSDK_OFFSET(0x18EB29B0)
#define FNCAJPKKGHO_AAGPJDHFAKP_OFFSET UNITYSDK_OFFSET(0x18EB35E0)
#define FNCAJPKKGHO_ABMDMOGGFPD_OFFSET UNITYSDK_OFFSET(0x18EB2F30)
#define FNCAJPKKGHO_ADFPNCELECC_OFFSET UNITYSDK_OFFSET(0x18EB7D40)
#define FNCAJPKKGHO_AHDCCJHNNPD_OFFSET UNITYSDK_OFFSET(0x18EB82D0)
#define FNCAJPKKGHO_AHEJPKGNALA_OFFSET UNITYSDK_OFFSET(0x18EB03D0)
#define FNCAJPKKGHO_AHGCGCAJGIB_OFFSET UNITYSDK_OFFSET(0x18EB1D20)
#define FNCAJPKKGHO_AIEICLPLDNN_OFFSET UNITYSDK_OFFSET(0x18EB5B30)
#define FNCAJPKKGHO_AMDFLNLHJGM_OFFSET UNITYSDK_OFFSET(0x18EB2B50)
#define FNCAJPKKGHO_ANCEKCMILMH_OFFSET UNITYSDK_OFFSET(0x18EB1C70)
#define FNCAJPKKGHO_ANHLNNJOBDN_OFFSET UNITYSDK_OFFSET(0x18EAC990)
#define FNCAJPKKGHO_ANKOCEKLECE_OFFSET UNITYSDK_OFFSET(0x18EB5E20)
#define FNCAJPKKGHO_APMNCGFBHHC_OFFSET UNITYSDK_OFFSET(0x18EB7320)
#define FNCAJPKKGHO_BEFOBCGNCNB_OFFSET UNITYSDK_OFFSET(0x18EB7140)
#define FNCAJPKKGHO_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x18EB85B0)
#define FNCAJPKKGHO_BJAFBEAJGJD_OFFSET UNITYSDK_OFFSET(0x18EAC1F0)
#define FNCAJPKKGHO_BKGMAAALBCG_1_OFFSET UNITYSDK_OFFSET(0x18EB92F0)
#define FNCAJPKKGHO_BKGMAAALBCG_OFFSET UNITYSDK_OFFSET(0x18EB4AB0)
#define FNCAJPKKGHO_BNAGMDCANCL_1_OFFSET UNITYSDK_OFFSET(0x18EB5300)
#define FNCAJPKKGHO_BNAGMDCANCL_2_OFFSET UNITYSDK_OFFSET(0x18EB8C20)
#define FNCAJPKKGHO_BNAGMDCANCL_OFFSET UNITYSDK_OFFSET(0x18EAD7C0)
#define FNCAJPKKGHO_CFIENDGPIDP_OFFSET UNITYSDK_OFFSET(0x18EB4B80)
#define FNCAJPKKGHO_CFOEBABNACF_OFFSET UNITYSDK_OFFSET(0x18EAE530)
#define FNCAJPKKGHO_CIDNNMKONBD_OFFSET UNITYSDK_OFFSET(0x18EB0AF0)
#define FNCAJPKKGHO_CLGAGPLENBP_OFFSET UNITYSDK_OFFSET(0x18EB8CB0)
#define FNCAJPKKGHO_CMDJPPIOLLB_OFFSET UNITYSDK_OFFSET(0x18EB3DB0)
#define FNCAJPKKGHO_DAGEEPJBOFC_OFFSET UNITYSDK_OFFSET(0x18EAEDF0)
#define FNCAJPKKGHO_DBGIEONEFBE_OFFSET UNITYSDK_OFFSET(0x18EB6FC0)
#define FNCAJPKKGHO_DFCAAPEJKAD_OFFSET UNITYSDK_OFFSET(0x18EADFB0)
#define FNCAJPKKGHO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x18EB79A0)
#define FNCAJPKKGHO_DIECLCOOLNP_OFFSET UNITYSDK_OFFSET(0x18EB7520)
#define FNCAJPKKGHO_DJIBHNEIPJK_OFFSET UNITYSDK_OFFSET(0x18EB17C0)
#define FNCAJPKKGHO_DKKGCDMDLOG_OFFSET UNITYSDK_OFFSET(0x18EB3B10)
#define FNCAJPKKGHO_DMOPBFDHKKK_OFFSET UNITYSDK_OFFSET(0x18EB3C80)
#define FNCAJPKKGHO_DNCLOJAOIII_OFFSET UNITYSDK_OFFSET(0x18EAB780)
#define FNCAJPKKGHO_EACJNHNBNNB_OFFSET UNITYSDK_OFFSET(0x18EADD40)
#define FNCAJPKKGHO_EANCIGCNHOE_OFFSET UNITYSDK_OFFSET(0x18EAB9E0)
#define FNCAJPKKGHO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18EAB8E0)
#define FNCAJPKKGHO_EDFJPFNGMEA_OFFSET UNITYSDK_OFFSET(0x18EB4A00)
#define FNCAJPKKGHO_EDNIGGPMBOP_OFFSET UNITYSDK_OFFSET(0x18EB1B30)
#define FNCAJPKKGHO_EEHIIENKOBE_OFFSET UNITYSDK_OFFSET(0x18EB5BF0)
#define FNCAJPKKGHO_EGAIHPLODIL_OFFSET UNITYSDK_OFFSET(0x18EAEA60)
#define FNCAJPKKGHO_EIIFBEFLADN_OFFSET UNITYSDK_OFFSET(0x18EAC470)
#define FNCAJPKKGHO_EMKHJJPPHGM_OFFSET UNITYSDK_OFFSET(0x18EB7FE0)
#define FNCAJPKKGHO_EOAFFHICKFM_OFFSET UNITYSDK_OFFSET(0x18EB8BD0)
#define FNCAJPKKGHO_EOIJIGKHEJP_OFFSET UNITYSDK_OFFSET(0x18EB3B70)
#define FNCAJPKKGHO_EPLIIKBIDFL_OFFSET UNITYSDK_OFFSET(0x18EB1390)
#define FNCAJPKKGHO_FCIEFMJALNA_OFFSET UNITYSDK_OFFSET(0x18EB2AB0)
#define FNCAJPKKGHO_FFJGEGFOCPM_OFFSET UNITYSDK_OFFSET(0x18EAFB70)
#define FNCAJPKKGHO_FGOOGIAGBKP_OFFSET UNITYSDK_OFFSET(0x18EB8E60)
#define FNCAJPKKGHO_FJBFDLAOPOE_OFFSET UNITYSDK_OFFSET(0x18EB1C60)
#define FNCAJPKKGHO_FKILPILABMK_OFFSET UNITYSDK_OFFSET(0x18EAEAB0)
#define FNCAJPKKGHO_FMCFPKPPEBL_OFFSET UNITYSDK_OFFSET(0x18EB4590)
#define FNCAJPKKGHO_FMPIDBLLBKN_OFFSET UNITYSDK_OFFSET(0x18EAF5C0)
#define FNCAJPKKGHO_FMPKKKJHGKP_OFFSET UNITYSDK_OFFSET(0x18EAD1B0)
#define FNCAJPKKGHO_FNABIFNLAGO_OFFSET UNITYSDK_OFFSET(0x18EAE0F0)
#define FNCAJPKKGHO_GBALKOMAKOG_OFFSET UNITYSDK_OFFSET(0x18EAF9F0)
#define FNCAJPKKGHO_GBCLDMLFPFP_OFFSET UNITYSDK_OFFSET(0x18EA4AB0)
#define FNCAJPKKGHO_GBEFAGAJCEL_OFFSET UNITYSDK_OFFSET(0x18EAC840)
#define FNCAJPKKGHO_GBHHDBPMFJD_OFFSET UNITYSDK_OFFSET(0x18EB8F20)
#define FNCAJPKKGHO_GFFEBCAPEDJ_OFFSET UNITYSDK_OFFSET(0x18EB37D0)
#define FNCAJPKKGHO_GGANNGDNFIC_OFFSET UNITYSDK_OFFSET(0x18EB3670)
#define FNCAJPKKGHO_GIALNOOGEEJ_OFFSET UNITYSDK_OFFSET(0x18EABB50)
#define FNCAJPKKGHO_GIBIOIPFHBJ_OFFSET UNITYSDK_OFFSET(0x18EB7020)
#define FNCAJPKKGHO_GIIMEEIKPFN_OFFSET UNITYSDK_OFFSET(0x18EADC90)
#define FNCAJPKKGHO_GKIDFPPMCBJ_OFFSET UNITYSDK_OFFSET(0x18EAD730)
#define FNCAJPKKGHO_GMDBPOCJDCC_OFFSET UNITYSDK_OFFSET(0x18EADFA0)
#define FNCAJPKKGHO_GPBIMKGLIPD_OFFSET UNITYSDK_OFFSET(0x18EB93D0)
#define FNCAJPKKGHO_GPEEEBJKFEE_OFFSET UNITYSDK_OFFSET(0x18EAFF60)
#define FNCAJPKKGHO_HAKFIKEBCFL_OFFSET UNITYSDK_OFFSET(0x18EB5C00)
#define FNCAJPKKGHO_HBNKIOAKFFA_OFFSET UNITYSDK_OFFSET(0x18EAF650)
#define FNCAJPKKGHO_HCJNILLGNAA_OFFSET UNITYSDK_OFFSET(0x18EB5A00)
#define FNCAJPKKGHO_HEJOJPEJBGG_OFFSET UNITYSDK_OFFSET(0x18EB7480)
#define FNCAJPKKGHO_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x18EABA70)
#define FNCAJPKKGHO_HKPNCHEJJBF_OFFSET UNITYSDK_OFFSET(0x18EACCE0)
#define FNCAJPKKGHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EAED80)
#define FNCAJPKKGHO_IAOHCIIGLDP_OFFSET UNITYSDK_OFFSET(0x18EA4B80)
#define FNCAJPKKGHO_IAONGMGMFPE_OFFSET UNITYSDK_OFFSET(0x18EB5960)
#define FNCAJPKKGHO_ICAMIKBDBLP_OFFSET UNITYSDK_OFFSET(0x18EADA40)
#define FNCAJPKKGHO_IDCOAEPJFLB_OFFSET UNITYSDK_OFFSET(0x18EAD050)
#define FNCAJPKKGHO_IEGLIIHKEHH_OFFSET UNITYSDK_OFFSET(0x18EB72A0)
#define FNCAJPKKGHO_IJHMNIDNDKG_OFFSET UNITYSDK_OFFSET(0x18EAC150)
#define FNCAJPKKGHO_ILFNMILGLBO_OFFSET UNITYSDK_OFFSET(0x18EB5BE0)
#define FNCAJPKKGHO_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x18EAC7B0)
#define FNCAJPKKGHO_INKMDIEAHLB_OFFSET UNITYSDK_OFFSET(0x18EAFAC0)
#define FNCAJPKKGHO_IOEFNPAKEOI_OFFSET UNITYSDK_OFFSET(0x18EAAB60)
#define FNCAJPKKGHO_JANNDKKEOIC_OFFSET UNITYSDK_OFFSET(0x18EA16E0)
#define FNCAJPKKGHO_JBJNGKOKEOE_OFFSET UNITYSDK_OFFSET(0x18EB4F60)
#define FNCAJPKKGHO_JDJINAANKCO_OFFSET UNITYSDK_OFFSET(0x18EB0430)
#define FNCAJPKKGHO_JFDMFNAFAKD_OFFSET UNITYSDK_OFFSET(0x18EADC00)
#define FNCAJPKKGHO_JHHGFIKLJFB_OFFSET UNITYSDK_OFFSET(0x18EAE950)
#define FNCAJPKKGHO_JJJFMCLKBCN_OFFSET UNITYSDK_OFFSET(0x18EAC7C0)
#define FNCAJPKKGHO_JLFOJPGCILA_OFFSET UNITYSDK_OFFSET(0x18EB2C10)
#define FNCAJPKKGHO_JNBFMJDBPEE_1_OFFSET UNITYSDK_OFFSET(0x18EAEE00)
#define FNCAJPKKGHO_JPEFCIIMJHF_OFFSET UNITYSDK_OFFSET(0x18EB3020)
#define FNCAJPKKGHO_KBBBNPJBIAM_OFFSET UNITYSDK_OFFSET(0x18EAC450)
#define FNCAJPKKGHO_KBDIHBGAJFJ_OFFSET UNITYSDK_OFFSET(0x18EACA50)
#define FNCAJPKKGHO_KDCMBPDEJMI_OFFSET UNITYSDK_OFFSET(0x18EAC460)
#define FNCAJPKKGHO_KELGDPGCCNL_OFFSET UNITYSDK_OFFSET(0x18EAAC60)
#define FNCAJPKKGHO_KEMLDDJGNMA_OFFSET UNITYSDK_OFFSET(0x18EB3B00)
#define FNCAJPKKGHO_KKLFIGNDHFC_OFFSET UNITYSDK_OFFSET(0x18EADB60)
#define FNCAJPKKGHO_KMNFIHJDPKD_OFFSET UNITYSDK_OFFSET(0x18EB23A0)
#define FNCAJPKKGHO_LCELMBAAIOD_OFFSET UNITYSDK_OFFSET(0x18EB2A40)
#define FNCAJPKKGHO_LDOJBCFCKOG_OFFSET UNITYSDK_OFFSET(0x18EA1870)
#define FNCAJPKKGHO_LGEADHCLBEA_OFFSET UNITYSDK_OFFSET(0x18EB4C10)
#define FNCAJPKKGHO_LMEEAPJKPNK_OFFSET UNITYSDK_OFFSET(0x18EAD180)
#define FNCAJPKKGHO_LMFKJAMELJH_OFFSET UNITYSDK_OFFSET(0x18EA1810)
#define FNCAJPKKGHO_LPOAOOFCEIN_OFFSET UNITYSDK_OFFSET(0x18EB2300)
#define FNCAJPKKGHO_MCKOHNJAAPG_OFFSET UNITYSDK_OFFSET(0x18EAB820)
#define FNCAJPKKGHO_MDDCACINONH_OFFSET UNITYSDK_OFFSET(0x18EB3740)
#define FNCAJPKKGHO_MJNIMJNAHIO_OFFSET UNITYSDK_OFFSET(0x18EB3970)
#define FNCAJPKKGHO_MOBJHDOHOME_OFFSET UNITYSDK_OFFSET(0x18EAEEE0)
#define FNCAJPKKGHO_NAJAOFLMNEG_OFFSET UNITYSDK_OFFSET(0x18EAED90)
#define FNCAJPKKGHO_NBMFONJAMOP_OFFSET UNITYSDK_OFFSET(0x18EB0070)
#define FNCAJPKKGHO_NBMPEGFDEEP_OFFSET UNITYSDK_OFFSET(0x18EB8D30)
#define FNCAJPKKGHO_NCIHDJBDABN_OFFSET UNITYSDK_OFFSET(0x18EB4B30)
#define FNCAJPKKGHO_NEDOGNGBJFA_OFFSET UNITYSDK_OFFSET(0x18EB38D0)
#define FNCAJPKKGHO_NFBPBCJABEN_OFFSET UNITYSDK_OFFSET(0x18EB38E0)
#define FNCAJPKKGHO_NMMMHOPGAOO_OFFSET UNITYSDK_OFFSET(0x18EB72B0)
#define FNCAJPKKGHO_NPPJEOHFLBH_OFFSET UNITYSDK_OFFSET(0x18EB3860)
#define FNCAJPKKGHO_ODHCKJBLPFK_OFFSET UNITYSDK_OFFSET(0x18EB0170)
#define FNCAJPKKGHO_ODNCJIIBHLB_OFFSET UNITYSDK_OFFSET(0x18EB4960)
#define FNCAJPKKGHO_OHDDMNHHLFG_OFFSET UNITYSDK_OFFSET(0x18EB5260)
#define FNCAJPKKGHO_OHJPDHFELGO_OFFSET UNITYSDK_OFFSET(0x18EAE220)
#define FNCAJPKKGHO_OHMAKPPLKAF_OFFSET UNITYSDK_OFFSET(0x18EAD360)
#define FNCAJPKKGHO_OIJGMBIKCEN_OFFSET UNITYSDK_OFFSET(0x18EAF310)
#define FNCAJPKKGHO_OKHFNCNEBMF_OFFSET UNITYSDK_OFFSET(0x18EAE010)
#define FNCAJPKKGHO_OKIKGOAHAEK_OFFSET UNITYSDK_OFFSET(0x18EB1F10)
#define FNCAJPKKGHO_OLEKIAOHEBC_OFFSET UNITYSDK_OFFSET(0x18EB0080)
#define FNCAJPKKGHO_PCHPOCGOFIP_OFFSET UNITYSDK_OFFSET(0x18EACB60)
#define FNCAJPKKGHO_PDDJBNPOKDN_OFFSET UNITYSDK_OFFSET(0x18EA4B00)
#define FNCAJPKKGHO_PEALMBJHIBP_OFFSET UNITYSDK_OFFSET(0x18EB79B0)
#define FNCAJPKKGHO_PEFKBDIIMDP_OFFSET UNITYSDK_OFFSET(0x18EB4EC0)
#define FNCAJPKKGHO_PEGIJHADBIB_OFFSET UNITYSDK_OFFSET(0x18EB84F0)
#define FNCAJPKKGHO_PFHIJPGKCOO_OFFSET UNITYSDK_OFFSET(0x18EB73C0)
#define FNCAJPKKGHO_PFIIONJJJHH_OFFSET UNITYSDK_OFFSET(0x18EAC720)
#define FNCAJPKKGHO_PGOPFHBGHGO_OFFSET UNITYSDK_OFFSET(0x18EAF070)
#define FNCAJPKKGHO_PHBPFJJBNFH_OFFSET UNITYSDK_OFFSET(0x18EB8F80)
#define FNCAJPKKGHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EAA7A0)
#define FNCAJPKKGHO_PMJJLJPIJFA_OFFSET UNITYSDK_OFFSET(0x18EB0A30)
#define FNCAJPKKGHO_PNLPKBNHKCA_OFFSET UNITYSDK_OFFSET(0x18EAD0D0)
#define FNCAJPKKGHO_POBDNBBLMDD_OFFSET UNITYSDK_OFFSET(0x18EAE150)
#define FNCAJPKKGHO_PODOIDBKEAF_OFFSET UNITYSDK_OFFSET(0x18EB5E70)
#define FNCAJPKKGHO_PPPAMGILKDK_OFFSET UNITYSDK_OFFSET(0x18EB74D0)
#define FNCAJPKKGHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EAC380)
#define FNCAJPKKGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EAA530)

inline static constexpr unsigned int FNCAJPKKGHO_TypeDefinitionIndex = 58007;

class FNCAJPKKGHO : public ::EPMAEMHNBDJ
{
public:
	static ::System::String** StaticGet_ABGKEMCNDIA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x430E0);
	}
	static ::MoleMole::UIHollowChessboard3DModelController** StaticGet__HBJGHAIPNJD_k__BackingField()
	{
		return (::MoleMole::UIHollowChessboard3DModelController**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x430E8);
	}
	static ::System::String** StaticGet_LPMKPCMADGI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x430F0);
	}
	static ::System::String** StaticGet_HEGMPHADOHM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x430F8);
	}
	static ::System::String** StaticGet_EMIDFKGAJHC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43100);
	}
	static ::System::String** StaticGet_IDHFMHBPMLB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43108);
	}
	static ::System::String** StaticGet_NNGADGPFCCI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43110);
	}
	static ::System::String** StaticGet_IODHPNDKCPN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43118);
	}
	static ::System::String** StaticGet_PJBJCKDGOLP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43120);
	}
	static ::System::String** StaticGet_OHDGMOCEEKI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x43128);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LOMJEKHOJDK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FNCAJPKKGHO_TypeDefinitionIndex)->GetStaticField(0x10410);
	}
	::MoleMole::Config::ChessboardSwitchEffect* CGEBAFPHLCD; // 0x688
	::UnityEngine::Texture2D* JEKFGBNPMGG; // 0x690
	::ANHBFAODIBF* FGJJFHFKAHH; // 0x698
	::UnityEngine::Texture2D* FLLALGMEOJE; // 0x6A0
	::ELELPCFDMLJ* KCDBEHKDBEA; // 0x6A8
	::Il2CppArray<::UnityEngine::Color>* ENGHLNFIMDP; // 0x6B0
	::UnityEngine::Texture2D* HKGHPKICGPN; // 0x6B8
	::UnityEngine::Texture2D* HLNOGKJMKKG; // 0x6C0
	::MoleMole::Config::ChessboardSwitchEffect* LCNJPJLPGBA; // 0x6C8
	::ANHBFAODIBF* CLMKHEMMFHB; // 0x6D0
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x6D8
	::DG::Tweening::Tween* FNHKMMHCBOK; // 0x6E0
	::PBAJAFPPBLN* OLAPFEJCEPP; // 0x6E8
	::FNCAJPKKGHO_KOGAMHFNFEK* FBLCGOAJAEA; // 0x6F0
	::System::Threading::CancellationTokenSource* KDCFLCLPNJB; // 0x6F8
	::MoleMole::UIHollowChessboard3DModelController_CanvasRTHandler* HMFEPHDIMMH; // 0x700
	::System::String* EBKNFCBHDBA; // 0x708
	::MoleMole::Config::ConfigHollowChessboard* INJMFJHCBNE; // 0x710
	::MoleMole::Config::ChessboardSwitchEffect* ADABNHBFPFA; // 0x718
	::PBAJAFPPBLN* AEMDDJLBKPE; // 0x720
	::FNCAJPKKGHO_PLMJJDLPDBM NGABGOIJMLI; // 0x728
	::System::Int32 DOFNFFHANGH; // 0x72C
	::System::Int32 KDCFKDDOIOA; // 0x730
	::System::Single ILMPDKCNEBK; // 0x734
	::System::Int32 OKMOGJMNEMB; // 0x738
	::System::Single PCDFPGCPPDG; // 0x73C
	::IILBFCPJOPK BGMPMIDAIBI; // 0x740
	::JLJNPELMKHG EOMBCDHHBFE; // 0x744
	::UnityEngine::Color JFIMNGMIHGL; // 0x748
	::System::Boolean FKCIGAPFNMN; // 0x758
	::System::Boolean CCILLLGPHEO; // 0x759
	::System::Boolean _LNNEPNCPOKI_k__BackingField; // 0x75A
	::System::Byte _padding0[0x1];
	::System::Single EPPKLNJIAIB; // 0x75C

	::System::Void _ctor(::BCBHPHHCEOC NPHEPEDKFIJ, ::HMOAHFBGMBO BHMEBAFIFEJ, ::MoleMole::HollowChessboard::HollowCell FMNFLIGLCLF, ::MoleMole::UIHollowChessboard3DModelController* KFEOKNKEDKC, ::FLIAIFKGEGI* GBPGCMJNHGC, ::JJILDAGCCCL* AGACBBAAONN)
	{
		return ((::System::Void(*)(::PVOID, ::BCBHPHHCEOC, ::HMOAHFBGMBO, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::UIHollowChessboard3DModelController*, ::FLIAIFKGEGI*, ::JJILDAGCCCL*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO__CTOR_OFFSET))(this, NPHEPEDKFIJ, BHMEBAFIFEJ, FMNFLIGLCLF, KFEOKNKEDKC, GBPGCMJNHGC, AGACBBAAONN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNCAJPKKGHO__CCTOR_OFFSET))();
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void IJHMNIDNDKG(::ANMFFGFKDGJ* JGODICFHFOI, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IJHMNIDNDKG_OFFSET))(this, JGODICFHFOI, PLLKPHJAIAN);
	}

	::ANHBFAODIBF* KBBBNPJBIAM()
	{
		return ((::ANHBFAODIBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KBBBNPJBIAM_OFFSET))(this);
	}

	::ConfigTextureColor* KDCMBPDEJMI()
	{
		return ((::ConfigTextureColor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KDCMBPDEJMI_OFFSET))(this);
	}

	::System::Void EIIFBEFLADN(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HJFGHIKNAPK, ::System::Action* ODICOAMIMDA, ::System::Boolean KGMDEBGIBMH, ::System::Boolean OENFEIELPHN, ::MoleMole::HollowChessboard::GeometryHeightType BAJPJJCNNAL, ::System::Boolean CANAHHOMEPP, ::GFLKKJKLAAH* HCDPAIIMLJA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::System::Action*, ::System::Boolean, ::System::Boolean, ::MoleMole::HollowChessboard::GeometryHeightType, ::System::Boolean, ::GFLKKJKLAAH*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EIIFBEFLADN_OFFSET))(this, HJFGHIKNAPK, ODICOAMIMDA, KGMDEBGIBMH, OENFEIELPHN, BAJPJJCNNAL, CANAHHOMEPP, HCDPAIIMLJA, OBGNHPKGLKP);
	}

	::System::Collections::IEnumerator* PFIIONJJJHH(::MoleMole::Config::ConfigHollowChessboard_CameraShake* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_CameraShake*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PFIIONJJJHH_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA);
	}

	::System::Void LDOJBCFCKOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LDOJBCFCKOG_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void JJJFMCLKBCN(::System::Boolean BALGIHDMHBL, ::System::Boolean NPBOPAGAPEC, ::System::Boolean JOAIEAEJGGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JJJFMCLKBCN_OFFSET))(this, BALGIHDMHBL, NPBOPAGAPEC, JOAIEAEJGGJ);
	}

	::System::Void BJAFBEAJGJD(::ANMFFGFKDGJ* JGODICFHFOI, ::BFHFCOMHLJL* JINNHNLDAJD)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*, ::BFHFCOMHLJL*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BJAFBEAJGJD_OFFSET))(this, JGODICFHFOI, JINNHNLDAJD);
	}

	::System::Void ANHLNNJOBDN(::UnityEngine::Vector3 JCENFCMOACH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ANHLNNJOBDN_OFFSET))(this, JCENFCMOACH);
	}

	::System::String* KBDIHBGAJFJ(::MoleMole::ScreenSwitchType CEPENBBIBEC)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::ScreenSwitchType))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KBDIHBGAJFJ_OFFSET))(this, CEPENBBIBEC);
	}

	::System::Boolean PCHPOCGOFIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PCHPOCGOFIP_OFFSET))(this);
	}

	::System::Void HKPNCHEJJBF(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HJFGHIKNAPK, ::System::Action* ODICOAMIMDA, ::System::Boolean CANAHHOMEPP, ::GFLKKJKLAAH* HCDPAIIMLJA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::System::Action*, ::System::Boolean, ::GFLKKJKLAAH*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HKPNCHEJJBF_OFFSET))(this, HJFGHIKNAPK, ODICOAMIMDA, CANAHHOMEPP, HCDPAIIMLJA, OBGNHPKGLKP);
	}

	::System::Void IDCOAEPJFLB(::System::String* JKCPBPLHCBD, ::System::Boolean HPJAJLJEOJL, ::System::Action* GDOAFFGNDBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IDCOAEPJFLB_OFFSET))(this, JKCPBPLHCBD, HPJAJLJEOJL, GDOAFFGNDBI);
	}

	::System::Boolean PNLPKBNHKCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PNLPKBNHKCA_OFFSET))(this);
	}

	::System::Boolean LMEEAPJKPNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LMEEAPJKPNK_OFFSET))(this);
	}

	::System::Void FMPKKKJHGKP(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FMPKKKJHGKP_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void OHMAKPPLKAF(::System::String* FKBFHPKBCKL, ::System::Boolean PLKLDCKINMA, ::System::Single DEDBKCBIGAK, ::System::Single GDKLHAKNCNO, ::System::Int32 DFJIFDEOKBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OHMAKPPLKAF_OFFSET))(this, FKBFHPKBCKL, PLKLDCKINMA, DEDBKCBIGAK, GDKLHAKNCNO, DFJIFDEOKBM);
	}

	::System::Void BNAGMDCANCL(::System::String* JKCPBPLHCBD, ::System::Action* BOENHEHLNDD, ::System::Single HNADDAHLIFJ, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BNAGMDCANCL_OFFSET))(this, JKCPBPLHCBD, BOENHEHLNDD, HNADDAHLIFJ, HPJAJLJEOJL);
	}

	::System::Void KKLFIGNDHFC(::ANMFFGFKDGJ* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KKLFIGNDHFC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void JFDMFNAFAKD(::UnityEngine::Vector3 JCENFCMOACH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JFDMFNAFAKD_OFFSET))(this, JCENFCMOACH);
	}

	::System::Boolean IOEFNPAKEOI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IOEFNPAKEOI_OFFSET))(this);
	}

	::System::Collections::IEnumerator* GIIMEEIKPFN(::MoleMole::Config::ConfigHollowChessboard_ChessPieceEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_ChessPieceEffect*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GIIMEEIKPFN_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, GKLKFKFMECH);
	}

	::System::Boolean EACJNHNBNNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EACJNHNBNNB_OFFSET))(this);
	}

	::System::Void GMDBPOCJDCC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GMDBPOCJDCC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void DFCAAPEJKAD(::MoleMole::UIHollowChessboard3DModelController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::UIHollowChessboard3DModelController*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DFCAAPEJKAD_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean OKHFNCNEBMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OKHFNCNEBMF_OFFSET))(this);
	}

	::System::Void FNABIFNLAGO(::System::Boolean NKBIEKNCPKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FNABIFNLAGO_OFFSET))(this, NKBIEKNCPKO);
	}

	::System::Boolean OHJPDHFELGO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OHJPDHFELGO_OFFSET))(this);
	}

	::System::Void GIALNOOGEEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GIALNOOGEEJ_OFFSET))(this);
	}

	::System::Void CFOEBABNACF(::MoleMole::Config::ConfigHollowChessboard_Flash* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_Flash*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CFOEBABNACF_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::FNCAJPKKGHO_KOGAMHFNFEK* EGAIHPLODIL()
	{
		return ((::FNCAJPKKGHO_KOGAMHFNFEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EGAIHPLODIL_OFFSET))(this);
	}

	::System::Collections::IEnumerator* JHHGFIKLJFB(::UnityEngine::AnimationCurve* GBKONIPINFH, ::System::Single HNADDAHLIFJ, ::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHHGFIKLJFB_OFFSET))(this, GBKONIPINFH, HNADDAHLIFJ, MGCHIPOCFEC, PLKLDCKINMA, CPEPAIMGIKF);
	}

	::System::Void FKILPILABMK(::MoleMole::Config::ConfigHollowChessboard_ChessPieceEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_ChessPieceEffect*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FKILPILABMK_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, GKLKFKFMECH);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HLFIANNEPJE_OFFSET))(this);
	}

	static ::MoleMole::UIHollowChessboard3DModelController* NAJAOFLMNEG()
	{
		return ((::MoleMole::UIHollowChessboard3DModelController*(*)())((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NAJAOFLMNEG_OFFSET))();
	}

	::System::Void JANNDKKEOIC(::System::Single PINOEPMCMDB, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JANNDKKEOIC_OFFSET))(this, PINOEPMCMDB, GBKFBFNDLCL);
	}

	::System::Boolean DAGEEPJBOFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DAGEEPJBOFC_OFFSET))(this);
	}

	::System::Void JNBFMJDBPEE_1(::MoleMole::UIWindowController* KALKEPJLGIN, ::MoleMole::Vector2Int PDIIDOHJIMB, ::AEHKLMCJGBI* ADNHMFIBNDJ, ::MoleMole::UIControllerContextBase* MKOEFMDBANC, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::Vector2Int, ::AEHKLMCJGBI*, ::MoleMole::UIControllerContextBase*, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JNBFMJDBPEE_1_OFFSET))(this, KALKEPJLGIN, PDIIDOHJIMB, ADNHMFIBNDJ, MKOEFMDBANC, BKDAIDCNHPH);
	}

	::System::Void OIJGMBIKCEN(::MoleMole::Config::ConfigHollowChessboard_CameraEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_CameraEffect*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OIJGMBIKCEN_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA);
	}

	::System::Void MOBJHDOHOME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_MOBJHDOHOME_OFFSET))(this);
	}

	::PBAJAFPPBLN* GKIDFPPMCBJ()
	{
		return ((::PBAJAFPPBLN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GKIDFPPMCBJ_OFFSET))(this);
	}

	::System::Void HBNKIOAKFFA(::MoleMole::Config::ConfigHollowChessboard_RiseOrSink* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_RiseOrSink*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HBNKIOAKFFA_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, GKLKFKFMECH);
	}

	::System::Void INKMDIEAHLB(::UnityEngine::Events::UnityAction* BGDEDANLMMP, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_INKMDIEAHLB_OFFSET))(this, BGDEDANLMMP, BKDAIDCNHPH);
	}

	::System::Void NBMFONJAMOP(::ANHBFAODIBF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ANHBFAODIBF*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBMFONJAMOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OLEKIAOHEBC(::System::Boolean KIICPDFNLLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OLEKIAOHEBC_OFFSET))(this, KIICPDFNLLD);
	}

	::System::Boolean AHEJPKGNALA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AHEJPKGNALA_OFFSET))(this);
	}

	::System::Void JDJINAANKCO(::MoleMole::Config::ConfigHollowChessboard_MoveXY* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_MoveXY*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JDJINAANKCO_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, GKLKFKFMECH);
	}

	::System::Boolean PMJJLJPIJFA(::System::Boolean GLCCJKGFMDI, ::System::Boolean KECPIAOGCHC, ::System::Boolean AKMCMNGBGKB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PMJJLJPIJFA_OFFSET))(this, GLCCJKGFMDI, KECPIAOGCHC, AKMCMNGBGKB);
	}

	::System::Boolean CIDNNMKONBD(::MoleMole::HollowChessboard::HollowCell KNIJMGMHKNA, ::MoleMole::HollowChessboard::HollowCell GPMPDIGCOMM, ::MoleMole::HollowChessboard::HollowCell MGCHIPOCFEC, ::MoleMole::HollowChessboard::HollowCell PLKLDCKINMA, ::System::Boolean AKMCMNGBGKB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CIDNNMKONBD_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, MGCHIPOCFEC, PLKLDCKINMA, AKMCMNGBGKB);
	}

	::System::Collections::IEnumerator* FMPIDBLLBKN(::MoleMole::Config::ConfigHollowChessboard_CameraEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_CameraEffect*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FMPIDBLLBKN_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA);
	}

	::System::Void ICAMIKBDBLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ICAMIKBDBLP_OFFSET))(this);
	}

	::System::Boolean ODHCKJBLPFK(::System::String* HFFFJCJHBML, ::System::Boolean GBKFBFNDLCL, ::System::Boolean HPJAJLJEOJL, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ODHCKJBLPFK_OFFSET))(this, HFFFJCJHBML, GBKFBFNDLCL, HPJAJLJEOJL, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	::System::Void PGOPFHBGHGO(::MoleMole::Vector2Int PDIIDOHJIMB, ::MoleMole::UIWindowController* KALKEPJLGIN, ::System::Int32 MENCPDJDDGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vector2Int, ::MoleMole::UIWindowController*, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PGOPFHBGHGO_OFFSET))(this, PDIIDOHJIMB, KALKEPJLGIN, MENCPDJDDGO);
	}

	::System::Void EPLIIKBIDFL(::System::Single CCDNJLMNDBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EPLIIKBIDFL_OFFSET))(this, CCDNJLMNDBE);
	}

	::System::Void DJIBHNEIPJK(::ANHBFAODIBF*& DPOMMOJJCCD, ::UnityEngine::AnimationCurve* GBKONIPINFH, ::System::Single HNADDAHLIFJ, ::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::ANHBFAODIBF*&, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DJIBHNEIPJK_OFFSET))(this, DPOMMOJJCCD, GBKONIPINFH, HNADDAHLIFJ, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void EDNIGGPMBOP(::System::UInt32 CMHENPLJNHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EDNIGGPMBOP_OFFSET))(this, CMHENPLJNHO);
	}

	::System::Boolean FJBFDLAOPOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FJBFDLAOPOE_OFFSET))(this);
	}

	::System::Single ANCEKCMILMH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ANCEKCMILMH_OFFSET))(this);
	}

	::System::Boolean AHGCGCAJGIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AHGCGCAJGIB_OFFSET))(this);
	}

	::System::Boolean OKIKGOAHAEK(::Share::GridDir JDCIMGLKAKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Share::GridDir))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OKIKGOAHAEK_OFFSET))(this, JDCIMGLKAKM);
	}

	::System::Boolean AAFCBDGDECJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AAFCBDGDECJ_OFFSET))(this);
	}

	::System::Boolean LCELMBAAIOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LCELMBAAIOD_OFFSET))(this);
	}

	::System::Boolean FCIEFMJALNA(::NEFMIDIPKPN_ILKFOHAIBGL EOFCJIOHOBJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NEFMIDIPKPN_ILKFOHAIBGL))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FCIEFMJALNA_OFFSET))(this, EOFCJIOHOBJ);
	}

	::System::Void JLFOJPGCILA(::MoleMole::Config::ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JLFOJPGCILA_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void JPEFCIIMJHF(::MoleMole::Config::ConfigHollowChessboard_Move* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_Move*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JPEFCIIMJHF_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void AAGPJDHFAKP(::UnityEngine::Events::UnityAction* BCJIABLOEBK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AAGPJDHFAKP_OFFSET))(this, BCJIABLOEBK);
	}

	::System::Void MDDCACINONH(::UnityEngine::Events::UnityAction* CAGGLBKLDPL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_MDDCACINONH_OFFSET))(this, CAGGLBKLDPL);
	}

	::System::Boolean GFFEBCAPEDJ(::PEAMAPPPFGP GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::PEAMAPPPFGP))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GFFEBCAPEDJ_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Collections::IEnumerator* GBALKOMAKOG(::MoleMole::Config::ConfigHollowChessboard_RiseOrSink* PJMHBMAEFJP, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HBJOMBHDEDL, ::System::Action* ODICOAMIMDA, ::System::Single GKLKFKFMECH)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_RiseOrSink*, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GBALKOMAKOG_OFFSET))(this, PJMHBMAEFJP, HBJOMBHDEDL, ODICOAMIMDA, GKLKFKFMECH);
	}

	::MoleMole::TextureSheetData* NPPJEOHFLBH(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::TextureSheetData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NPPJEOHFLBH_OFFSET))(this, GJAIDBBKNBF);
	}

	::JLJNPELMKHG NEDOGNGBJFA()
	{
		return ((::JLJNPELMKHG(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NEDOGNGBJFA_OFFSET))(this);
	}

	::PBAJAFPPBLN* NFBPBCJABEN()
	{
		return ((::PBAJAFPPBLN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NFBPBCJABEN_OFFSET))(this);
	}

	::System::Single MJNIMJNAHIO(::System::String* GJAIDBBKNBF, ::System::Action* BAEBIIDJHJJ, ::System::Action* NDPDLLHHOFE, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_MJNIMJNAHIO_OFFSET))(this, GJAIDBBKNBF, BAEBIIDJHJJ, NDPDLLHHOFE, CPEPAIMGIKF);
	}

	::System::Int32 KEMLDDJGNMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KEMLDDJGNMA_OFFSET))(this);
	}

	::System::Void EANCIGCNHOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EANCIGCNHOE_OFFSET))(this);
	}

	::System::Void DKKGCDMDLOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DKKGCDMDLOG_OFFSET))(this);
	}

	::System::Void IAOHCIIGLDP(::System::Single BICBCEGPMAC, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IAOHCIIGLDP_OFFSET))(this, BICBCEGPMAC, PLLKPHJAIAN);
	}

	::System::Boolean CMDJPPIOLLB(::System::String* PAIDCCGMFFD, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::MoleMole::IVideoPlayer*>* GBDLNHLFKEI, ::System::Action* NKHGPHCGNHM, ::System::Action* FOMKBNHKEKA, ::System::Boolean CLICNLOCEED, ::System::Int32 GNNCCKOBANL, ::System::String* AGCJANENIJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::IVideoPlayer*>*, ::System::Action*, ::System::Action*, ::System::Boolean, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CMDJPPIOLLB_OFFSET))(this, PAIDCCGMFFD, HPJAJLJEOJL, GBDLNHLFKEI, NKHGPHCGNHM, FOMKBNHKEKA, CLICNLOCEED, GNNCCKOBANL, AGCJANENIJI);
	}

	::System::Int32 ODNCJIIBHLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ODNCJIIBHLB_OFFSET))(this);
	}

	::System::Single EDFJPFNGMEA(::System::Single ENGEIHGGIGE, ::System::Single NOADCHPGKLC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EDFJPFNGMEA_OFFSET))(this, ENGEIHGGIGE, NOADCHPGKLC);
	}

	::System::UInt32 BKGMAAALBCG(::KNBNMIJKGJA* FAKOBNJCFFK)
	{
		return ((::System::UInt32(*)(::PVOID, ::KNBNMIJKGJA*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BKGMAAALBCG_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Boolean AMDFLNLHJGM(::ELELPCFDMLJ* FCHGCOHPANN, ::NEFMIDIPKPN_ILKFOHAIBGL EOFCJIOHOBJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELELPCFDMLJ*, ::NEFMIDIPKPN_ILKFOHAIBGL))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AMDFLNLHJGM_OFFSET))(this, FCHGCOHPANN, EOFCJIOHOBJ);
	}

	::System::Void NCIHDJBDABN(::FNCAJPKKGHO_PLMJJDLPDBM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO_PLMJJDLPDBM))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NCIHDJBDABN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CFIENDGPIDP(::System::Boolean ONFHHJELJBN, ::UnityEngine::Color GGDAMCNDCFL, ::UnityEngine::Texture2D* LPEIFBKOPAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Color, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CFIENDGPIDP_OFFSET))(this, ONFHHJELJBN, GGDAMCNDCFL, LPEIFBKOPAJ);
	}

	::System::Void LGEADHCLBEA(::MoleMole::Config::ConfigHollowChessboard_CameraShake* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_CameraShake*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LGEADHCLBEA_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA);
	}

	::System::Collections::IEnumerator* PEFKBDIIMDP(::System::Single NGOCPEOMMPJ, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PEFKBDIIMDP_OFFSET))(this, NGOCPEOMMPJ, EEGJLNBJNBI);
	}

	::System::Void JBJNGKOKEOE(::MoleMole::Config::ConfigHollowChessboard_PostEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_PostEffect*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JBJNGKOKEOE_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void BNAGMDCANCL_1(::KNBNMIJKGJA* FAKOBNJCFFK, ::System::Action* GDOAFFGNDBI, ::System::Action* BOENHEHLNDD, ::System::Action* FOMKBNHKEKA, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::KNBNMIJKGJA*, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BNAGMDCANCL_1_OFFSET))(this, FAKOBNJCFFK, GDOAFFGNDBI, BOENHEHLNDD, FOMKBNHKEKA, HNADDAHLIFJ);
	}

	::System::Collections::IEnumerator* OHDDMNHHLFG(::MoleMole::Config::ConfigHollowChessboard_PostEffect* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_PostEffect*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OHDDMNHHLFG_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void GPEEEBJKFEE(::System::Boolean HPJAJLJEOJL, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GPEEEBJKFEE_OFFSET))(this, HPJAJLJEOJL, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	::System::Boolean HCJNILLGNAA(::System::Boolean GLCCJKGFMDI, ::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HCJNILLGNAA_OFFSET))(this, GLCCJKGFMDI, KECPIAOGCHC);
	}

	::System::Boolean AIEICLPLDNN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AIEICLPLDNN_OFFSET))(this);
	}

	::System::Void ILFNMILGLBO(::ANHBFAODIBF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ANHBFAODIBF*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ILFNMILGLBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::UnityEngine::Color>* EEHIIENKOBE()
	{
		return ((::Il2CppArray<::UnityEngine::Color>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EEHIIENKOBE_OFFSET))(this);
	}

	::System::Void HAKFIKEBCFL(::MoleMole::ConfigAnimationCurveGroup* MDBANODFPJK, ::UnityEngine::Vector3 JCIPHFODLEC, ::UnityEngine::Vector3 PALHKPEHABB, ::System::Action_1<::MoleMole::UICameraAtom>* LDCFBJMJBOC, ::System::Single OEHEJJMOCKB, ::System::Action* BAEBIIDJHJJ, ::System::Action* BIADMGGCNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigAnimationCurveGroup*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::MoleMole::UICameraAtom>*, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HAKFIKEBCFL_OFFSET))(this, MDBANODFPJK, JCIPHFODLEC, PALHKPEHABB, LDCFBJMJBOC, OEHEJJMOCKB, BAEBIIDJHJJ, BIADMGGCNLA);
	}

	::UnityEngine::Color& ANKOCEKLECE()
	{
		return ((::UnityEngine::Color&(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ANKOCEKLECE_OFFSET))(this);
	}

	::MoleMole::TextureSheetData* IAONGMGMFPE(::KNBNMIJKGJA* FAKOBNJCFFK)
	{
		return ((::MoleMole::TextureSheetData*(*)(::PVOID, ::KNBNMIJKGJA*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IAONGMGMFPE_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Boolean DBGIEONEFBE(::ELELPCFDMLJ* FCHGCOHPANN, ::System::Boolean CMFPCHGJBBH)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELELPCFDMLJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DBGIEONEFBE_OFFSET))(this, FCHGCOHPANN, CMFPCHGJBBH);
	}

	::System::Void GGANNGDNFIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GGANNGDNFIC_OFFSET))(this);
	}

	::System::Void BEFOBCGNCNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BEFOBCGNCNB_OFFSET))(this);
	}

	::ANHBFAODIBF* IEGLIIHKEHH()
	{
		return ((::ANHBFAODIBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEGLIIHKEHH_OFFSET))(this);
	}

	::System::Void NMMMHOPGAOO(::UnityEngine::Vector2 GKDHHGPJKPG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NMMMHOPGAOO_OFFSET))(this, GKDHHGPJKPG);
	}

	::System::Boolean KMNFIHJDPKD(::Share::GridDir JDCIMGLKAKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Share::GridDir))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KMNFIHJDPKD_OFFSET))(this, JDCIMGLKAKM);
	}

	::System::Boolean APMNCGFBHHC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_APMNCGFBHHC_OFFSET))(this);
	}

	::System::Void PFHIJPGKCOO(::System::Int32 GNKFPHNMFBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PFHIJPGKCOO_OFFSET))(this, GNKFPHNMFBG);
	}

	::System::Boolean EOIJIGKHEJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EOIJIGKHEJP_OFFSET))(this);
	}

	::PNPBBNICOEG* HEJOJPEJBGG()
	{
		return ((::PNPBBNICOEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HEJOJPEJBGG_OFFSET))(this);
	}

	::FNCAJPKKGHO_PLMJJDLPDBM PPPAMGILKDK()
	{
		return ((::FNCAJPKKGHO_PLMJJDLPDBM(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PPPAMGILKDK_OFFSET))(this);
	}

	::UnityEngine::Color PODOIDBKEAF()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PODOIDBKEAF_OFFSET))(this);
	}

	::System::Void DIECLCOOLNP(::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DIECLCOOLNP_OFFSET))(this, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Boolean LPOAOOFCEIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LPOAOOFCEIN_OFFSET))(this);
	}

	::System::Void PEALMBJHIBP(::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PEALMBJHIBP_OFFSET))(this, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Void KELGDPGCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_KELGDPGCCNL_OFFSET))(this);
	}

	::System::Void ADFPNCELECC(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ADFPNCELECC_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Int32 AHDCCJHNNPD(::System::Int32 NAGPJLJPCJL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AHDCCJHNNPD_OFFSET))(this, NAGPJLJPCJL);
	}

	::System::Single PDDJBNPOKDN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PDDJBNPOKDN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask PEGIJHADBIB(::MoleMole::IVideoPlayer* GGDGPHEOMPC, ::System::Action* AJICOLNMHCO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PEGIJHADBIB_OFFSET))(this, GGDGPHEOMPC, AJICOLNMHCO);
	}

	::System::Void BFGALJLGDPM(::MoleMole::Config::ConfigHollowChessboard_Rotate* PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_Rotate*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BFGALJLGDPM_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Single GBEFAGAJCEL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GBEFAGAJCEL_OFFSET))(this);
	}

	::System::Boolean BNAGMDCANCL_2(::System::Single LCMEEOLHOKG, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BNAGMDCANCL_2_OFFSET))(this, LCMEEOLHOKG, ODICOAMIMDA);
	}

	::System::Void LMFKJAMELJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_LMFKJAMELJH_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell CLGAGPLENBP()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CLGAGPLENBP_OFFSET))(this);
	}

	::System::Void FFJGEGFOCPM(::MoleMole::Config::ChessboardSwitchEffect* AENKGJDGGCL, ::UnityEngine::Events::UnityAction* PDAJIKKLCKF, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ChessboardSwitchEffect*, ::UnityEngine::Events::UnityAction*, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FFJGEGFOCPM_OFFSET))(this, AENKGJDGGCL, PDAJIKKLCKF, BKDAIDCNHPH);
	}

	::System::Void MCKOHNJAAPG(::System::Single NDDKOOIKODH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_MCKOHNJAAPG_OFFSET))(this, NDDKOOIKODH);
	}

	::System::Void DNCLOJAOIII(::System::Boolean CHLJNBDFAND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DNCLOJAOIII_OFFSET))(this, CHLJNBDFAND);
	}

	::System::Boolean GBCLDMLFPFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GBCLDMLFPFP_OFFSET))(this);
	}

	::System::Void NBMPEGFDEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBMPEGFDEEP_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ABMDMOGGFPD(::MoleMole::Config::ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo PJMHBMAEFJP, ::System::Action* ODICOAMIMDA, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABMDMOGGFPD_OFFSET))(this, PJMHBMAEFJP, ODICOAMIMDA, OBGNHPKGLKP);
	}

	::System::Boolean FMCFPKPPEBL(::System::String* PAIDCCGMFFD, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::MoleMole::IVideoPlayer*>* BBGKAEHLPID, ::System::Action* NKHGPHCGNHM, ::System::Action* FOMKBNHKEKA, ::System::Boolean CLICNLOCEED, ::System::String* AGCJANENIJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::IVideoPlayer*>*, ::System::Action*, ::System::Action*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FMCFPKPPEBL_OFFSET))(this, PAIDCCGMFFD, HPJAJLJEOJL, BBGKAEHLPID, NKHGPHCGNHM, FOMKBNHKEKA, CLICNLOCEED, AGCJANENIJI);
	}

	::System::Void FGOOGIAGBKP(::System::Single OJNAHPMGFHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FGOOGIAGBKP_OFFSET))(this, OJNAHPMGFHI);
	}

	::System::Void POBDNBBLMDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_POBDNBBLMDD_OFFSET))(this);
	}

	::System::Void GBHHDBPMFJD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GBHHDBPMFJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GIBIOIPFHBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GIBIOIPFHBJ_OFFSET))(this);
	}

	::System::Int32 PHBPFJJBNFH(::System::Int32 CFIBNDBGGPI, ::System::Boolean HOHIDFAENDM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PHBPFJJBNFH_OFFSET))(this, CFIBNDBGGPI, HOHIDFAENDM);
	}

	::System::UInt32 BKGMAAALBCG_1(::System::Int32 GHENKGOHILD, ::System::Boolean GOKMOJMJHNN, ::System::Boolean BJPPFPHEJFG, ::System::Boolean LEEMFKAPGBJ, ::System::String* PMENIDDAJFA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_BKGMAAALBCG_1_OFFSET))(this, GHENKGOHILD, GOKMOJMJHNN, BJPPFPHEJFG, LEEMFKAPGBJ, PMENIDDAJFA);
	}

	::System::Single EOAFFHICKFM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EOAFFHICKFM_OFFSET))(this);
	}

	::System::Void EMKHJJPPHGM(::System::Collections::Generic::List_1<::MoleMole::Config::ChessboardSwitchEffect*>* IDHJCLIKLDK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ChessboardSwitchEffect*>*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EMKHJJPPHGM_OFFSET))(this, IDHJCLIKLDK);
	}

	::System::Void DMOPBFDHKKK(::System::Nullable_1<::System::Single> AJMMKKKKIGL, ::FNCAJPKKGHO_AJBPICGHFEI& param_1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>, ::FNCAJPKKGHO_AJBPICGHFEI&))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_DMOPBFDHKKK_OFFSET))(this, AJMMKKKKIGL, param_1);
	}

	::System::Void GPBIMKGLIPD(::UnityEngine::Vector2 GKDHHGPJKPG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GPBIMKGLIPD_OFFSET))(this, GKDHHGPJKPG);
	}
};
