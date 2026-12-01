#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CEEJNIOOJEJ;
class MKPBONFLAJL;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class OverrideConfigSideScrollingCamera; }
namespace MoleMole::Cameras { class SideScrollingCameraRuntimeParam; }
namespace MoleMole::Config { class ConfigSideScrollingCamera; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }

#define CCLJCLOLJKD_ABAACEAJGBL_OFFSET UNITYSDK_OFFSET(0x18368CB0)
#define CCLJCLOLJKD_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x183670A0)
#define CCLJCLOLJKD_BNBBOEFJMCE_OFFSET UNITYSDK_OFFSET(0x18369280)
#define CCLJCLOLJKD_CCEKBMGCMLF_OFFSET UNITYSDK_OFFSET(0x1836AE90)
#define CCLJCLOLJKD_CDKNENCPKOM_OFFSET UNITYSDK_OFFSET(0x18368260)
#define CCLJCLOLJKD_DBCHNMPNKLG_OFFSET UNITYSDK_OFFSET(0x18367030)
#define CCLJCLOLJKD_DDKBMNECDLG_OFFSET UNITYSDK_OFFSET(0x18369D30)
#define CCLJCLOLJKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18367110)
#define CCLJCLOLJKD_DNFJKJADNCC_OFFSET UNITYSDK_OFFSET(0x1836A890)
#define CCLJCLOLJKD_EDPMOFEJOEJ_OFFSET UNITYSDK_OFFSET(0x1836AF20)
#define CCLJCLOLJKD_EFKNEIKLMKH_OFFSET UNITYSDK_OFFSET(0x18369F10)
#define CCLJCLOLJKD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x183672B0)
#define CCLJCLOLJKD_GFMEENCKEJM_OFFSET UNITYSDK_OFFSET(0x18368D00)
#define CCLJCLOLJKD_HCJJIOLDHPJ_OFFSET UNITYSDK_OFFSET(0x1836AF80)
#define CCLJCLOLJKD_HGOCPIOLEDD_OFFSET UNITYSDK_OFFSET(0x183692F0)
#define CCLJCLOLJKD_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x18369520)
#define CCLJCLOLJKD_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x183682D0)
#define CCLJCLOLJKD_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x18368540)
#define CCLJCLOLJKD_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x1836AFF0)
#define CCLJCLOLJKD_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x183674D0)
#define CCLJCLOLJKD_KMGIMLIGBMB_OFFSET UNITYSDK_OFFSET(0x18368CF0)
#define CCLJCLOLJKD_LEJHLPEPAGI_OFFSET UNITYSDK_OFFSET(0x1836B000)
#define CCLJCLOLJKD_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x18369950)
#define CCLJCLOLJKD_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x183693A0)
#define CCLJCLOLJKD_MHNGLAPKGCN_OFFSET UNITYSDK_OFFSET(0x1836AE10)
#define CCLJCLOLJKD_OHNCNMEHFHK_OFFSET UNITYSDK_OFFSET(0x1836A350)
#define CCLJCLOLJKD_OOMKKDKJEIF_OFFSET UNITYSDK_OFFSET(0x1836A3C0)
#define CCLJCLOLJKD_PIMBNEBOLON_OFFSET UNITYSDK_OFFSET(0x1836ADC0)
#define CCLJCLOLJKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x183672A0)
#define CCLJCLOLJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x18366AC0)

inline static constexpr unsigned int CCLJCLOLJKD_TypeDefinitionIndex = 51934;

