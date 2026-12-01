#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEFBGFBHINN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/MoleMole/Photo/ScopedFrontCameraControlCameraConfig.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define JJAKOMKCBGD_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x163C7CE0)
#define JJAKOMKCBGD_ANJHHHDAPMA_OFFSET UNITYSDK_OFFSET(0x163C8770)
#define JJAKOMKCBGD_BGKMCLHKLDP_OFFSET UNITYSDK_OFFSET(0x163C7FA0)
#define JJAKOMKCBGD_DDEHGCJGPBM_OFFSET UNITYSDK_OFFSET(0x163C8970)
#define JJAKOMKCBGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163C79D0)
#define JJAKOMKCBGD_FBKMKPIHICP_OFFSET UNITYSDK_OFFSET(0x163C7D70)
#define JJAKOMKCBGD_FOKPLOOEDMP_OFFSET UNITYSDK_OFFSET(0x163C8890)
#define JJAKOMKCBGD_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x163C8D40)
#define JJAKOMKCBGD_GFCAMPKGEPJ_OFFSET UNITYSDK_OFFSET(0x163C8B40)
#define JJAKOMKCBGD_IBOKDKNJCIH_OFFSET UNITYSDK_OFFSET(0x163C8780)
#define JJAKOMKCBGD_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x163C7FF0)
#define JJAKOMKCBGD_JAKIMCBAKLB_OFFSET UNITYSDK_OFFSET(0x163C8BB0)
#define JJAKOMKCBGD_JKJIECNAJAI_OFFSET UNITYSDK_OFFSET(0x163C8C60)
#define JJAKOMKCBGD_LGGLFDMPNAN_OFFSET UNITYSDK_OFFSET(0x163C8DC0)
#define JJAKOMKCBGD_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x163C84C0)
#define JJAKOMKCBGD_MEMJHKIFPCO_OFFSET UNITYSDK_OFFSET(0x163C8910)
#define JJAKOMKCBGD_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x163C8A10)
#define JJAKOMKCBGD_ODEDCELNCPM_OFFSET UNITYSDK_OFFSET(0x163C8E60)
#define JJAKOMKCBGD_OGKFFIECECM_OFFSET UNITYSDK_OFFSET(0x163C8CC0)
#define JJAKOMKCBGD_OPMCJIDOIBO_OFFSET UNITYSDK_OFFSET(0x163C86E0)
#define JJAKOMKCBGD_PMNLFFFEPKC_OFFSET UNITYSDK_OFFSET(0x163C7DF0)
#define JJAKOMKCBGD__CTOR_OFFSET UNITYSDK_OFFSET(0x163C7A80)

inline static constexpr unsigned int JJAKOMKCBGD_TypeDefinitionIndex = 45022;

class JJAKOMKCBGD : public ::System::Object
{
public:
	::KEFBGFBHINN MPJEONIHIOM; // 0x10
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0xC0
	::System::Single OHPLMLBJDHJ; // 0xC8
	::System::Single BOFMBDCMOCO; // 0xCC
	::System::Single LHJNPNNJNHA; // 0xD0
	::System::Boolean KGPCDGILMKD; // 0xD4

	::System::Void _ctor(::Foundation::Variable_1<::Foundation::Unreal::FTransform> EOENMCFOEOH, ::MoleMole::Photo::ScopedFrontCameraControlCameraConfig& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Variable_1<::Foundation::Unreal::FTransform>, ::MoleMole::Photo::ScopedFrontCameraControlCameraConfig&))((::PBYTE)hIl2Cpp + JJAKOMKCBGD__CTOR_OFFSET))(this, EOENMCFOEOH, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_DISPOSE_OFFSET))(this);
	}

	::System::Void FBKMKPIHICP(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_FBKMKPIHICP_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::WorldBasicCameraData PMNLFFFEPKC()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_PMNLFFFEPKC_OFFSET))(this);
	}

	::System::Boolean BGKMCLHKLDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_BGKMCLHKLDP_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::System::Single LFKMPKGHPGF)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_IFGFDLGLKOD_OFFSET))(this, LFKMPKGHPGF);
	}

	::UnityEngine::Quaternion OPMCJIDOIBO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_OPMCJIDOIBO_OFFSET))(this);
	}

	::System::Single ANJHHHDAPMA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_ANJHHHDAPMA_OFFSET))(this);
	}

	::UnityEngine::Vector3 IBOKDKNJCIH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_IBOKDKNJCIH_OFFSET))(this);
	}

	::System::Single FOKPLOOEDMP(::System::Single NIMFMLEBGJM)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_FOKPLOOEDMP_OFFSET))(this, NIMFMLEBGJM);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::System::Single LFKMPKGHPGF)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_ABINEGELPNO_OFFSET))(this, LFKMPKGHPGF);
	}

	::System::Single MEMJHKIFPCO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_MEMJHKIFPCO_OFFSET))(this);
	}

	::System::Single DDEHGCJGPBM(::System::Single DNDEDPBHDOD)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_DDEHGCJGPBM_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void GFCAMPKGEPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_GFCAMPKGEPJ_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* JAKIMCBAKLB()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_JAKIMCBAKLB_OFFSET))(this);
	}

	::System::Single JKJIECNAJAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_JKJIECNAJAI_OFFSET))(this);
	}

	::System::Single OGKFFIECECM(::System::Single APEHEPFBIBB)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_OGKFFIECECM_OFFSET))(this, APEHEPFBIBB);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Single GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single LGGLFDMPNAN(::System::Single DNDEDPBHDOD)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_LGGLFDMPNAN_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Single ODEDCELNCPM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_ODEDCELNCPM_OFFSET))(this);
	}
};
