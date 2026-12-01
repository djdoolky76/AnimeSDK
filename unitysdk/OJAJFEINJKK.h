#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class AnimationCurve; }

#define OJAJFEINJKK_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x116B6B80)
#define OJAJFEINJKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116B6C00)
#define OJAJFEINJKK_DOEOJNHCKEG_OFFSET UNITYSDK_OFFSET(0x116B6D80)
#define OJAJFEINJKK_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x116B70A0)
#define OJAJFEINJKK_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x116B7A80)
#define OJAJFEINJKK_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x116B6CA0)
#define OJAJFEINJKK_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x116B74E0)
#define OJAJFEINJKK_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x116B7950)
#define OJAJFEINJKK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x116B6B10)
#define OJAJFEINJKK__CTOR_OFFSET UNITYSDK_OFFSET(0x116B6970)

inline static constexpr unsigned int OJAJFEINJKK_TypeDefinitionIndex = 73864;

class OJAJFEINJKK : public ::System::Object
{
public:
	::System::Func_1<::UnityEngine::Vector2>* BIPDEKDFDCM; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* AMHBJKCMILI; // 0x18
	::MoleMole::Cameras::CameraTrackBlending* BKDJODFKDCD; // 0x20
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x28
	::System::Boolean KGPCDGILMKD; // 0x30

	::System::Void _ctor(::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ, ::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector2>*, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + OJAJFEINJKK__CTOR_OFFSET))(this, DLPJBBDCAEJ, PCINOGLEDCC, DDKBLCKBCOO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_DISPOSE_OFFSET))(this);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Boolean KKIFICLPEMG, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_JHNMLCGAAOE_OFFSET))(KKIFICLPEMG, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_ABINEGELPNO_OFFSET))(this, DLPJBBDCAEJ);
	}

	::UnityEngine::Ray DOEOJNHCKEG(::UnityEngine::Vector3 KNIJMGMHKNA, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::Vector2 JNEBCFKKGFO, ::System::Single GIAPJIJPLND, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Ray(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OJAJFEINJKK_DOEOJNHCKEG_OFFSET))(this, KNIJMGMHKNA, GPFCLIJHAMB, JNEBCFKKGFO, GIAPJIJPLND, IJIFFMIGOEJ);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::System::Func_1<::UnityEngine::Vector2>*& DLPJBBDCAEJ)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + OJAJFEINJKK_IFGFDLGLKOD_OFFSET))(this, DLPJBBDCAEJ);
	}

	::System::Void OCBKAGJIFII(::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ, ::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC, ::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector2>*, ::MoleMole::Cameras::CameraTrackBlending*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_OCBKAGJIFII_OFFSET))(this, DLPJBBDCAEJ, PCINOGLEDCC, DDKBLCKBCOO);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::System::Func_1<::UnityEngine::Vector2>*& DLPJBBDCAEJ)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::System::Func_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + OJAJFEINJKK_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, DLPJBBDCAEJ);
	}

	::System::Void MDAKDILANJP(::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector2>*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + OJAJFEINJKK_MDAKDILANJP_OFFSET))(this, DLPJBBDCAEJ, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + OJAJFEINJKK_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}
};
