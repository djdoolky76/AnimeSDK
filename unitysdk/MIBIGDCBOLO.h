#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGACNDFBGJM.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class TelescopeCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }

#define MIBIGDCBOLO_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x127692F0)
#define MIBIGDCBOLO_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x1276A7A0)
#define MIBIGDCBOLO_BGKMCLHKLDP_OFFSET UNITYSDK_OFFSET(0x1276A910)
#define MIBIGDCBOLO_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x127694C0)
#define MIBIGDCBOLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12769410)
#define MIBIGDCBOLO_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x12769E50)
#define MIBIGDCBOLO_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x1276A670)
#define MIBIGDCBOLO_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x1276A3C0)
#define MIBIGDCBOLO_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x12769BE0)
#define MIBIGDCBOLO_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x12769A00)
#define MIBIGDCBOLO_POIKGDDNHMF_OFFSET UNITYSDK_OFFSET(0x12769820)
#define MIBIGDCBOLO__CTOR_OFFSET UNITYSDK_OFFSET(0x127690D0)

inline static constexpr unsigned int MIBIGDCBOLO_TypeDefinitionIndex = 66818;

class MIBIGDCBOLO : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x18
	::JGACNDFBGJM MPJEONIHIOM; // 0x20
	::System::Boolean KGPCDGILMKD; // 0xA0

	::System::Void _ctor(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::MoleMole::Cameras::TelescopeCameraConfig* HBJOMBHDEDL, ::System::Single LFKMPKGHPGF, ::System::Single HJLNHFFFOHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Cameras::TelescopeCameraConfig*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIBIGDCBOLO__CTOR_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, HBJOMBHDEDL, LFKMPKGHPGF, HJLNHFFFOHM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_DISPOSE_OFFSET))(this);
	}

	::System::Boolean BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	::PipelineCamera::WorldBasicCameraData POIKGDDNHMF(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> DNDEDPBHDOD)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_POIKGDDNHMF_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Boolean PIPHKLDPEFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_PIPHKLDPEFI_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single LFKMPKGHPGF, ::System::Single HJLNHFFFOHM, ::MoleMole::Cameras::TelescopeCameraConfig* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::MoleMole::Cameras::TelescopeCameraConfig*))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_ABINEGELPNO_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, LFKMPKGHPGF, HJLNHFFFOHM, HBJOMBHDEDL);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::MoleMole::Cameras::TelescopeCameraConfig*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Cameras::TelescopeCameraConfig*&))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, ALMCKCHJPOP, GPFCLIJHAMB, HBJOMBHDEDL);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single LFKMPKGHPGF, ::System::Single HJLNHFFFOHM, ::MoleMole::Cameras::TelescopeCameraConfig* HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::MoleMole::Cameras::TelescopeCameraConfig*))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_IFGFDLGLKOD_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, LFKMPKGHPGF, HJLNHFFFOHM, HBJOMBHDEDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_JJCHOBDAPPK_OFFSET))(this);
	}

	::System::Boolean AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Boolean BGKMCLHKLDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_BGKMCLHKLDP_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::MoleMole::Cameras::TelescopeCameraConfig* KGKPEAFMJNE, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Cameras::TelescopeCameraConfig*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_MDAKDILANJP_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, KGKPEAFMJNE, HCELEKDDMFA, AGDJNKMLKAK);
	}
};
