#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJDFDAJOBII_BKFPLHCEGMD.h"
#include "unitysdk/BJDFDAJOBII_NPGPAGLLNHA.h"
#include "unitysdk/BJDFDAJOBII_OFDMLAJCEKE.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MoleMole/Cameras/CameraFollowCalcData.h"
#include "unitysdk/MoleMole/Cameras/CameraInfo.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Rect.h"

class AIKOPNFBLMK;
class EMPOELHPEJH;
class INHLPIDFAMA;
class LADJKHECIMO;
class NAPHCDFBBDP;
namespace MoleMole { class CameraDelayData; }
namespace MoleMole { class CameraDelayDatas; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole { class CameraModuleDirectionData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
template <typename T> class PKDCCDFNGAD_1;

#define BJDFDAJOBII_ABOCNHJIJMI_OFFSET UNITYSDK_OFFSET(0x177ABC50)
#define BJDFDAJOBII_ACKOOLJMEAK_OFFSET UNITYSDK_OFFSET(0x177A9670)
#define BJDFDAJOBII_AIPOAKHGDGA_OFFSET UNITYSDK_OFFSET(0x177A0E40)
#define BJDFDAJOBII_AJPCLHHDNBI_OFFSET UNITYSDK_OFFSET(0x177A1270)
#define BJDFDAJOBII_BABCDCGGDPP_OFFSET UNITYSDK_OFFSET(0x177ADBC0)
#define BJDFDAJOBII_BACELGDFLHA_OFFSET UNITYSDK_OFFSET(0x177AC7C0)
#define BJDFDAJOBII_BDBOAHIMINI_OFFSET UNITYSDK_OFFSET(0x177A53D0)
#define BJDFDAJOBII_BGJKAJFCLHJ_OFFSET UNITYSDK_OFFSET(0x177A1AC0)
#define BJDFDAJOBII_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x177ADB90)
#define BJDFDAJOBII_BJGCNFKIFNG_OFFSET UNITYSDK_OFFSET(0x177A2580)
#define BJDFDAJOBII_BLBLJGICEJH_OFFSET UNITYSDK_OFFSET(0x177A42B0)
#define BJDFDAJOBII_BPMPHIJFJAN_OFFSET UNITYSDK_OFFSET(0x177A0040)
#define BJDFDAJOBII_CAJGJBAGLCH_OFFSET UNITYSDK_OFFSET(0x177A9860)
#define BJDFDAJOBII_CGAHPCOGHAB_OFFSET UNITYSDK_OFFSET(0x177A69F0)
#define BJDFDAJOBII_CHHLMDEKGCL_OFFSET UNITYSDK_OFFSET(0x177A3080)
#define BJDFDAJOBII_CJKOIBMAFDO_OFFSET UNITYSDK_OFFSET(0x177A97B0)
#define BJDFDAJOBII_CJOKHCKHHMD_OFFSET UNITYSDK_OFFSET(0x177A8590)
#define BJDFDAJOBII_CKBPCJJIGFA_OFFSET UNITYSDK_OFFSET(0x177A9600)
#define BJDFDAJOBII_CNKNKGOFEII_OFFSET UNITYSDK_OFFSET(0x177A82A0)
#define BJDFDAJOBII_COFOENPHMEE_OFFSET UNITYSDK_OFFSET(0x177A3070)
#define BJDFDAJOBII_DCBNNEONBPE_OFFSET UNITYSDK_OFFSET(0x177A2140)
#define BJDFDAJOBII_DCOBEGKEPGC_OFFSET UNITYSDK_OFFSET(0x177ADEA0)
#define BJDFDAJOBII_DHFKIKPBOGB_OFFSET UNITYSDK_OFFSET(0x177A0FB0)
#define BJDFDAJOBII_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1779FF80)
#define BJDFDAJOBII_DOJADKFOLDB_OFFSET UNITYSDK_OFFSET(0x177A9AE0)
#define BJDFDAJOBII_EBEAFNGPHNA_OFFSET UNITYSDK_OFFSET(0x177A1B30)
#define BJDFDAJOBII_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x177A52A0)
#define BJDFDAJOBII_EJFHAHOEEJH_1_OFFSET UNITYSDK_OFFSET(0x177A96F0)
#define BJDFDAJOBII_EJFHAHOEEJH_OFFSET UNITYSDK_OFFSET(0x177A83F0)
#define BJDFDAJOBII_EMHJEFGPKGP_OFFSET UNITYSDK_OFFSET(0x177A52B0)
#define BJDFDAJOBII_EMMDEOOFEMP_OFFSET UNITYSDK_OFFSET(0x177A9BC0)
#define BJDFDAJOBII_FBODELGHMHF_OFFSET UNITYSDK_OFFSET(0x177A4DD0)
#define BJDFDAJOBII_FCNOJMMGHCB_OFFSET UNITYSDK_OFFSET(0x177A66F0)
#define BJDFDAJOBII_FDBIGCBNAGP_OFFSET UNITYSDK_OFFSET(0x177A9EC0)
#define BJDFDAJOBII_FFODNDAKLNO_OFFSET UNITYSDK_OFFSET(0x177A24C0)
#define BJDFDAJOBII_FGJHMGPDCIK_1_OFFSET UNITYSDK_OFFSET(0x177AD420)
#define BJDFDAJOBII_FGJHMGPDCIK_OFFSET UNITYSDK_OFFSET(0x177ABE20)
#define BJDFDAJOBII_FHLFIBDLMGI_OFFSET UNITYSDK_OFFSET(0x177A7580)
#define BJDFDAJOBII_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x177A9AF0)
#define BJDFDAJOBII_GAJIHCBOLEL_OFFSET UNITYSDK_OFFSET(0x177A04F0)
#define BJDFDAJOBII_GCJAKCNPLMF_OFFSET UNITYSDK_OFFSET(0x177A9E10)
#define BJDFDAJOBII_GGCFIDLDCBO_OFFSET UNITYSDK_OFFSET(0x177AD8B0)
#define BJDFDAJOBII_GJDCAHGGNII_OFFSET UNITYSDK_OFFSET(0x177A0ED0)
#define BJDFDAJOBII_GKIPPPAPIHJ_OFFSET UNITYSDK_OFFSET(0x177ACC60)
#define BJDFDAJOBII_HNLFAJCPIHF_OFFSET UNITYSDK_OFFSET(0x177A12F0)
#define BJDFDAJOBII_HOBGHHNIPDK_OFFSET UNITYSDK_OFFSET(0x177A99F0)
#define BJDFDAJOBII_HOIDDCBGOJF_OFFSET UNITYSDK_OFFSET(0x177A7B80)
#define BJDFDAJOBII_HPJIPEGGIMA_OFFSET UNITYSDK_OFFSET(0x177A39A0)
#define BJDFDAJOBII_ILOLGFNOPKB_OFFSET UNITYSDK_OFFSET(0x177ACB50)
#define BJDFDAJOBII_JALIHBAPJOB_OFFSET UNITYSDK_OFFSET(0x177AC7B0)
#define BJDFDAJOBII_JDHHCIDKAOD_OFFSET UNITYSDK_OFFSET(0x177A1A40)
#define BJDFDAJOBII_JEFBGHPKHFO_OFFSET UNITYSDK_OFFSET(0x177A9910)
#define BJDFDAJOBII_JFBEKCNMIJB_OFFSET UNITYSDK_OFFSET(0x177A27F0)
#define BJDFDAJOBII_JJENKDMMAIG_OFFSET UNITYSDK_OFFSET(0x1779FEC0)
#define BJDFDAJOBII_KAPEIHMEOOJ_OFFSET UNITYSDK_OFFSET(0x177A23D0)
#define BJDFDAJOBII_KFDMADIDFLO_OFFSET UNITYSDK_OFFSET(0x177A36D0)
#define BJDFDAJOBII_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x177ADB40)
#define BJDFDAJOBII_KJGPJPMPAPC_OFFSET UNITYSDK_OFFSET(0x177AA0F0)
#define BJDFDAJOBII_LFLCHDJLNFG_OFFSET UNITYSDK_OFFSET(0x177A3520)
#define BJDFDAJOBII_MAELOKCGHCK_OFFSET UNITYSDK_OFFSET(0x177A3930)
#define BJDFDAJOBII_MAGANIDHGHO_OFFSET UNITYSDK_OFFSET(0x177A20A0)
#define BJDFDAJOBII_MFCFAKBLKKJ_OFFSET UNITYSDK_OFFSET(0x177A1370)
#define BJDFDAJOBII_MHJLDHGOLFB_OFFSET UNITYSDK_OFFSET(0x177AD580)
#define BJDFDAJOBII_MNFABALAIKF_OFFSET UNITYSDK_OFFSET(0x177ADCD0)
#define BJDFDAJOBII_NAGDOIBFDCL_OFFSET UNITYSDK_OFFSET(0x177A9920)
#define BJDFDAJOBII_NGDPHJHBMLG_OFFSET UNITYSDK_OFFSET(0x177A75F0)
#define BJDFDAJOBII_NNFOBCLAIFK_OFFSET UNITYSDK_OFFSET(0x177A16C0)
#define BJDFDAJOBII_OACDKGIKPDM_OFFSET UNITYSDK_OFFSET(0x177A6800)
#define BJDFDAJOBII_ODMFGHNCCHJ_OFFSET UNITYSDK_OFFSET(0x177A6AE0)
#define BJDFDAJOBII_OFFLGOEDAHL_OFFSET UNITYSDK_OFFSET(0x177A0150)
#define BJDFDAJOBII_PHIPDPKBEDL_OFFSET UNITYSDK_OFFSET(0x177A74A0)
#define BJDFDAJOBII_PKLHHHAFKKA_OFFSET UNITYSDK_OFFSET(0x177ADBB0)
#define BJDFDAJOBII__CCTOR_OFFSET UNITYSDK_OFFSET(0x1779FEB0)
#define BJDFDAJOBII__CTOR_OFFSET UNITYSDK_OFFSET(0x1779F840)

inline static constexpr unsigned int BJDFDAJOBII_TypeDefinitionIndex = 83467;

class BJDFDAJOBII : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_LMMCPDJINMF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BJDFDAJOBII_TypeDefinitionIndex)->GetStaticField(0xD4B0);
	}
	// static const ::System::Single CMIOBAEOMME; // 0x0
	// static const ::System::Single NFCBLACDMAG; // 0x0
	// static const ::System::Single CFCADNKGGPK; // 0x0
	// static const ::System::Single NIIPJLPILOC; // 0x0
	// static const ::System::Single LOMDBIDNAJN; // 0x0
	// static const ::System::Single PIAFOAJOFDG; // 0x0
	// static const ::System::Single PFMDJNFMMGK; // 0x0
	// static const ::System::Single MAKCDJDIDHL; // 0x0
	// static const ::System::Single EABDMGOHLFE; // 0x0
	// static const ::System::Single EJAKIPCMIMK; // 0x0
	// static const ::System::Single NKHACALLCPJ; // 0x0
	// static const ::System::Int32 JINJEPECGME = 0x2; // 0x0
	// static const ::System::Single DPIEADHPMOC; // 0x0
	::INHLPIDFAMA* FPNNMAOLOJJ; // 0x10
	::Il2CppArray<::UnityEngine::Vector4>* PFDDPNBPEGJ; // 0x18
	::NAPHCDFBBDP* HMLONHKFIKM; // 0x20
	::Il2CppArray<::UnityEngine::Vector4>* EKLPINCNNOM; // 0x28
	::Cinemachine::CameraState FIKOKGDMNDC; // 0x30
	::LADJKHECIMO* DBALMIODAFD; // 0x118
	::NAPHCDFBBDP* FEEBEBPLENC; // 0x120
	::MoleMole::CameraDelayData* BDPJILMKBAA; // 0x128
	::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO; // 0x130
	::PKDCCDFNGAD_1<::System::Single>* HCEGHDLMOCD; // 0x138
	::EMPOELHPEJH* _BKKLJLFFNCB_k__BackingField; // 0x140
	::AIKOPNFBLMK* NDAGKKOFGHF; // 0x148
	::Il2CppArray<::UnityEngine::Vector4>* GFHGOPDOPLB; // 0x150
	::PKDCCDFNGAD_1<::System::Single>* EKFFPBEDGLH; // 0x158
	::MoleMole::CameraModuleDirectionData* FAMEAKAIDBL; // 0x160
	::Il2CppArray<::UnityEngine::Vector4>* POHGBLODCBM; // 0x168
	::INHLPIDFAMA* CCNOAGCHPEA; // 0x170
	::INHLPIDFAMA* FLIAECPENME; // 0x178
	::BJDFDAJOBII_BKFPLHCEGMD MOBGMNEFCBI; // 0x180
	::UnityEngine::Vector3 HNIBBLHBPMO; // 0x1A8
	::UnityEngine::Vector3 BHGNGHKHKHJ; // 0x1B4
	::System::Single LCMMBIJHCJO; // 0x1C0
	::UnityEngine::Quaternion ANBFAPPMOPO; // 0x1C4
	::UnityEngine::Vector3 LEONKNMNJHA; // 0x1D4
	::UnityEngine::Vector3 ALLLCJKBJJA; // 0x1E0
	::UnityEngine::Vector3 MIKOKNBFOMA; // 0x1EC
	::UnityEngine::Vector3 GHLAKLPPNJE; // 0x1F8
	::System::Single JPGAMDKDMKI; // 0x204
	::System::Single LKKKJPDKPHM; // 0x208
	::UnityEngine::Vector2 MOOOIMLGMFK; // 0x20C
	::System::Single LJLJNLFJDJF; // 0x214
	::UnityEngine::Vector3 AIKIFFLEALC; // 0x218
	::System::UInt32 DAOOIHJEOAI; // 0x224
	::UnityEngine::Vector3 IAPFHGHHMFJ; // 0x228
	::System::Boolean FEBBGBCNPCL; // 0x234
	::System::Boolean CPCOMPPGFNN; // 0x235
	::System::Byte ANGDCJOOALJ; // 0x236
	::System::Boolean IDAJEENAFPO; // 0x237
	::System::Single MADJGMCEHGG; // 0x238
	::UnityEngine::Vector3 EOGMIJKJHHJ; // 0x23C
	::UnityEngine::Vector3 BGMGFPLCOKN; // 0x248
	::System::Single JFBNBMNDLIK; // 0x254
	::UnityEngine::Vector2 IIPEDGMIJPO; // 0x258
	::BJDFDAJOBII_OFDMLAJCEKE NPHLHMHLGOP; // 0x260
	::UnityEngine::Vector3 MGBJNNEMGAO; // 0x2B0
	::UnityEngine::Vector3 BGEGAKLPDDK; // 0x2BC
	::System::Single PPCKOCCCBHB; // 0x2C8
	::UnityEngine::Vector3 LCPDOEKEGAF; // 0x2CC
	::BJDFDAJOBII_OFDMLAJCEKE MJIPHEIGLDC; // 0x2D8

	::System::Void _ctor(::LADJKHECIMO* FJMKJNLDGLJ, ::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LADJKHECIMO*, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + BJDFDAJOBII__CTOR_OFFSET))(this, FJMKJNLDGLJ, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJDFDAJOBII__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 JJENKDMMAIG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_JJENKDMMAIG_OFFSET))(this);
	}

	::System::Void BPMPHIJFJAN(::UnityEngine::Vector3 FLBLDMNCAFL, ::NOIFPFJDBIJ& JJPBNKFHNML, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::NOIFPFJDBIJ&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BPMPHIJFJAN_OFFSET))(this, FLBLDMNCAFL, JJPBNKFHNML, JIFKLPMPILA);
	}

	::UnityEngine::Vector3 AIPOAKHGDGA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_AIPOAKHGDGA_OFFSET))(this);
	}

	::UnityEngine::Quaternion GJDCAHGGNII(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_GJDCAHGGNII_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	::System::Void AJPCLHHDNBI(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BJDFDAJOBII_AJPCLHHDNBI_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Single HNLFAJCPIHF(::System::Single MMOLABFPEEN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_HNLFAJCPIHF_OFFSET))(MMOLABFPEEN, JIFKLPMPILA);
	}

	::System::Void MFCFAKBLKKJ(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BJDFDAJOBII_MFCFAKBLKKJ_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM);
	}

	::System::Single EBEAFNGPHNA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EBEAFNGPHNA_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::String* MAGANIDHGHO(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BJDFDAJOBII_MAGANIDHGHO_OFFSET))(HNKPIJBBEMN);
	}

	::MoleMole::CameraDelayData* DCBNNEONBPE(::MoleMole::CameraDelayDatas* BLMINBGOLFA, ::System::Single FMFNCMCILOL)
	{
		return ((::MoleMole::CameraDelayData*(*)(::PVOID, ::MoleMole::CameraDelayDatas*, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_DCBNNEONBPE_OFFSET))(this, BLMINBGOLFA, FMFNCMCILOL);
	}

	::UnityEngine::Rect KAPEIHMEOOJ()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_KAPEIHMEOOJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 BJGCNFKIFNG(::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BJGCNFKIFNG_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void COFOENPHMEE(::UnityEngine::Rect HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + BJDFDAJOBII_COFOENPHMEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CHHLMDEKGCL(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CHHLMDEKGCL_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void LFLCHDJLNFG(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_LFLCHDJLNFG_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	::System::Boolean KFDMADIDFLO(::UnityEngine::Rect& EHFMEBFEKIL, ::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Single GIAPJIJPLND)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_KFDMADIDFLO_OFFSET))(this, EHFMEBFEKIL, DLKFGBDLMKG, AEGJACPEOBI, GIAPJIJPLND);
	}

	::System::Void MAELOKCGHCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_MAELOKCGHCK_OFFSET))(this);
	}

	::System::Void HPJIPEGGIMA(::Cinemachine::CameraState& BAOFJNDGGCL, ::UnityEngine::Rect JAEDOFELBFI, ::UnityEngine::Vector3 IHNHGDPACHE, ::UnityEngine::Quaternion& ONEBFAHEODP, ::System::Single GIAPJIJPLND, ::System::Single PNFHGEGEKAN, ::System::Single JIFKLPMPILA, ::System::Boolean DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Quaternion&, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BJDFDAJOBII_HPJIPEGGIMA_OFFSET))(this, BAOFJNDGGCL, JAEDOFELBFI, IHNHGDPACHE, ONEBFAHEODP, GIAPJIJPLND, PNFHGEGEKAN, JIFKLPMPILA, DIPAMCOIFKL);
	}

	::UnityEngine::Quaternion NNFOBCLAIFK(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_NNFOBCLAIFK_OFFSET))(this, FLBLDMNCAFL);
	}

	::UnityEngine::Vector3 FBODELGHMHF(::UnityEngine::Vector3 DKBACPLJLDG, ::UnityEngine::Vector3 GGCPEFCNOAJ, ::UnityEngine::Vector3 JCFBMHKKABB, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 FIOBPFGBAEG, ::System::Single MKGFMOECJJN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FBODELGHMHF_OFFSET))(this, DKBACPLJLDG, GGCPEFCNOAJ, JCFBMHKKABB, AEGJACPEOBI, FIOBPFGBAEG, MKGFMOECJJN);
	}

	::System::Void EJACHFGHBPM(::Cinemachine::CameraState HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EMHJEFGPKGP(::System::Single MDJIBCJONCH, ::System::Boolean& JGBCKGIJDCM, ::System::Single& IGIJGBOPIPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean&, ::System::Single&))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EMHJEFGPKGP_OFFSET))(this, MDJIBCJONCH, JGBCKGIJDCM, IGIJGBOPIPN);
	}

	static ::System::Void BDBOAHIMINI(::BJDFDAJOBII*& FMCGPINOEPE, ::System::Single JIFKLPMPILA, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 BMPPDHGPLGE, ::UnityEngine::Vector3& MOPEMPFCPKJ, ::UnityEngine::Quaternion& FCIIENCHGJJ, ::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Vector3>& ACHGDAHHEME)
	{
		return ((::System::Void(*)(::BJDFDAJOBII*&, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Vector3>&))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BDBOAHIMINI_OFFSET))(FMCGPINOEPE, JIFKLPMPILA, AEGJACPEOBI, BMPPDHGPLGE, MOPEMPFCPKJ, FCIIENCHGJJ, ACHGDAHHEME);
	}

	static ::UnityEngine::Rect FCNOJMMGHCB(::UnityEngine::Rect FGOFNKLMJEL, ::System::Single KADGMIFIKEM, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FCNOJMMGHCB_OFFSET))(FGOFNKLMJEL, KADGMIFIKEM, IJIFFMIGOEJ);
	}

	::BJDFDAJOBII_NPGPAGLLNHA OACDKGIKPDM(::System::Single JIFKLPMPILA)
	{
		return ((::BJDFDAJOBII_NPGPAGLLNHA(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_OACDKGIKPDM_OFFSET))(this, JIFKLPMPILA);
	}

	::MoleMole::CameraModuleAvatarDataConfigExt* DLBDKJIEIIM()
	{
		return ((::MoleMole::CameraModuleAvatarDataConfigExt*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_DLBDKJIEIIM_OFFSET))(this);
	}

	::UnityEngine::Vector4 CGAHPCOGHAB(::UnityEngine::Vector4 KOFKKEJKDDI, ::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Single HIMMKKMFJGD, ::System::Single PKFFCPMDIIM)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CGAHPCOGHAB_OFFSET))(this, KOFKKEJKDDI, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD, PKFFCPMDIIM);
	}

	::System::Void ODMFGHNCCHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_ODMFGHNCCHJ_OFFSET))(this);
	}

	::UnityEngine::Vector2 PHIPDPKBEDL(::UnityEngine::Vector2 LFABLMPFFEC)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BJDFDAJOBII_PHIPDPKBEDL_OFFSET))(this, LFABLMPFFEC);
	}

	::System::Single FHLFIBDLMGI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FHLFIBDLMGI_OFFSET))(this);
	}

	::Cinemachine::CameraState OFFLGOEDAHL(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::Cinemachine::CameraState(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_OFFLGOEDAHL_OFFSET))(this, FLBLDMNCAFL);
	}

	::UnityEngine::Vector3 NGDPHJHBMLG(::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 FLBLDMNCAFL, ::UnityEngine::Vector3 IHNHGDPACHE, ::UnityEngine::Rect MPJLJNEAMBO, ::UnityEngine::Rect ACCGBBHIFKO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + BJDFDAJOBII_NGDPHJHBMLG_OFFSET))(this, BDEPHJPBNHJ, FLBLDMNCAFL, IHNHGDPACHE, MPJLJNEAMBO, ACCGBBHIFKO);
	}

	::UnityEngine::Vector3 CNKNKGOFEII()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CNKNKGOFEII_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 EJFHAHOEEJH(::UnityEngine::Vector3& BKCEHOMPEDP, ::UnityEngine::Vector3& MMOLABFPEEN, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EJFHAHOEEJH_OFFSET))(BKCEHOMPEDP, MMOLABFPEEN, JIFKLPMPILA);
	}

	::System::Void CJOKHCKHHMD(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CJOKHCKHHMD_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	::System::Void ACKOOLJMEAK(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BJDFDAJOBII_ACKOOLJMEAK_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Single EJFHAHOEEJH_1(::System::Single BKCEHOMPEDP, ::System::Single MMOLABFPEEN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EJFHAHOEEJH_1_OFFSET))(BKCEHOMPEDP, MMOLABFPEEN, JIFKLPMPILA);
	}

	::System::Single BLBLJGICEJH(::System::Single JIFKLPMPILA, ::System::Single ALBAHKEEOHE, ::System::Single PIGAACDKMMK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BLBLJGICEJH_OFFSET))(this, JIFKLPMPILA, ALBAHKEEOHE, PIGAACDKMMK);
	}

	::LADJKHECIMO* JEFBGHPKHFO()
	{
		return ((::LADJKHECIMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_JEFBGHPKHFO_OFFSET))(this);
	}

	::Cinemachine::CameraState HOIDDCBGOJF(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::Cinemachine::CameraState(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_HOIDDCBGOJF_OFFSET))(this, FLBLDMNCAFL);
	}

	::UnityEngine::Rect NAGDOIBFDCL()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_NAGDOIBFDCL_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 HOBGHHNIPDK(::UnityEngine::Vector3 BJINHELMBLL, ::UnityEngine::Rect JAEDOFELBFI)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + BJDFDAJOBII_HOBGHHNIPDK_OFFSET))(BJINHELMBLL, JAEDOFELBFI);
	}

	::EMPOELHPEJH* DOJADKFOLDB()
	{
		return ((::EMPOELHPEJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_DOJADKFOLDB_OFFSET))(this);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void EMMDEOOFEMP(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_EMMDEOOFEMP_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	::System::Void GCJAKCNPLMF(::MoleMole::Cameras::CameraInfo& KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraInfo&))((::PBYTE)hIl2Cpp + BJDFDAJOBII_GCJAKCNPLMF_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void FDBIGCBNAGP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FDBIGCBNAGP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void BGJKAJFCLHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BGJKAJFCLHJ_OFFSET))(this);
	}

	::System::Single FFODNDAKLNO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FFODNDAKLNO_OFFSET))(this);
	}

	::System::Void KJGPJPMPAPC(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_KJGPJPMPAPC_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	::UnityEngine::Quaternion ABOCNHJIJMI(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_ABOCNHJIJMI_OFFSET))(this, FLBLDMNCAFL);
	}

	static ::System::Single FGJHMGPDCIK(::Cinemachine::CameraState& EGBGDENPMCI, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::UnityEngine::Rect MPJLJNEAMBO, ::System::Single JIFKLPMPILA, ::System::Single& BMFAJBONACL)
	{
		return ((::System::Single(*)(::Cinemachine::CameraState&, ::MoleMole::Cameras::CameraDataAccessor*, ::UnityEngine::Rect, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FGJHMGPDCIK_OFFSET))(EGBGDENPMCI, PHHDCIKMJBO, MPJLJNEAMBO, JIFKLPMPILA, BMFAJBONACL);
	}

	::AIKOPNFBLMK* JALIHBAPJOB()
	{
		return ((::AIKOPNFBLMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_JALIHBAPJOB_OFFSET))(this);
	}

	::System::Single CKBPCJJIGFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CKBPCJJIGFA_OFFSET))(this);
	}

	::System::Void JFBEKCNMIJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_JFBEKCNMIJB_OFFSET))(this);
	}

	::System::Void BACELGDFLHA(::MoleMole::Cameras::CameraInfo& KDGLIEKCDJB, ::MoleMole::Cameras::CameraFollowCalcData& JCAHCKALMMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraInfo&, ::MoleMole::Cameras::CameraFollowCalcData&))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BACELGDFLHA_OFFSET))(this, KDGLIEKCDJB, JCAHCKALMMH);
	}

	::System::Void ILOLGFNOPKB(::System::String* GJAIDBBKNBF, ::System::Single HNKPIJBBEMN, ::System::UInt32 IBCFHHIGMCB, ::System::Single HNADDAHLIFJ, ::System::Func_1<::System::Single>* GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + BJDFDAJOBII_ILOLGFNOPKB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, IBCFHHIGMCB, HNADDAHLIFJ, GKLKFKFMECH);
	}

	::UnityEngine::Vector3 JDHHCIDKAOD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_JDHHCIDKAOD_OFFSET))(this);
	}

	::UnityEngine::Rect GKIPPPAPIHJ(::UnityEngine::Rect FGOFNKLMJEL, ::System::Single GIAPJIJPLND, ::System::Single PNFHGEGEKAN, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_GKIPPPAPIHJ_OFFSET))(this, FGOFNKLMJEL, GIAPJIJPLND, PNFHGEGEKAN, IJIFFMIGOEJ);
	}

	::System::Void FGJHMGPDCIK_1(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_FGJHMGPDCIK_1_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA);
	}

	static ::System::String* MHJLDHGOLFB(::UnityEngine::Rect HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::UnityEngine::Rect))((::PBYTE)hIl2Cpp + BJDFDAJOBII_MHJLDHGOLFB_OFFSET))(HNKPIJBBEMN);
	}

	::Cinemachine::CameraState GAJIHCBOLEL(::UnityEngine::Vector3 FLBLDMNCAFL, ::NOIFPFJDBIJ& JJPBNKFHNML, ::System::Single JIFKLPMPILA)
	{
		return ((::Cinemachine::CameraState(*)(::PVOID, ::UnityEngine::Vector3, ::NOIFPFJDBIJ&, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_GAJIHCBOLEL_OFFSET))(this, FLBLDMNCAFL, JJPBNKFHNML, JIFKLPMPILA);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + BJDFDAJOBII_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::Cinemachine::CameraState BGNLOPIMIJJ()
	{
		return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void PKLHHHAFKKA(::UnityEngine::Rect HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + BJDFDAJOBII_PKLHHHAFKKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DHFKIKPBOGB(::Cinemachine::CameraState& EGBGDENPMCI, ::System::Single JIFKLPMPILA, ::UnityEngine::Vector3 AEGJACPEOBI)
	{
		return ((::System::Single(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_DHFKIKPBOGB_OFFSET))(this, EGBGDENPMCI, JIFKLPMPILA, AEGJACPEOBI);
	}

	::UnityEngine::Vector3 GGCFIDLDCBO(::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_GGCFIDLDCBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void BABCDCGGDPP(::System::String* GJAIDBBKNBF, ::System::Single HNKPIJBBEMN, ::System::UInt32 IBCFHHIGMCB, ::System::Single HNADDAHLIFJ, ::System::Func_1<::System::Single>* GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + BJDFDAJOBII_BABCDCGGDPP_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, IBCFHHIGMCB, HNADDAHLIFJ, GKLKFKFMECH);
	}

	::UnityEngine::Quaternion MNFABALAIKF(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BJDFDAJOBII_MNFABALAIKF_OFFSET))(this, FLBLDMNCAFL);
	}

	::System::Single DCOBEGKEPGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDFDAJOBII_DCOBEGKEPGC_OFFSET))(this);
	}

	static ::System::Single CAJGJBAGLCH(::System::Single PAMNEEBFJIG)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CAJGJBAGLCH_OFFSET))(PAMNEEBFJIG);
	}

	::System::Void CJKOIBMAFDO(::System::Int32 OEPKJEENNNP, ::System::Single JPKBMIINHDH, ::System::Single GKLKFKFMECH, ::System::Single NOMFFLBNHGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_CJKOIBMAFDO_OFFSET))(this, OEPKJEENNNP, JPKBMIINHDH, GKLKFKFMECH, NOMFFLBNHGN);
	}
};
