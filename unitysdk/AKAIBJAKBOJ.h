#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class VariableCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define AKAIBJAKBOJ_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x15B04610)
#define AKAIBJAKBOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B046A0)
#define AKAIBJAKBOJ_EDPMOFEJOEJ_OFFSET UNITYSDK_OFFSET(0x15B04AE0)
#define AKAIBJAKBOJ_EJDBLNCNPII_OFFSET UNITYSDK_OFFSET(0x15B04B00)
#define AKAIBJAKBOJ_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x15B05000)
#define AKAIBJAKBOJ_IGBJPLONOJB_1_OFFSET UNITYSDK_OFFSET(0x15B04840)
#define AKAIBJAKBOJ_IGBJPLONOJB_2_OFFSET UNITYSDK_OFFSET(0x15B04930)
#define AKAIBJAKBOJ_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x15B04740)
#define AKAIBJAKBOJ_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x15B04C20)
#define AKAIBJAKBOJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B04A20)
#define AKAIBJAKBOJ_OMAIJGMJNLM_OFFSET UNITYSDK_OFFSET(0x15B04AF0)
#define AKAIBJAKBOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B044A0)

inline static constexpr unsigned int AKAIBJAKBOJ_TypeDefinitionIndex = 39819;

class AKAIBJAKBOJ : public ::System::Object
{
public:
	// static const ::PipelineCamera::WorldBasicCameraDataDeltaFlag EHLCJBGDFON = 0x1003; // 0x0
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x18
	::System::Boolean LBKNNFFEBMH; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 NOAPAIPPCEL; // 0x24

	::System::Void _ctor(::MoleMole::Cameras::VariableCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA, ::System::Boolean ADMCFFLKFBN, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::VariableCameraConfig*, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ__CTOR_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA, ADMCFFLKFBN, IBCFHHIGMCB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_DISPOSE_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_IGBJPLONOJB_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_1(::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_IGBJPLONOJB_1_OFFSET))(this, KOOCEKNKGOL, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_2(::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* BKHPHOIMFML, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_IGBJPLONOJB_2_OFFSET))(this, BKHPHOIMFML, BJCKCDIOOCC);
	}

	::System::Void OCBKAGJIFII(::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_OCBKAGJIFII_OFFSET))(this, BJCKCDIOOCC);
	}

	::AKAIBJAKBOJ* EDPMOFEJOEJ(::System::Boolean KKIFICLPEMG)
	{
		return ((::AKAIBJAKBOJ*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_EDPMOFEJOEJ_OFFSET))(this, KKIFICLPEMG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::VariableCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::VariableCameraConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA);
	}

	::System::Boolean OMAIJGMJNLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_OMAIJGMJNLM_OFFSET))(this);
	}

	::System::Void EJDBLNCNPII(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_EJDBLNCNPII_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::VariableCameraConfig* KGKPEAFMJNE, ::System::Boolean FLCAMGAAKJD, ::PipelineCamera::CameraCommandSpawnSubModules*& CICKPLAIEDK, ::PipelineCamera::CameraCommandUnSpawnSubModules*& NELFMEABEPK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::VariableCameraConfig*, ::System::Boolean, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, FLCAMGAAKJD, CICKPLAIEDK, NELFMEABEPK);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::VariableCameraConfig* KGKPEAFMJNE, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::VariableCameraConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_IFGFDLGLKOD_OFFSET))(this, KGKPEAFMJNE, NCHPJPJJOCA);
	}
};
