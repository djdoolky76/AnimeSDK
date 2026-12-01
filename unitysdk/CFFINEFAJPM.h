#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOLJOKMGFPJ.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace MoleMole::Vehicle { class VehicleTestCameraMono; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define CFFINEFAJPM_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x15ABBB70)
#define CFFINEFAJPM_CGGKGEPCMPF_OFFSET UNITYSDK_OFFSET(0x15ABC100)
#define CFFINEFAJPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15ABBBF0)
#define CFFINEFAJPM_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x15ABC6D0)
#define CFFINEFAJPM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15ABC1A0)
#define CFFINEFAJPM_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x15ABBCA0)
#define CFFINEFAJPM_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x15ABBF50)
#define CFFINEFAJPM_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x15ABC230)
#define CFFINEFAJPM_POIKGDDNHMF_OFFSET UNITYSDK_OFFSET(0x15ABC830)
#define CFFINEFAJPM__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABBA20)

inline static constexpr unsigned int CFFINEFAJPM_TypeDefinitionIndex = 40742;

class CFFINEFAJPM : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::JOLJOKMGFPJ MPJEONIHIOM; // 0x18
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x38
	::System::Boolean KGPCDGILMKD; // 0x40

	::System::Void _ctor(::MoleMole::Vehicle::VehicleTestCameraMono*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleTestCameraMono*&))((::PBYTE)hIl2Cpp + CFFINEFAJPM__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void CGGKGEPCMPF(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CFFINEFAJPM_CGGKGEPCMPF_OFFSET))(this, MPIKOMDCGHG);
	}

	static ::CFFINEFAJPM* FCMCFAJKCED(::MoleMole::Vehicle::VehicleTestCameraMono* HBJOMBHDEDL)
	{
		return ((::CFFINEFAJPM*(*)(::MoleMole::Vehicle::VehicleTestCameraMono*))((::PBYTE)hIl2Cpp + CFFINEFAJPM_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL);
	}

	::System::Void MHKELNKDHFN(::MoleMole::Vehicle::VehicleTestCameraMono*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleTestCameraMono*&))((::PBYTE)hIl2Cpp + CFFINEFAJPM_MHKELNKDHFN_OFFSET))(this, HBJOMBHDEDL);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_DPPPCMEKHBO_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + CFFINEFAJPM_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Vehicle::VehicleTestCameraMono* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Vehicle::VehicleTestCameraMono*))((::PBYTE)hIl2Cpp + CFFINEFAJPM_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
	}

	::PipelineCamera::WorldBasicCameraData POIKGDDNHMF()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM_POIKGDDNHMF_OFFSET))(this);
	}
};
