#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFDHOJKOKMO_BNJGNDKLKDM.h"
#include "unitysdk/LFDHOJKOKMO_IBGEJENCOPB.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

class JFGNGOFFKLB;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole::Config { class SlideRopeCameraLockConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
template <typename T> class HLGDDPACMML_1;

#define LFDHOJKOKMO_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x180DA090)
#define LFDHOJKOKMO_CMAHLJCNOJE_OFFSET UNITYSDK_OFFSET(0x180D9420)
#define LFDHOJKOKMO_CPNOJAPMMPP_OFFSET UNITYSDK_OFFSET(0x180DA490)
#define LFDHOJKOKMO_DDDOAPCKLPP_OFFSET UNITYSDK_OFFSET(0x180DA560)
#define LFDHOJKOKMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x180D8A50)
#define LFDHOJKOKMO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x180D9360)
#define LFDHOJKOKMO_GIJKBGJAFCH_OFFSET UNITYSDK_OFFSET(0x180DA610)
#define LFDHOJKOKMO_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x180D99D0)
#define LFDHOJKOKMO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x180DA220)
#define LFDHOJKOKMO_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x180D8E20)
#define LFDHOJKOKMO_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x180DA520)
#define LFDHOJKOKMO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x180D8150)
#define LFDHOJKOKMO_LNLIJKJNKJP_OFFSET UNITYSDK_OFFSET(0x180D8B20)
#define LFDHOJKOKMO_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x180D9E00)
#define LFDHOJKOKMO_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x180DA100)
#define LFDHOJKOKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x180D7F40)

inline static constexpr unsigned int LFDHOJKOKMO_TypeDefinitionIndex = 44096;

class LFDHOJKOKMO : public ::System::Object
{
public:
	::HLGDDPACMML_1<::PipelineCamera::WorldBasicCameraData>* JCILOAKIMKA; // 0x10
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x18
	::Cinemachine::CinemachineVirtualCamera* PEPDLGCLLIL; // 0x20
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x28
	::JFGNGOFFKLB* HJNBCELLPCM; // 0x30
	::LFDHOJKOKMO_IBGEJENCOPB PCKGGOHFLAO; // 0x38
	::System::Single BHMAJEJCCMF; // 0x60
	::LFDHOJKOKMO_BNJGNDKLKDM PPPDDBIBGMO; // 0x64
	::System::Single MLOJNCFFDND; // 0x68
	::System::Boolean JOKAMPAPEIF; // 0x6C

	::System::Void _ctor(::MoleMole::Config::SlideRopeCameraLockConfig* GOPGFMPGLAA, ::JFGNGOFFKLB* FMFNCMCILOL, ::System::Single LAMEBIJKKPA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraLockConfig*, ::JFGNGOFFKLB*, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO__CTOR_OFFSET))(this, GOPGFMPGLAA, FMFNCMCILOL, LAMEBIJKKPA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_DISPOSE_OFFSET))(this);
	}

	::System::Void LNLIJKJNKJP(::System::Single CDPLECJMEOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_LNLIJKJNKJP_OFFSET))(this, CDPLECJMEOE);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}

	static ::LFDHOJKOKMO* FCMCFAJKCED(::MoleMole::Config::SlideRopeCameraLockConfig*& GOPGFMPGLAA, ::JFGNGOFFKLB*& FMFNCMCILOL, ::System::Single LAMEBIJKKPA)
	{
		return ((::LFDHOJKOKMO*(*)(::MoleMole::Config::SlideRopeCameraLockConfig*&, ::JFGNGOFFKLB*&, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_FCMCFAJKCED_OFFSET))(GOPGFMPGLAA, FMFNCMCILOL, LAMEBIJKKPA);
	}

	::System::Void CMAHLJCNOJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_CMAHLJCNOJE_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::SlideRopeCameraLockConfig* GOPGFMPGLAA, ::JFGNGOFFKLB* LIAKPCCGNHN, ::System::Single LAMEBIJKKPA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraLockConfig*, ::JFGNGOFFKLB*, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_KBMCCJFGBFI_OFFSET))(this, GOPGFMPGLAA, LIAKPCCGNHN, LAMEBIJKKPA);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Void CPNOJAPMMPP(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_CPNOJAPMMPP_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Boolean JMFGHNJPHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_JMFGHNJPHHL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_ABINEGELPNO_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* DDDOAPCKLPP()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_DDDOAPCKLPP_OFFSET))(this);
	}

	::System::Void GIJKBGJAFCH(::System::Single BBDMNCGNJMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_GIJKBGJAFCH_OFFSET))(this, BBDMNCGNJMI);
	}
};
