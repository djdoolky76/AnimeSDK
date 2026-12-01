#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGEJBNEKKCA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class PlaneCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }

#define DOAJBMDINKF_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x13B0A530)
#define DOAJBMDINKF_ACJFGILEGOK_OFFSET UNITYSDK_OFFSET(0x13B0B4B0)
#define DOAJBMDINKF_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x13B0ADB0)
#define DOAJBMDINKF_AHNMCJAJIAA_OFFSET UNITYSDK_OFFSET(0x13B0A760)
#define DOAJBMDINKF_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x13B0A8B0)
#define DOAJBMDINKF_CLHPNGBJFKH_OFFSET UNITYSDK_OFFSET(0x13B0A650)
#define DOAJBMDINKF_DBCHNMPNKLG_OFFSET UNITYSDK_OFFSET(0x13B0AC00)
#define DOAJBMDINKF_DBDEOFKKCJI_OFFSET UNITYSDK_OFFSET(0x13B0BB70)
#define DOAJBMDINKF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13B0A5B0)
#define DOAJBMDINKF_GBGANCKDHDH_OFFSET UNITYSDK_OFFSET(0x13B0A6E0)
#define DOAJBMDINKF_HCILNHPNLMG_OFFSET UNITYSDK_OFFSET(0x13B0B650)
#define DOAJBMDINKF_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x13B0B6D0)
#define DOAJBMDINKF_JCIHNMAHMED_OFFSET UNITYSDK_OFFSET(0x13B0BB00)
#define DOAJBMDINKF_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x13B0AB80)
#define DOAJBMDINKF_KCDJDJNOICN_OFFSET UNITYSDK_OFFSET(0x13B0A950)
#define DOAJBMDINKF_KMGJEFHELIJ_OFFSET UNITYSDK_OFFSET(0x13B0A9B0)
#define DOAJBMDINKF_KPHJLNICPMH_OFFSET UNITYSDK_OFFSET(0x13B0BC00)
#define DOAJBMDINKF_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x13B0AE30)
#define DOAJBMDINKF_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x13B0B380)
#define DOAJBMDINKF_OKCNKOLLDPG_OFFSET UNITYSDK_OFFSET(0x13B0AC60)
#define DOAJBMDINKF_PHOCGMIFINP_OFFSET UNITYSDK_OFFSET(0x13B0B5A0)
#define DOAJBMDINKF_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x13B0B540)
#define DOAJBMDINKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0A360)

inline static constexpr unsigned int DOAJBMDINKF_TypeDefinitionIndex = 92325;

class DOAJBMDINKF : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::EGEJBNEKKCA MPJEONIHIOM; // 0x18
	::System::Boolean KGPCDGILMKD; // 0xA0

	::System::Void _ctor(::MoleMole::Cameras::PlaneCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::PlaneCameraConfig*))((::PBYTE)hIl2Cpp + DOAJBMDINKF__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Vector2 CLHPNGBJFKH()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_CLHPNGBJFKH_OFFSET))(this);
	}

	::System::Void GBGANCKDHDH(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DOAJBMDINKF_GBGANCKDHDH_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void AHNMCJAJIAA(::UnityEngine::Vector2 BCEELJNENOM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DOAJBMDINKF_AHNMCJAJIAA_OFFSET))(this, BCEELJNENOM);
	}

	::UnityEngine::Vector3 ALNBBABKJHG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_ALNBBABKJHG_OFFSET))(this);
	}

	::UnityEngine::Vector2 KCDJDJNOICN()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_KCDJDJNOICN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_ABINEGELPNO_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData KMGJEFHELIJ(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> NLIGAOIEMNM)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + DOAJBMDINKF_KMGJEFHELIJ_OFFSET))(this, NLIGAOIEMNM);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE()
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)())((::PBYTE)hIl2Cpp + DOAJBMDINKF_JHNMLCGAAOE_OFFSET))();
	}

	::System::Single DBCHNMPNKLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_DBCHNMPNKLG_OFFSET))(this);
	}

	::System::Void OKCNKOLLDPG(::UnityEngine::Vector2 BCEELJNENOM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DOAJBMDINKF_OKCNKOLLDPG_OFFSET))(this, BCEELJNENOM);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DOAJBMDINKF_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + DOAJBMDINKF_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + DOAJBMDINKF_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void ACJFGILEGOK(::System::Single LJNBELKGOCM, ::System::Single IDEOOCEFEGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DOAJBMDINKF_ACJFGILEGOK_OFFSET))(this, LJNBELKGOCM, IDEOOCEFEGF);
	}

	::System::Void PIPHKLDPEFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_PIPHKLDPEFI_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* PHOCGMIFINP()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_PHOCGMIFINP_OFFSET))(this);
	}

	::System::Void HCILNHPNLMG(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + DOAJBMDINKF_HCILNHPNLMG_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void JCIHNMAHMED(::UnityEngine::Vector2 FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DOAJBMDINKF_JCIHNMAHMED_OFFSET))(this, FEFLDILBLMD);
	}

	::UnityEngine::Vector2 DBDEOFKKCJI()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_DBDEOFKKCJI_OFFSET))(this);
	}

	::System::Void KPHJLNICPMH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DOAJBMDINKF_KPHJLNICPMH_OFFSET))(this, AJGEIPNHMJD);
	}
};
