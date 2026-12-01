#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Cameras { class TopViewCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace UnityEngine { class AnimationCurve; }

#define CDJONNDEGFM_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x12C1CA80)
#define CDJONNDEGFM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x154376B0)
#define CDJONNDEGFM_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x12C1D4F0)
#define CDJONNDEGFM_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x12C1CB10)
#define CDJONNDEGFM_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x12C1D410)
#define CDJONNDEGFM_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x12C1CD80)
#define CDJONNDEGFM_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x15437750)
#define CDJONNDEGFM_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x12C1D950)
#define CDJONNDEGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x15437550)

inline static constexpr unsigned int CDJONNDEGFM_TypeDefinitionIndex = 81349;

class CDJONNDEGFM : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::MoleMole::Cameras::TopViewCameraConfig* DPHFAMAACBN; // 0x18
	::System::Boolean JOJMFLHPCOM; // 0x20
	::System::Boolean KGPCDGILMKD; // 0x21
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 LJKDLBKDEHO; // 0x24

	::System::Void _ctor(::MoleMole::Cameras::TopViewCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA, ::System::Boolean ADMCFFLKFBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::TopViewCameraConfig*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CDJONNDEGFM__CTOR_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA, ADMCFFLKFBN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_DISPOSE_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::TopViewCameraConfig* KGKPEAFMJNE, ::System::Boolean NCHPJPJJOCA, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::TopViewCameraConfig*, ::System::Boolean, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + CDJONNDEGFM_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, NCHPJPJJOCA, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::TopViewCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::TopViewCameraConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + CDJONNDEGFM_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + CDJONNDEGFM_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Boolean KKIFICLPEMG, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CDJONNDEGFM_JHNMLCGAAOE_OFFSET))(KKIFICLPEMG, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::TopViewCameraConfig*& HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::TopViewCameraConfig*&, ::System::Boolean))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::MoleMole::Cameras::TopViewCameraConfig*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::TopViewCameraConfig*&))((::PBYTE)hIl2Cpp + CDJONNDEGFM_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HBJOMBHDEDL);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDJONNDEGFM_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}
};
