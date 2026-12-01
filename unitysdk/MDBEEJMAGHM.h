#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HCFLPIHBJJK.h"
#include "unitysdk/ONLCAOFPEGP.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Rect.h"

class AFCPNPCHAIF;
class CAOHIGJNEME;
class DLNKICHHINA;
class EICJCCFDDGP;
class EMKOOGNPMFI;
class FLIAIFKGEGI;
class GAHBEPNEHJH;
class GLAIJDCJCGO;
class HDLAMFBDBKE;
class LDIDDHDFDMH;
class MHKPOMEIBAE;
class ONACEAHOHAH;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole::Cameras { class VCameraCustomTargetGroup; }
namespace MoleMole::Cameras { class VCameraTargetGroup; }
namespace MoleMole::Config { class ConfigHollowCameraBounce; }
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }
namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace Share { class CVector2; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define MDBEEJMAGHM_AGGPLONJAAL_OFFSET UNITYSDK_OFFSET(0x11D78FB0)
#define MDBEEJMAGHM_ALLNKBFFJID_OFFSET UNITYSDK_OFFSET(0x11D786F0)
#define MDBEEJMAGHM_AOONICHCNBE_OFFSET UNITYSDK_OFFSET(0x11D72CD0)
#define MDBEEJMAGHM_APMINJPHHGD_OFFSET UNITYSDK_OFFSET(0x11D76790)
#define MDBEEJMAGHM_BALOJIPHKFP_OFFSET UNITYSDK_OFFSET(0x11D79BA0)
#define MDBEEJMAGHM_BDIFJPINAIJ_OFFSET UNITYSDK_OFFSET(0x11D6D050)
#define MDBEEJMAGHM_BGFAPKAMNIF_OFFSET UNITYSDK_OFFSET(0x11D730A0)
#define MDBEEJMAGHM_BHCPHICNPML_OFFSET UNITYSDK_OFFSET(0x11D73C00)
#define MDBEEJMAGHM_BKEDBBOFLFH_OFFSET UNITYSDK_OFFSET(0x11D6F570)
#define MDBEEJMAGHM_BPFBCIGDMCN_OFFSET UNITYSDK_OFFSET(0x11D7A870)
#define MDBEEJMAGHM_CCMACIMMGJC_OFFSET UNITYSDK_OFFSET(0x11D76810)
#define MDBEEJMAGHM_CGNDPEJCEDH_OFFSET UNITYSDK_OFFSET(0x11D6AC60)
#define MDBEEJMAGHM_CIBKCJDNDDB_OFFSET UNITYSDK_OFFSET(0x11D6BF00)
#define MDBEEJMAGHM_CJCFHPONFOB_OFFSET UNITYSDK_OFFSET(0x11D78040)
#define MDBEEJMAGHM_CKALCIDADLA_OFFSET UNITYSDK_OFFSET(0x11D6AE80)
#define MDBEEJMAGHM_DEBPLKOHLAL_OFFSET UNITYSDK_OFFSET(0x11D7A420)
#define MDBEEJMAGHM_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x11D6F6B0)
#define MDBEEJMAGHM_ECMMFPIFDEN_OFFSET UNITYSDK_OFFSET(0x11D72FC0)
#define MDBEEJMAGHM_EEJALPOMOCO_OFFSET UNITYSDK_OFFSET(0x11D6B1E0)
#define MDBEEJMAGHM_ELNNBPJAFOF_OFFSET UNITYSDK_OFFSET(0x11D75B60)
#define MDBEEJMAGHM_FCNOJMMGHCB_OFFSET UNITYSDK_OFFSET(0x11D79A80)
#define MDBEEJMAGHM_FGJPNFCBPLC_OFFSET UNITYSDK_OFFSET(0x11D760B0)
#define MDBEEJMAGHM_FHECPBEDMEL_OFFSET UNITYSDK_OFFSET(0x11D76760)
#define MDBEEJMAGHM_FLAFJPJJGKJ_OFFSET UNITYSDK_OFFSET(0x11D6BD20)
#define MDBEEJMAGHM_FLOLDMAAHAN_OFFSET UNITYSDK_OFFSET(0x11D7A430)
#define MDBEEJMAGHM_GBJPKNKGJCD_OFFSET UNITYSDK_OFFSET(0x11D6D170)
#define MDBEEJMAGHM_GCEBLFBMPCD_OFFSET UNITYSDK_OFFSET(0x11D6ACC0)
#define MDBEEJMAGHM_GEDPIKCNLHJ_OFFSET UNITYSDK_OFFSET(0x11D76770)
#define MDBEEJMAGHM_GFKOMIJAGOM_OFFSET UNITYSDK_OFFSET(0x11D797E0)
#define MDBEEJMAGHM_GFLLJJAIPLK_OFFSET UNITYSDK_OFFSET(0x11D71520)
#define MDBEEJMAGHM_GGEFGBPEHON_1_OFFSET UNITYSDK_OFFSET(0x11D79D30)
#define MDBEEJMAGHM_GGEFGBPEHON_OFFSET UNITYSDK_OFFSET(0x11D70630)
#define MDBEEJMAGHM_HBLPFPBGGDC_OFFSET UNITYSDK_OFFSET(0x11D7A300)
#define MDBEEJMAGHM_HJKGCIIENGE_OFFSET UNITYSDK_OFFSET(0x11D78D80)
#define MDBEEJMAGHM_HLJNBPFMHAP_OFFSET UNITYSDK_OFFSET(0x11D75090)
#define MDBEEJMAGHM_HOBGHHNIPDK_OFFSET UNITYSDK_OFFSET(0x11D79C30)
#define MDBEEJMAGHM_ICGGAHEBHEP_OFFSET UNITYSDK_OFFSET(0x11D7A2E0)
#define MDBEEJMAGHM_IEIAIOKJMBK_OFFSET UNITYSDK_OFFSET(0x11D69190)
#define MDBEEJMAGHM_IHKHBIPKAJG_OFFSET UNITYSDK_OFFSET(0x11D7A2F0)
#define MDBEEJMAGHM_IKELKHJFLFP_OFFSET UNITYSDK_OFFSET(0x11D78700)
#define MDBEEJMAGHM_JBNPJNEJNAD_OFFSET UNITYSDK_OFFSET(0x11D79520)
#define MDBEEJMAGHM_JHJBPBBLAHD_OFFSET UNITYSDK_OFFSET(0x11D6E710)
#define MDBEEJMAGHM_JKMIDEOLJIG_OFFSET UNITYSDK_OFFSET(0x11D7A940)
#define MDBEEJMAGHM_KAKGDLPOEON_OFFSET UNITYSDK_OFFSET(0x11D74310)
#define MDBEEJMAGHM_KJONECEBNEP_OFFSET UNITYSDK_OFFSET(0x11D7A390)
#define MDBEEJMAGHM_LCOLJGHAEIA_OFFSET UNITYSDK_OFFSET(0x11D7AB70)
#define MDBEEJMAGHM_LJMBNDMAIHB_OFFSET UNITYSDK_OFFSET(0x11D72930)
#define MDBEEJMAGHM_LNLPIHDEFPI_OFFSET UNITYSDK_OFFSET(0x11D7B9B0)
#define MDBEEJMAGHM_LPADINGLNDK_OFFSET UNITYSDK_OFFSET(0x11D70290)
#define MDBEEJMAGHM_MBOCOEAMIIK_OFFSET UNITYSDK_OFFSET(0x11D6BA10)
#define MDBEEJMAGHM_MDEDIMNONBC_OFFSET UNITYSDK_OFFSET(0x11D6A970)
#define MDBEEJMAGHM_MEDDIILONBA_OFFSET UNITYSDK_OFFSET(0x11D72CE0)
#define MDBEEJMAGHM_MEDEOPJLLAD_1_OFFSET UNITYSDK_OFFSET(0x11D78270)
#define MDBEEJMAGHM_MEDEOPJLLAD_OFFSET UNITYSDK_OFFSET(0x11D78110)
#define MDBEEJMAGHM_MEOALJJODOD_OFFSET UNITYSDK_OFFSET(0x11D6AFF0)
#define MDBEEJMAGHM_MGDCHPHLIDP_OFFSET UNITYSDK_OFFSET(0x11D6CEE0)
#define MDBEEJMAGHM_MHDEIBAMCHB_OFFSET UNITYSDK_OFFSET(0x11D6C950)
#define MDBEEJMAGHM_MHEHAAKJBDB_OFFSET UNITYSDK_OFFSET(0x11D77010)
#define MDBEEJMAGHM_MHMLJKFCKOK_OFFSET UNITYSDK_OFFSET(0x11D6AA00)
#define MDBEEJMAGHM_MNGBCMLJIDE_OFFSET UNITYSDK_OFFSET(0x11D73640)
#define MDBEEJMAGHM_MPPHLKAKLPD_OFFSET UNITYSDK_OFFSET(0x11D774C0)
#define MDBEEJMAGHM_NAGDOIBFDCL_OFFSET UNITYSDK_OFFSET(0x11D77F60)
#define MDBEEJMAGHM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x11D79530)
#define MDBEEJMAGHM_NDLNFBCIEJC_OFFSET UNITYSDK_OFFSET(0x11D6C650)
#define MDBEEJMAGHM_NFIBOLNHKOD_OFFSET UNITYSDK_OFFSET(0x11D6FF50)
#define MDBEEJMAGHM_NHHKLHNJCGJ_OFFSET UNITYSDK_OFFSET(0x11D76410)
#define MDBEEJMAGHM_NJBDOLGKDCO_OFFSET UNITYSDK_OFFSET(0x11D775C0)
#define MDBEEJMAGHM_NNJILKJNHFA_OFFSET UNITYSDK_OFFSET(0x11D6AAD0)
#define MDBEEJMAGHM_NNJJPIKAKHJ_OFFSET UNITYSDK_OFFSET(0x11D78EA0)
#define MDBEEJMAGHM_NNJNLIGLPGF_OFFSET UNITYSDK_OFFSET(0x11D6A5E0)
#define MDBEEJMAGHM_NNKCPKOIPNL_1_OFFSET UNITYSDK_OFFSET(0x11D75150)
#define MDBEEJMAGHM_NNKCPKOIPNL_OFFSET UNITYSDK_OFFSET(0x11D6F850)
#define MDBEEJMAGHM_NOFKDHMDCHL_OFFSET UNITYSDK_OFFSET(0x11D76780)
#define MDBEEJMAGHM_NPMMDJOGHJI_OFFSET UNITYSDK_OFFSET(0x11D77060)
#define MDBEEJMAGHM_OBPEMIHPDON_OFFSET UNITYSDK_OFFSET(0x11D7A3A0)
#define MDBEEJMAGHM_OFOJGFFHCFF_OFFSET UNITYSDK_OFFSET(0x11D70420)
#define MDBEEJMAGHM_OKKGDHMKDNK_OFFSET UNITYSDK_OFFSET(0x11D7A750)
#define MDBEEJMAGHM_ONDRAG_OFFSET UNITYSDK_OFFSET(0x11D694E0)
#define MDBEEJMAGHM_PIKFBIPKHAC_OFFSET UNITYSDK_OFFSET(0x11D7A880)
#define MDBEEJMAGHM_PJHLNLHENHD_OFFSET UNITYSDK_OFFSET(0x11D73CD0)
#define MDBEEJMAGHM_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x11D74B90)
#define MDBEEJMAGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x11D68630)

inline static constexpr unsigned int MDBEEJMAGHM_TypeDefinitionIndex = 41504;

class MDBEEJMAGHM : public ::System::Object
{
public:
	// static const ::System::Single FBLLPNDIFKN; // 0x0
	// static const ::System::Single CALDCGLOKEA; // 0x0
	// static const ::System::Single CMIOBAEOMME; // 0x0
	// static const ::System::Single KCCLKADMLON; // 0x0
	::MHKPOMEIBAE* EDIOCDBAAJA; // 0x10
	::UnityEngine::Camera* NOCPIPIJGJN; // 0x18
	::HDLAMFBDBKE* MNFFMILDOPH; // 0x20
	::MoleMole::UIHollowChessboard3DModelController* HGBLGHDLHOI; // 0x28
	::UnityEngine::GameObject* LOGCKAIEDHM; // 0x30
	::UnityEngine::Camera* PEPDLGCLLIL; // 0x38
	::EMKOOGNPMFI* CEJBOIHCCAG; // 0x40
	::Cinemachine::CameraState BAOFJNDGGCL; // 0x48
	::AFCPNPCHAIF* JEJKBHPLGMK; // 0x130
	::MoleMole::Cameras::VCameraTargetGroup* KIKLINHJHLN; // 0x138
	::MoleMole::Config::ConfigHollowChessboardCamera* JHGIBLBPCCG; // 0x140
	::System::Action_2<::System::Single, ::System::Single>* _NGOHFCNGAML_k__BackingField; // 0x148
	::DLNKICHHINA* PECCMEODANN; // 0x150
	::System::String* HFNCFJBNCBI; // 0x158
	::MoleMole::Cameras::VCameraCustomTargetGroup* FFCEMBKCBHE; // 0x160
	::MoleMole::Config::ConfigHollowCameraStretchV2* BNBOPPBDFDL; // 0x168
	::CAOHIGJNEME* LCAKFODFMAN; // 0x170
	::UnityEngine::GameObject* EANDHJBMEOK; // 0x178
	::GAHBEPNEHJH* IGNCEJPDKFA; // 0x180
	::UnityEngine::GameObject* ECLHCJEEKMM; // 0x188
	::System::Action* FOGOMEGGJAO; // 0x190
	::GLAIJDCJCGO* LLNDOONGGJH; // 0x198
	::EICJCCFDDGP* DAGLGNADCNF; // 0x1A0
	::LDIDDHDFDMH* OLOBCKKJCOJ; // 0x1A8
	::UnityEngine::Vector3 KKFBJIDIPPM; // 0x1B0
	::System::Nullable_1<::System::Single> CDCPBKPNNOB; // 0x1BC
	::UnityEngine::Vector3 PDIPGECPELD; // 0x1C4
	::System::Single CJEJLBHBEEE; // 0x1D0
	::System::Single _IFDLGMEHEFG_k__BackingField; // 0x1D4
	::System::Single OEDAEMGAMDB; // 0x1D8
	::UnityEngine::Vector2 EOAMLNBLGDG; // 0x1DC
	::Foundation::Coroutine::CoroutineHandle ODDOOPJFKNM; // 0x1E4
	::System::Boolean IJMHDNGKDJA; // 0x1E8
	::System::Boolean NHOIGDKOLPE; // 0x1E9
	::System::Boolean NEBDFFBFKGP; // 0x1EA
	::System::Boolean NDIFPKIKPMD; // 0x1EB
	::UnityEngine::Vector3 NEDPLMMBBOJ; // 0x1EC
	::UnityEngine::Vector3 EDJHKLPEOAJ; // 0x1F8
	::UnityEngine::Vector3 OEFHCHHCGAK; // 0x204
	::UnityEngine::Vector3 KKPJHFJOEDP; // 0x210
	::UnityEngine::Quaternion DALPOCLOEGG; // 0x21C
	::UnityEngine::Vector3 IKCIFFMEMFD; // 0x22C
	::System::Single NCEJEKCDANA; // 0x238
	::UnityEngine::Vector3 NILCPABAJMH; // 0x23C

	::System::Void _ctor(::UnityEngine::Camera* LPCGOFLANME, ::MoleMole::Config::ConfigHollowChessboardCamera* HBJOMBHDEDL, ::MoleMole::UIHollowChessboard3DModelController* DCFGPKLKLCF, ::UnityEngine::GameObject* FKGJLCNPKLA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::MoleMole::Config::ConfigHollowChessboardCamera*, ::MoleMole::UIHollowChessboard3DModelController*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM__CTOR_OFFSET))(this, LPCGOFLANME, HBJOMBHDEDL, DCFGPKLKLCF, FKGJLCNPKLA);
	}

	::System::Void OnDrag(::UnityEngine::Vector2 MNJCGLMKDBI, ::System::Single JHMCAIHMAPM, ::System::Single JOPNIKPGINA, ::UnityEngine::Vector2 IONBKLHGKHP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_ONDRAG_OFFSET))(this, MNJCGLMKDBI, JHMCAIHMAPM, JOPNIKPGINA, IONBKLHGKHP);
	}

	::UnityEngine::Vector3 NNJILKJNHFA(::System::Single ACKDLBPBNLJ, ::System::Single BKBNPKGODMN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NNJILKJNHFA_OFFSET))(this, ACKDLBPBNLJ, BKBNPKGODMN);
	}

	::System::Void CGNDPEJCEDH(::System::Int32 LAGLMGJEMLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_CGNDPEJCEDH_OFFSET))(this, LAGLMGJEMLA);
	}

	::System::Void GCEBLFBMPCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GCEBLFBMPCD_OFFSET))(this);
	}

	::System::Void CKALCIDADLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_CKALCIDADLA_OFFSET))(this);
	}

	::System::Single NNJNLIGLPGF(::UnityEngine::AnimationCurve* OMEHFGCDGIO, ::UnityEngine::Vector2 IONBKLHGKHP)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NNJNLIGLPGF_OFFSET))(this, OMEHFGCDGIO, IONBKLHGKHP);
	}

	::UnityEngine::Bounds EEJALPOMOCO(::ONACEAHOHAH* JCACBMCIHFB, ::UnityEngine::Vector3& LHCBBLIBCLL, ::UnityEngine::Quaternion LCJIGALCBIK)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::ONACEAHOHAH*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_EEJALPOMOCO_OFFSET))(this, JCACBMCIHFB, LHCBBLIBCLL, LCJIGALCBIK);
	}

	::System::Void MBOCOEAMIIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MBOCOEAMIIK_OFFSET))(this);
	}

	::System::Void CIBKCJDNDDB(::ONLCAOFPEGP IBCFHHIGMCB, ::System::String* FOKMJFFKKNH, ::System::Action* BAEBIIDJHJJ)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_CIBKCJDNDDB_OFFSET))(this, IBCFHHIGMCB, FOKMJFFKKNH, BAEBIIDJHJJ);
	}

	::UnityEngine::Vector3 MHDEIBAMCHB(::FLIAIFKGEGI* PCEIABGMBMD, ::MoleMole::UICameraAtom KNELFNMKCJM, ::MoleMole::Config::ConfigHollowCameraStretchV2* DNAMJJPOENH, ::UnityEngine::Vector3 CLLALBKJEJG, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> JLOLAOKNKPI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::FLIAIFKGEGI*, ::MoleMole::UICameraAtom, ::MoleMole::Config::ConfigHollowCameraStretchV2*, ::UnityEngine::Vector3, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MHDEIBAMCHB_OFFSET))(this, PCEIABGMBMD, KNELFNMKCJM, DNAMJJPOENH, CLLALBKJEJG, HGBFHCFFLEH, HAAEAAPCHLJ, JLOLAOKNKPI);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Single MHMLJKFCKOK(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single NPGIBAFLJDM, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MHMLJKFCKOK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, NPGIBAFLJDM, HILCHFMJCHO);
	}

	::System::Boolean NNKCPKOIPNL(::MoleMole::Config::ConfigHollowCameraStretchV2* HBJOMBHDEDL, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action* JGGLDJBCGCL, ::System::Boolean KGLHAEOOCJD, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Boolean FLEPODLBOCH, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> OAJHHEGNJAH, ::System::Boolean GMAEOHBPBPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraStretchV2*, ::UnityEngine::Vector3, ::System::Action*, ::System::Boolean, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Boolean, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NNKCPKOIPNL_OFFSET))(this, HBJOMBHDEDL, DPMGKOELAAK, JGGLDJBCGCL, KGLHAEOOCJD, HGBFHCFFLEH, HAAEAAPCHLJ, FLEPODLBOCH, OAJHHEGNJAH, GMAEOHBPBPO);
	}

	::System::Void OFOJGFFHCFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OFOJGFFHCFF_OFFSET))(this);
	}

	::System::Boolean GGEFGBPEHON(::ONLCAOFPEGP IBCFHHIGMCB, ::System::Action* OCFDHLKJMDD, ::System::Action* JGGLDJBCGCL, ::System::Nullable_1<::UnityEngine::Vector3> ACLNMGCKFCM, ::System::Boolean EKBGAODFIEK, ::System::Boolean GMAEOHBPBPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONLCAOFPEGP, ::System::Action*, ::System::Action*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GGEFGBPEHON_OFFSET))(this, IBCFHHIGMCB, OCFDHLKJMDD, JGGLDJBCGCL, ACLNMGCKFCM, EKBGAODFIEK, GMAEOHBPBPO);
	}

	::System::Void GFLLJJAIPLK(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action_1<::UnityEngine::Vector3>* OCFDHLKJMDD, ::System::Action* JGGLDJBCGCL, ::System::String* FOIBLACHCIB, ::System::Boolean DMEADCBFDJJ, ::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::System::Boolean> JBIINAIFMII, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> JLOLAOKNKPI, ::HCFLPIHBJJK HMHKGFKMIFB, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JFEGGMMNCIJ, ::ONLCAOFPEGP IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_1<::UnityEngine::Vector3>*, ::System::Action*, ::System::String*, ::System::Boolean, ::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::System::Boolean>, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>, ::HCFLPIHBJJK, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::ONLCAOFPEGP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GFLLJJAIPLK_OFFSET))(this, DPMGKOELAAK, OCFDHLKJMDD, JGGLDJBCGCL, FOIBLACHCIB, DMEADCBFDJJ, JBIINAIFMII, HGBFHCFFLEH, HAAEAAPCHLJ, JLOLAOKNKPI, HMHKGFKMIFB, JFEGGMMNCIJ, IBCFHHIGMCB);
	}

	::System::Void AOONICHCNBE(::System::Action_2<::System::Single, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AOONICHCNBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MEDDIILONBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MEDDIILONBA_OFFSET))(this);
	}

	::System::Void ECMMFPIFDEN(::System::Int32 LAGLMGJEMLA, ::System::Func_1<::UnityEngine::Vector3>* JIPKHPMGIKN, ::UnityEngine::Quaternion EHEIHNEKKPH, ::System::UInt32 PINOEPMCMDB, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Func_1<::UnityEngine::Vector3>*, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_ECMMFPIFDEN_OFFSET))(this, LAGLMGJEMLA, JIPKHPMGIKN, EHEIHNEKKPH, PINOEPMCMDB, GCLGPANBPLF);
	}

	::System::Void BGFAPKAMNIF(::UnityEngine::Vector3 JCBPLHFDFOF, ::System::Single BKEFHOEGMOI, ::System::Single JFNBEJNCKKM, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* FBEMPFIEGHH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BGFAPKAMNIF_OFFSET))(this, JCBPLHFDFOF, BKEFHOEGMOI, JFNBEJNCKKM, FBEMPFIEGHH);
	}

	::UnityEngine::Vector3 BKEDBBOFLFH(::ONACEAHOHAH* JCACBMCIHFB, ::System::Single MCCAAHECGJC, ::MoleMole::UICameraAtom& PDDHFLBKAFC, ::UnityEngine::Vector2 DNBEFDMMBND)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::ONACEAHOHAH*, ::System::Single, ::MoleMole::UICameraAtom&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BKEDBBOFLFH_OFFSET))(this, JCACBMCIHFB, MCCAAHECGJC, PDDHFLBKAFC, DNBEFDMMBND);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void HLJNBPFMHAP(::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HLJNBPFMHAP_OFFSET))(this, HIMMKKMFJGD);
	}

	::System::Boolean NNKCPKOIPNL_1(::ONLCAOFPEGP IBCFHHIGMCB, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action* JGGLDJBCGCL, ::System::String* FOIBLACHCIB, ::System::Boolean KGLHAEOOCJD, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Boolean FLEPODLBOCH, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> OAJHHEGNJAH, ::System::Boolean GMAEOHBPBPO, ::System::Boolean AGOAMGMFGHO, ::System::Action* PHMCDEFBEKB)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONLCAOFPEGP, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, ::System::Boolean, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Boolean, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NNKCPKOIPNL_1_OFFSET))(this, IBCFHHIGMCB, DPMGKOELAAK, JGGLDJBCGCL, FOIBLACHCIB, KGLHAEOOCJD, HGBFHCFFLEH, HAAEAAPCHLJ, FLEPODLBOCH, OAJHHEGNJAH, GMAEOHBPBPO, AGOAMGMFGHO, PHMCDEFBEKB);
	}

	::System::Void BHCPHICNPML(::UnityEngine::Vector2 FBJFBGNKAFH, ::UnityEngine::Vector3 JCBPLHFDFOF, ::System::Single BKEFHOEGMOI, ::System::Single JFNBEJNCKKM, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* FBEMPFIEGHH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BHCPHICNPML_OFFSET))(this, FBJFBGNKAFH, JCBPLHFDFOF, BKEFHOEGMOI, JFNBEJNCKKM, FBEMPFIEGHH);
	}

	::UnityEngine::Vector3 NFIBOLNHKOD(::UnityEngine::Vector3 DPMGKOELAAK, ::MoleMole::Config::ConfigHollowCameraStretchV2* HBJOMBHDEDL, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> JLOLAOKNKPI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Config::ConfigHollowCameraStretchV2*, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NFIBOLNHKOD_OFFSET))(this, DPMGKOELAAK, HBJOMBHDEDL, HGBFHCFFLEH, HAAEAAPCHLJ, JLOLAOKNKPI);
	}

	::System::Boolean FHECPBEDMEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_FHECPBEDMEL_OFFSET))(this);
	}

	::System::Void GEDPIKCNLHJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GEDPIKCNLHJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NOFKDHMDCHL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NOFKDHMDCHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UICameraAtom NDLNFBCIEJC()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NDLNFBCIEJC_OFFSET))(this);
	}

	::UnityEngine::Vector2 FLAFJPJJGKJ()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_FLAFJPJJGKJ_OFFSET))(this);
	}

	::System::Void APMINJPHHGD(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_APMINJPHHGD_OFFSET))(this, DPMGKOELAAK);
	}

	::Share::GridDir MDEDIMNONBC(::UnityEngine::Vector2 MNJCGLMKDBI)
	{
		return ((::Share::GridDir(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MDEDIMNONBC_OFFSET))(this, MNJCGLMKDBI);
	}

	::System::Void MHEHAAKJBDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MHEHAAKJBDB_OFFSET))(this);
	}

	::UnityEngine::Vector3 JHJBPBBLAHD(::FLIAIFKGEGI* PCEIABGMBMD, ::Share::CVector2* HAAEAAPCHLJ, ::System::Single MCCAAHECGJC, ::MoleMole::UICameraAtom& PDDHFLBKAFC, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> OAJHHEGNJAH, ::UnityEngine::Vector2 DNBEFDMMBND)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::FLIAIFKGEGI*, ::Share::CVector2*, ::System::Single, ::MoleMole::UICameraAtom&, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_JHJBPBBLAHD_OFFSET))(this, PCEIABGMBMD, HAAEAAPCHLJ, MCCAAHECGJC, PDDHFLBKAFC, OAJHHEGNJAH, DNBEFDMMBND);
	}

	::System::Void NPMMDJOGHJI(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Boolean BJCNIMFPMAP, ::System::Boolean IGKKLELJEPI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NPMMDJOGHJI_OFFSET))(this, DPMGKOELAAK, BJCNIMFPMAP, IGKKLELJEPI);
	}

	::System::Void NJBDOLGKDCO(::ONLCAOFPEGP IBCFHHIGMCB, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action* BEEHNAPDLJM, ::System::Boolean FOJBAJENGCD, ::System::Single GCFNHCLECEK, ::UnityEngine::AnimationCurve* PMCKBCNPIHH, ::System::Boolean KBHNIAJNHPK)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP, ::UnityEngine::Vector3, ::System::Action*, ::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NJBDOLGKDCO_OFFSET))(this, IBCFHHIGMCB, DPMGKOELAAK, BEEHNAPDLJM, FOJBAJENGCD, GCFNHCLECEK, PMCKBCNPIHH, KBHNIAJNHPK);
	}

	::System::Nullable_1<::UnityEngine::Vector3> LJMBNDMAIHB(::UnityEngine::Vector3 DPMGKOELAAK, ::System::String* FOIBLACHCIB, ::System::Boolean DMEADCBFDJJ, ::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::System::Boolean> JBIINAIFMII, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> JLOLAOKNKPI)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::UnityEngine::Vector3, ::System::String*, ::System::Boolean, ::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::System::Boolean>, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_LJMBNDMAIHB_OFFSET))(this, DPMGKOELAAK, FOIBLACHCIB, DMEADCBFDJJ, JBIINAIFMII, HGBFHCFFLEH, HAAEAAPCHLJ, JLOLAOKNKPI);
	}

	::UnityEngine::Rect NAGDOIBFDCL()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NAGDOIBFDCL_OFFSET))(this);
	}

	::System::Void CJCFHPONFOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_CJCFHPONFOB_OFFSET))(this);
	}

	::System::Void CCMACIMMGJC(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Boolean BJCNIMFPMAP, ::System::Boolean IGKKLELJEPI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_CCMACIMMGJC_OFFSET))(this, DPMGKOELAAK, BJCNIMFPMAP, IGKKLELJEPI);
	}

	::System::Void MEDEOPJLLAD(::System::String* GJAIDBBKNBF, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MEDEOPJLLAD_OFFSET))(this, GJAIDBBKNBF, ODICOAMIMDA);
	}

	::System::Boolean MEOALJJODOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MEOALJJODOD_OFFSET))(this);
	}

	::UnityEngine::Camera* ALLNKBFFJID()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_ALLNKBFFJID_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 MPPHLKAKLPD(::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector2 NGJIOPAHMNC, ::MoleMole::UICameraAtom BFNGOFFMKNL, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::MoleMole::UICameraAtom, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MPPHLKAKLPD_OFFSET))(DPMGKOELAAK, NGJIOPAHMNC, BFNGOFFMKNL, LPCGOFLANME);
	}

	::System::Void IKELKHJFLFP(::System::Single MELMGPHOEMK, ::System::Action* OEELCNEIGOH, ::System::Action* FCNLEICKJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IKELKHJFLFP_OFFSET))(this, MELMGPHOEMK, OEELCNEIGOH, FCNLEICKJJB);
	}

	static ::System::Boolean HJKGCIIENGE(::System::Single GKLKFKFMECH)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HJKGCIIENGE_OFFSET))(GKLKFKFMECH);
	}

	::UnityEngine::Vector3 GBJPKNKGJCD(::FLIAIFKGEGI* PCEIABGMBMD, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::System::Single MCCAAHECGJC, ::MoleMole::UICameraAtom& PDDHFLBKAFC, ::UnityEngine::Vector2 DNBEFDMMBND)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::FLIAIFKGEGI*, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::System::Single, ::MoleMole::UICameraAtom&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GBJPKNKGJCD_OFFSET))(this, PCEIABGMBMD, HGBFHCFFLEH, MCCAAHECGJC, PDDHFLBKAFC, DNBEFDMMBND);
	}

	::System::Void NNJJPIKAKHJ(::System::String* BCDCMBEGFOJ, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action* OCFDHLKJMDD, ::System::Action* JGGLDJBCGCL, ::System::Boolean GMAEOHBPBPO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NNJJPIKAKHJ_OFFSET))(this, BCDCMBEGFOJ, DPMGKOELAAK, OCFDHLKJMDD, JGGLDJBCGCL, GMAEOHBPBPO);
	}

	::System::Boolean JBNPJNEJNAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_JBNPJNEJNAD_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void GFKOMIJAGOM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GFKOMIJAGOM_OFFSET))(this, GJAIDBBKNBF);
	}

	::UnityEngine::Rect FCNOJMMGHCB(::UnityEngine::Rect FGOFNKLMJEL, ::System::Single KADGMIFIKEM, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_FCNOJMMGHCB_OFFSET))(this, FGOFNKLMJEL, KADGMIFIKEM, IJIFFMIGOEJ);
	}

	::System::Void ELNNBPJAFOF(::UnityEngine::Vector2 FBJFBGNKAFH, ::UnityEngine::Vector3 JCBPLHFDFOF, ::System::Single BKEFHOEGMOI, ::System::Single JFNBEJNCKKM, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* FBEMPFIEGHH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_ELNNBPJAFOF_OFFSET))(this, FBJFBGNKAFH, JCBPLHFDFOF, BKEFHOEGMOI, JFNBEJNCKKM, FBEMPFIEGHH);
	}

	::UnityEngine::Vector3 KAKGDLPOEON(::UnityEngine::Vector3 KKDFEDJJHDJ, ::System::Single MCCAAHECGJC, ::MoleMole::UICameraAtom& PDDHFLBKAFC, ::UnityEngine::Bounds& GCFIFPFDCEG, ::UnityEngine::Vector2 DNBEFDMMBND)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::UICameraAtom&, ::UnityEngine::Bounds&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_KAKGDLPOEON_OFFSET))(this, KKDFEDJJHDJ, MCCAAHECGJC, PDDHFLBKAFC, GCFIFPFDCEG, DNBEFDMMBND);
	}

	::System::Void GGEFGBPEHON_1(::ONLCAOFPEGP IBCFHHIGMCB, ::System::Action* OCFDHLKJMDD, ::System::Action* JGGLDJBCGCL, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector2 NGJIOPAHMNC)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP, ::System::Action*, ::System::Action*, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_GGEFGBPEHON_1_OFFSET))(this, IBCFHHIGMCB, OCFDHLKJMDD, JGGLDJBCGCL, DPMGKOELAAK, NGJIOPAHMNC);
	}

	::System::Single ICGGAHEBHEP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_ICGGAHEBHEP_OFFSET))(this);
	}

	::System::Boolean IHKHBIPKAJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IHKHBIPKAJG_OFFSET))(this);
	}

	::System::String* BDIFJPINAIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BDIFJPINAIJ_OFFSET))(this);
	}

	static ::System::Single MGDCHPHLIDP(::MoleMole::Config::ConfigHollowCameraStretchV2* DNAMJJPOENH)
	{
		return ((::System::Single(*)(::MoleMole::Config::ConfigHollowCameraStretchV2*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MGDCHPHLIDP_OFFSET))(DNAMJJPOENH);
	}

	::UnityEngine::Vector3 HOBGHHNIPDK(::UnityEngine::Vector3 BJINHELMBLL, ::UnityEngine::Rect JAEDOFELBFI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HOBGHHNIPDK_OFFSET))(this, BJINHELMBLL, JAEDOFELBFI);
	}

	::System::Single NHHKLHNJCGJ(::UnityEngine::Vector2 IONBKLHGKHP)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_NHHKLHNJCGJ_OFFSET))(this, IONBKLHGKHP);
	}

	::UnityEngine::Vector3 PJHLNLHENHD(::ONACEAHOHAH* JCACBMCIHFB, ::MoleMole::UICameraAtom& PDDHFLBKAFC, ::UnityEngine::Bounds& GCFIFPFDCEG)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::ONACEAHOHAH*, ::MoleMole::UICameraAtom&, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_PJHLNLHENHD_OFFSET))(this, JCACBMCIHFB, PDDHFLBKAFC, GCFIFPFDCEG);
	}

	::System::Void HBLPFPBGGDC(::System::Single PKFFCPMDIIM, ::System::Single OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HBLPFPBGGDC_OFFSET))(this, PKFFCPMDIIM, OIHIBNMFEMG);
	}

	::System::Action_2<::System::Single, ::System::Single>* KJONECEBNEP()
	{
		return ((::System::Action_2<::System::Single, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_KJONECEBNEP_OFFSET))(this);
	}

	::System::Void OBPEMIHPDON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OBPEMIHPDON_OFFSET))(this);
	}

	::UnityEngine::Camera* DEBPLKOHLAL()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_DEBPLKOHLAL_OFFSET))(this);
	}

	::System::Boolean MEDEOPJLLAD_1(::MoleMole::Config::ConfigHollowCameraShake* HBJOMBHDEDL, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MEDEOPJLLAD_1_OFFSET))(this, HBJOMBHDEDL, ODICOAMIMDA);
	}

	::System::Boolean FLOLDMAAHAN(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_FLOLDMAAHAN_OFFSET))(this, JOMFADIEDAC);
	}

	::System::Single BALOJIPHKFP(::System::Single PPMNMCFNBLK, ::UnityEngine::Vector2 CEJMLMAHEJF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BALOJIPHKFP_OFFSET))(this, PPMNMCFNBLK, CEJMLMAHEJF);
	}

	::System::Void OKKGDHMKDNK(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_OKKGDHMKDNK_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void BPFBCIGDMCN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_BPFBCIGDMCN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PIKFBIPKHAC(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Boolean BKDECJACPFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_PIKFBIPKHAC_OFFSET))(this, DPMGKOELAAK, BKDECJACPFO);
	}

	::System::Void MNGBCMLJIDE(::UnityEngine::Vector3 IDPJHFDNKFP, ::MoleMole::Config::ConfigHollowCameraBounce* HBJOMBHDEDL, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Config::ConfigHollowCameraBounce*, ::System::Action*))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_MNGBCMLJIDE_OFFSET))(this, IDPJHFDNKFP, HBJOMBHDEDL, ODICOAMIMDA);
	}

	::System::Void AGGPLONJAAL(::ONLCAOFPEGP IBCFHHIGMCB, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Action* JGGLDJBCGCL, ::System::String* FOIBLACHCIB, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> HGBFHCFFLEH, ::Share::CVector2* HAAEAAPCHLJ, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> OAJHHEGNJAH, ::System::Boolean KBHNIAJNHPK, ::System::Boolean GMAEOHBPBPO)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::Share::CVector2*, ::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell>, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AGGPLONJAAL_OFFSET))(this, IBCFHHIGMCB, DPMGKOELAAK, JGGLDJBCGCL, FOIBLACHCIB, HGBFHCFFLEH, HAAEAAPCHLJ, OAJHHEGNJAH, KBHNIAJNHPK, GMAEOHBPBPO);
	}

	::UnityEngine::Vector3 JKMIDEOLJIG(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Nullable_1<::System::Single> PCNADCNBOLI, ::System::Nullable_1<::System::Single> FNLGCHLNNBL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_JKMIDEOLJIG_OFFSET))(this, DPMGKOELAAK, PCNADCNBOLI, FNLGCHLNNBL);
	}

	::System::Void LCOLJGHAEIA(::ONLCAOFPEGP IBCFHHIGMCB, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Action* BAEBIIDJHJJ, ::System::Boolean FNOICCCGHAL, ::System::Nullable_1<::System::Single> PCNADCNBOLI)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Action*, ::System::Boolean, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_LCOLJGHAEIA_OFFSET))(this, IBCFHHIGMCB, DPMGKOELAAK, HNADDAHLIFJ, KGODOGFKCCK, BAEBIIDJHJJ, FNOICCCGHAL, PCNADCNBOLI);
	}

	::System::Void IEIAIOKJMBK(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_IEIAIOKJMBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FGJPNFCBPLC(::System::Boolean GNHAAEBJBED, ::FLIAIFKGEGI* FNDJFGOGKAO, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::FLIAIFKGEGI*, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_FGJPNFCBPLC_OFFSET))(this, GNHAAEBJBED, FNDJFGOGKAO, GCLGPANBPLF);
	}

	::System::Void LPADINGLNDK(::System::Int32 GHENKGOHILD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_LPADINGLNDK_OFFSET))(this, GHENKGOHILD);
	}

	::System::Void LNLPIHDEFPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_LNLPIHDEFPI_OFFSET))(this);
	}
};
