#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }

#define LPACIPAOIOL_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1D590860)
#define LPACIPAOIOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D5908E0)
#define LPACIPAOIOL_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x1D590980)
#define LPACIPAOIOL_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1D591040)
#define LPACIPAOIOL_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x1D590DC0)
#define LPACIPAOIOL_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x1D591610)
#define LPACIPAOIOL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1D5907E0)
#define LPACIPAOIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D590630)

inline static constexpr unsigned int LPACIPAOIOL_TypeDefinitionIndex = 73763;

class LPACIPAOIOL : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* MLNOAMNADLM; // 0x10
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x18
	::UnityEngine::Vector3 KCMHMPCAGHD; // 0x20
	::UnityEngine::Quaternion JOOHLMGELBB; // 0x2C
	::System::Boolean KGPCDGILMKD; // 0x3C

	::System::Void _ctor(::MoleMole::Battle::Entity* CAFHGOLJMIB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LPACIPAOIOL__CTOR_OFFSET))(this, CAFHGOLJMIB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPACIPAOIOL_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Battle::Entity*& CAFHGOLJMIB)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + LPACIPAOIOL_IFGFDLGLKOD_OFFSET))(this, CAFHGOLJMIB);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + LPACIPAOIOL_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Void OCBKAGJIFII(::MoleMole::Battle::Entity* CAFHGOLJMIB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LPACIPAOIOL_OCBKAGJIFII_OFFSET))(this, CAFHGOLJMIB);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Battle::Entity* CAFHGOLJMIB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LPACIPAOIOL_ABINEGELPNO_OFFSET))(this, CAFHGOLJMIB);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::MoleMole::Battle::Entity*& CAFHGOLJMIB)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + LPACIPAOIOL_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, CAFHGOLJMIB);
	}

	::System::Void MDAKDILANJP(::MoleMole::Battle::Entity* CAFHGOLJMIB, ::System::Boolean NCHPJPJJOCA, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + LPACIPAOIOL_MDAKDILANJP_OFFSET))(this, CAFHGOLJMIB, NCHPJPJJOCA, HCELEKDDMFA, AGDJNKMLKAK);
	}
};
