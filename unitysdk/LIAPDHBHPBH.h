#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/MPOBLPADOKC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LIAPDHBHPBH_FGJANKLKIJD;
class LIAPDHBHPBH_GMAPAHFFJFL;
class LIAPDHBHPBH_NPHJEKMPDJD;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Config { class PipelineCameraAvatarConfigData; }

#define LIAPDHBHPBH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15A08C30)
#define LIAPDHBHPBH_COEELKINEBN_OFFSET UNITYSDK_OFFSET(0x15A08F80)
#define LIAPDHBHPBH_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x15A09710)
#define LIAPDHBHPBH_DPBGCMMKMHE_OFFSET UNITYSDK_OFFSET(0x15A08ED0)
#define LIAPDHBHPBH_EDPJLBLCPMO_OFFSET UNITYSDK_OFFSET(0x15A097D0)
#define LIAPDHBHPBH_FDDHCIGKKAI_OFFSET UNITYSDK_OFFSET(0x15A09690)
#define LIAPDHBHPBH_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x15A08C70)
#define LIAPDHBHPBH_GGKNAAOAFNF_OFFSET UNITYSDK_OFFSET(0x15A09890)
#define LIAPDHBHPBH_GHKNHJDBDMA_OFFSET UNITYSDK_OFFSET(0x15A09080)
#define LIAPDHBHPBH_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x15A08AA0)
#define LIAPDHBHPBH_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x15A08A60)
#define LIAPDHBHPBH_IOMPJKMBDKM_OFFSET UNITYSDK_OFFSET(0x15A08BF0)
#define LIAPDHBHPBH_JIIODJPOEGF_OFFSET UNITYSDK_OFFSET(0x15A09230)
#define LIAPDHBHPBH_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x15A08AE0)
#define LIAPDHBHPBH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15A08A00)
#define LIAPDHBHPBH_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x15A08DC0)
#define LIAPDHBHPBH_KMMLPKMNDGE_OFFSET UNITYSDK_OFFSET(0x15A08E50)
#define LIAPDHBHPBH_LGPOFIBBPLF_OFFSET UNITYSDK_OFFSET(0x15A092F0)
#define LIAPDHBHPBH_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x15A089F0)
#define LIAPDHBHPBH_LKINDLJGOMH_OFFSET UNITYSDK_OFFSET(0x15A08BA0)
#define LIAPDHBHPBH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15A08B40)
#define LIAPDHBHPBH_MFCFAKBLKKJ_OFFSET UNITYSDK_OFFSET(0x15A08CE0)
#define LIAPDHBHPBH_MFGGKFEIHJG_OFFSET UNITYSDK_OFFSET(0x15A09130)
#define LIAPDHBHPBH_MONLLMCDGMP_OFFSET UNITYSDK_OFFSET(0x15A08D50)
#define LIAPDHBHPBH_PBAMPMHIFKD_OFFSET UNITYSDK_OFFSET(0x15A08E10)
#define LIAPDHBHPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A092E0)

inline static constexpr unsigned int LIAPDHBHPBH_TypeDefinitionIndex = 65957;

class LIAPDHBHPBH : public ::System::Object
{
public:
	::LIAPDHBHPBH_FGJANKLKIJD* GIMFCJLHKOH; // 0x10
	::LIAPDHBHPBH_GMAPAHFFJFL* CBDNNEPDHPB; // 0x18
	::LIAPDHBHPBH_NPHJEKMPDJD* OCEKJMEFHBP; // 0x20
	::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH; // 0x28
	::Cinemachine::CinemachineVirtualCameraBase* EHBOGJBEJPI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, PHHDCIKMJBO);
	}

	::System::Void IOMAPFCGKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_IOMAPFCGKHJ_OFFSET))(this);
	}

	::System::Boolean GMFCJJFOIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GMFCJJFOIMG_OFFSET))(this);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Void LKINDLJGOMH(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_LKINDLJGOMH_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Void IOMPJKMBDKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_IOMPJKMBDKM_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void MFCFAKBLKKJ(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_MFCFAKBLKKJ_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM);
	}

	::System::Void MONLLMCDGMP(::System::Single DJJMJEIALEK, ::System::Single HLMGDIMKOGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_MONLLMCDGMP_OFFSET))(this, DJJMJEIALEK, HLMGDIMKOGC);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void PBAMPMHIFKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_PBAMPMHIFKD_OFFSET))(this);
	}

	::System::Void KMMLPKMNDGE(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_KMMLPKMNDGE_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void DPBGCMMKMHE(::LIAPDHBHPBH_FGJANKLKIJD* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_FGJANKLKIJD*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_DPBGCMMKMHE_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void COEELKINEBN(::LIAPDHBHPBH_NPHJEKMPDJD* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_NPHJEKMPDJD*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_COEELKINEBN_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void GHKNHJDBDMA(::LIAPDHBHPBH_GMAPAHFFJFL* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_GMAPAHFFJFL*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GHKNHJDBDMA_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void MFGGKFEIHJG(::LIAPDHBHPBH_GMAPAHFFJFL* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_GMAPAHFFJFL*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_MFGGKFEIHJG_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void JIIODJPOEGF(::LIAPDHBHPBH_GMAPAHFFJFL* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_GMAPAHFFJFL*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_JIIODJPOEGF_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void LGPOFIBBPLF(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_LGPOFIBBPLF_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void FDDHCIGKKAI(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_FDDHCIGKKAI_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::MoleMole::CameraModuleAvatarDataConfigExt* DLBDKJIEIIM()
	{
		return ((::MoleMole::CameraModuleAvatarDataConfigExt*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_DLBDKJIEIIM_OFFSET))(this);
	}

	::MoleMole::Config::PipelineCameraAvatarConfigData* EDPJLBLCPMO()
	{
		return ((::MoleMole::Config::PipelineCameraAvatarConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_EDPJLBLCPMO_OFFSET))(this);
	}

	::System::Void GGKNAAOAFNF(::LIAPDHBHPBH_FGJANKLKIJD* MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH_FGJANKLKIJD*))((::PBYTE)hIl2Cpp + LIAPDHBHPBH_GGKNAAOAFNF_OFFSET))(this, MHPFMEMMLOO);
	}
};
