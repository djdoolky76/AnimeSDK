#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Config { class ConfigShootingGroundCamera; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace UnityEngine { class AnimationCurve; }

#define ONENHOKCLEG_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x17B50130)
#define ONENHOKCLEG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17B501B0)
#define ONENHOKCLEG_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x17B50500)
#define ONENHOKCLEG_IJGBHFJHPDA_OFFSET UNITYSDK_OFFSET(0x17B50250)
#define ONENHOKCLEG_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x17B50E80)
#define ONENHOKCLEG_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x17B507C0)
#define ONENHOKCLEG_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x17B50C30)
#define ONENHOKCLEG_NMBHDLKDPKO_OFFSET UNITYSDK_OFFSET(0x17B50320)
#define ONENHOKCLEG_NPEAABHDMBG_OFFSET UNITYSDK_OFFSET(0x17B50D80)
#define ONENHOKCLEG_OHJLGAAKLOG_OFFSET UNITYSDK_OFFSET(0x17B503F0)
#define ONENHOKCLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17B4FFE0)

inline static constexpr unsigned int ONENHOKCLEG_TypeDefinitionIndex = 77269;

class ONENHOKCLEG : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::PipelineCamera::Blender::DefaultBlender* GFGAODKJCCG; // 0x18
	::MoleMole::Config::ConfigShootingGroundCamera* JHGIBLBPCCG; // 0x20
	::UnityEngine::AnimationCurve* CBCEBMDEOFL; // 0x28
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x30
	::UnityEngine::Vector3 MPNMNPIMFAO; // 0x38
	::UnityEngine::Vector3 FEABKGPPBIM; // 0x44
	::System::Single LLLGHFONJFD; // 0x50
	::System::Single JALCEEPFBMC; // 0x54
	::UnityEngine::Vector3 LEJHLNGMJLG; // 0x58

	::System::Void _ctor(::MoleMole::Config::ConfigShootingGroundCamera*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundCamera*&))((::PBYTE)hIl2Cpp + ONENHOKCLEG__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_DISPOSE_OFFSET))(this);
	}

	::System::Void IJGBHFJHPDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_IJGBHFJHPDA_OFFSET))(this);
	}

	::System::Void NMBHDLKDPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_NMBHDLKDPKO_OFFSET))(this);
	}

	::System::Void OHJLGAAKLOG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONENHOKCLEG_OHJLGAAKLOG_OFFSET))(this, JIFKLPMPILA);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Config::ConfigShootingGroundCamera*& HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundCamera*&))((::PBYTE)hIl2Cpp + ONENHOKCLEG_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::MoleMole::Config::ConfigShootingGroundCamera*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Config::ConfigShootingGroundCamera*&))((::PBYTE)hIl2Cpp + ONENHOKCLEG_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HBJOMBHDEDL);
	}

	::PipelineCamera::WorldBasicCameraData NPEAABHDMBG(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + ONENHOKCLEG_NPEAABHDMBG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MDAKDILANJP(::MoleMole::Config::ConfigShootingGroundCamera* KGKPEAFMJNE, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundCamera*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + ONENHOKCLEG_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, HCELEKDDMFA, AGDJNKMLKAK);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_JHNMLCGAAOE_OFFSET))(HNADDAHLIFJ, KGODOGFKCCK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Config::ConfigShootingGroundCamera* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundCamera*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
	}
};