class CCLJCLOLJKD : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CCLJCLOLJKD_TypeDefinitionIndex)->GetStaticField(0x12340);
	}
	// static const ::CGALAPBFCOI PBMKLJKFIFC = 0x1; // 0x0
	::MoleMole::Cameras::OverrideConfigSideScrollingCamera* OCKKIGGHFLB; // 0x10
	::System::String* DEGFEPAIIAC; // 0x18
	::MKPBONFLAJL* JKCJBIGNIMB; // 0x20
	::MoleMole::Config::ConfigSideScrollingCamera* JHGIBLBPCCG; // 0x28
	::MoleMole::Cameras::SideScrollingCameraRuntimeParam* JFGCBHMODHH; // 0x30
	::MoleMole::EntityHandle MIEJDJNEENF; // 0x38
	::CEEJNIOOJEJ* JBOAIMLINOB; // 0x48
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x50
	::MoleMole::Cameras::CameraTrackBlending* BKDJODFKDCD; // 0x58
	::MoleMole::Cameras::CameraTrackBlending* AMHBJKCMILI; // 0x60
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x68
	::UnityEngine::Vector3 NFDNBOHOHPD; // 0x70
	::System::Single AJFMEAPMKKG; // 0x7C
	::UnityEngine::Vector3 IAJMLMAKOHE; // 0x80
	::UnityEngine::Vector3 HKPIIEMIPCL; // 0x8C
	::System::Single OMECINMIJBB; // 0x98
	::UnityEngine::Vector3 NMLKJIAAMJJ; // 0x9C
	::System::Single MNINLAPLOOK; // 0xA8
	::System::Single KICBIGMDEND; // 0xAC
	::System::Single LLMFKOEPHAH; // 0xB0
	::UnityEngine::Vector3 EJBMGBFCJEC; // 0xB4
	::System::Boolean KGPCDGILMKD; // 0xC0
	::System::Byte _padding0[0x3];
	::System::UInt32 JOFLPPAGJKJ; // 0xC4
	::UnityEngine::Vector3 FBCKDMLCANH; // 0xC8

	::System::Void _ctor(::MoleMole::Config::ConfigSideScrollingCamera*& HBJOMBHDEDL, ::MoleMole::Cameras::SideScrollingCameraRuntimeParam*& IBGFKNODODF, ::MoleMole::Cameras::OverrideConfigSideScrollingCamera*& KMDCEKGFMFL, ::System::String*& GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSideScrollingCamera*&, ::MoleMole::Cameras::SideScrollingCameraRuntimeParam*&, ::MoleMole::Cameras::OverrideConfigSideScrollingCamera*&, ::System::String*&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD__CTOR_OFFSET))(this, HBJOMBHDEDL, IBGFKNODODF, KMDCEKGFMFL, GDNBCIDDGGF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCLJCLOLJKD__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_DISPOSE_OFFSET))(this);
	}

	static ::CCLJCLOLJKD* FCMCFAJKCED(::MoleMole::Config::ConfigSideScrollingCamera*& HBJOMBHDEDL, ::MoleMole::Cameras::SideScrollingCameraRuntimeParam*& IBGFKNODODF, ::MoleMole::Cameras::OverrideConfigSideScrollingCamera*& KMDCEKGFMFL, ::System::String*& GDNBCIDDGGF)
	{
		return ((::CCLJCLOLJKD*(*)(::MoleMole::Config::ConfigSideScrollingCamera*&, ::MoleMole::Cameras::SideScrollingCameraRuntimeParam*&, ::MoleMole::Cameras::OverrideConfigSideScrollingCamera*&, ::System::String*&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, IBGFKNODODF, KMDCEKGFMFL, GDNBCIDDGGF);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_KIDBDHAJGGP_OFFSET))(this, KOBJPNJNKAA);
	}

	::System::Single DBCHNMPNKLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_DBCHNMPNKLG_OFFSET))(this);
	}

	::MoleMole::Cameras::CameraTrackBlending* CDKNENCPKOM()
	{
		return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_CDKNENCPKOM_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_ABINEGELPNO_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::MoleMole::Cameras::CameraTrackBlending* ABAACEAJGBL()
	{
		return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_ABAACEAJGBL_OFFSET))(this);
	}

	::MoleMole::Cameras::SideScrollingCameraRuntimeParam* KMGIMLIGBMB()
	{
		return ((::MoleMole::Cameras::SideScrollingCameraRuntimeParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_KMGIMLIGBMB_OFFSET))(this);
	}

	::System::Void GFMEENCKEJM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_GFMEENCKEJM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single BNBBOEFJMCE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_BNBBOEFJMCE_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* HGOCPIOLEDD()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_HGOCPIOLEDD_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void DDKBMNECDLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_DDKBMNECDLG_OFFSET))(this);
	}

	::System::Void EFKNEIKLMKH(::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector2& JNEBCFKKGFO, ::System::Boolean& NHFJDMBAFNP, ::System::Boolean& NEFGMECKCAB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector2&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_EFKNEIKLMKH_OFFSET))(this, HGPMHHLBDIO, JNEBCFKKGFO, NHFJDMBAFNP, NEFGMECKCAB);
	}

	::System::Single OHNCNMEHFHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_OHNCNMEHFHK_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DNFJKJADNCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_DNFJKJADNCC_OFFSET))(this);
	}

	::System::Void PIMBNEBOLON(::UnityEngine::Vector3& HGPMHHLBDIO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_PIMBNEBOLON_OFFSET))(this, HGPMHHLBDIO);
	}

	::UnityEngine::Vector3 OOMKKDKJEIF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_OOMKKDKJEIF_OFFSET))(this);
	}

	::System::Void CCEKBMGCMLF(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_CCEKBMGCMLF_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void EDPMOFEJOEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_EDPMOFEJOEJ_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::MoleMole::Cameras::CameraTrackBlending* HCJJIOLDHPJ()
	{
		return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_HCJJIOLDHPJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 MHNGLAPKGCN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_MHNGLAPKGCN_OFFSET))(this);
	}

	::System::String* JJMALLMIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_JJMALLMIOKE_OFFSET))(this);
	}

	::MoleMole::Cameras::CameraTrackBlending* LEJHLPEPAGI()
	{
		return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_LEJHLPEPAGI_OFFSET))(this);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CCLJCLOLJKD_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}
};
