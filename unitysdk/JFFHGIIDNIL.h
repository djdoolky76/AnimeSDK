#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDOBDEDOCNJ.h"
#include "unitysdk/MoleMole/Cameras/BangbooAdjustmentCameraOverriddenConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/FAddBehaviorParam.h"
#include "unitysdk/Foundation/FBehaviorHandle.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace Foundation { class ITimestamp; }
namespace Foundation { template <typename T> class KeyBasedBehaviorManager_1; }
namespace MoleMole::Cameras { class BangbooAdjustmentCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }

#define JFFHGIIDNIL_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1470EAD0)
#define JFFHGIIDNIL_ACEKAOKJCJI_OFFSET UNITYSDK_OFFSET(0x1470FD50)
#define JFFHGIIDNIL_BLLFJCAKGGN_OFFSET UNITYSDK_OFFSET(0x14710A00)
#define JFFHGIIDNIL_BNAFCBOCELO_OFFSET UNITYSDK_OFFSET(0x1470FA00)
#define JFFHGIIDNIL_CPMGEODDKDC_OFFSET UNITYSDK_OFFSET(0x1470FC10)
#define JFFHGIIDNIL_DCBLLNAIKMG_OFFSET UNITYSDK_OFFSET(0x14710D20)
#define JFFHGIIDNIL_DDDIDDPPFKF_OFFSET UNITYSDK_OFFSET(0x1470EC20)
#define JFFHGIIDNIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1470EB70)
#define JFFHGIIDNIL_EFNCNEBAAMK_OFFSET UNITYSDK_OFFSET(0x1470FA80)
#define JFFHGIIDNIL_FCJOKAMOKCF_OFFSET UNITYSDK_OFFSET(0x1470FFB0)
#define JFFHGIIDNIL_GHBHLFMHMCO_OFFSET UNITYSDK_OFFSET(0x147101A0)
#define JFFHGIIDNIL_IEKCHFGJFDM_OFFSET UNITYSDK_OFFSET(0x1470FF30)
#define JFFHGIIDNIL_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x14710450)
#define JFFHGIIDNIL_MDHHFPFALMP_OFFSET UNITYSDK_OFFSET(0x14710110)
#define JFFHGIIDNIL_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x1470EF90)
#define JFFHGIIDNIL_NNMMIMJDNGF_OFFSET UNITYSDK_OFFSET(0x147106A0)
#define JFFHGIIDNIL_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x147107B0)
#define JFFHGIIDNIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1470E820)

inline static constexpr unsigned int JFFHGIIDNIL_TypeDefinitionIndex = 56451;

class JFFHGIIDNIL : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::Foundation::ITimestamp* CANECMLEFMG; // 0x18
	::MDOBDEDOCNJ PEPDLGCLLIL; // 0x20
	::Foundation::KeyBasedBehaviorManager_1<::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig>* NAPLKADMHFH; // 0x1A0
	::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig JHGIBLBPCCG; // 0x1A8

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Nap::NapECS::EcsWorld*, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL__CTOR_OFFSET))(this, HJCGMCBJIIM, BPCOEFHKJDL, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_DISPOSE_OFFSET))(this);
	}

	::System::Void DDDIDDPPFKF(::System::String* GDNBCIDDGGF, ::System::Boolean OKECMFNBMFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_DDDIDDPPFKF_OFFSET))(this, GDNBCIDDGGF, OKECMFNBMFA);
	}

	::System::Boolean MHKELNKDHFN(::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Nap::NapECS::EcsWorld*, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_MHKELNKDHFN_OFFSET))(this, HJCGMCBJIIM, BPCOEFHKJDL, HBJOMBHDEDL);
	}

	::System::Void BNAFCBOCELO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_BNAFCBOCELO_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Boolean EFNCNEBAAMK(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_EFNCNEBAAMK_OFFSET))(this, GJAIDBBKNBF);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* CPMGEODDKDC()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_CPMGEODDKDC_OFFSET))(this);
	}

	::System::Void ACEKAOKJCJI(::System::Boolean GGNKKOAOJNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_ACEKAOKJCJI_OFFSET))(this, GGNKKOAOJNK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::UInt32, ::Nap::NapECS::EcsWorld*, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_ABINEGELPNO_OFFSET))(this, HJCGMCBJIIM, BPCOEFHKJDL, HBJOMBHDEDL);
	}

	::System::Void IEKCHFGJFDM(::Foundation::FBehaviorHandle GLOKBHBFPLB, ::System::Boolean OKECMFNBMFA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::FBehaviorHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_IEKCHFGJFDM_OFFSET))(this, GLOKBHBFPLB, OKECMFNBMFA);
	}

	::System::Void FCJOKAMOKCF(::System::String* GJAIDBBKNBF, ::System::Boolean OKECMFNBMFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_FCJOKAMOKCF_OFFSET))(this, GJAIDBBKNBF, OKECMFNBMFA);
	}

	::PipelineCamera::ScopedDelegateHandle MDHHFPFALMP(::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig* HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::System::UInt32, ::Nap::NapECS::EcsWorld*, ::MoleMole::Cameras::BangbooAdjustmentCameraConfig*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_MDHHFPFALMP_OFFSET))(this, HJCGMCBJIIM, BPCOEFHKJDL, HBJOMBHDEDL);
	}

	::PipelineCamera::ScopedDelegateHandle GHBHLFMHMCO()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_GHBHLFMHMCO_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& MLEOANNOGCP)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, MLEOANNOGCP);
	}

	::System::Void NNMMIMJDNGF(::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_NNMMIMJDNGF_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::FBehaviorHandle OOEFFNHLOAH(::System::String* GJAIDBBKNBF, ::System::String* GDNBCIDDGGF, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig HBJOMBHDEDL, ::Foundation::FAddBehaviorParam JPPDCEHGNNE, ::System::String*& CCKNAGIGDLI)
	{
		return ((::Foundation::FBehaviorHandle(*)(::PVOID, ::System::String*, ::System::String*, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig, ::Foundation::FAddBehaviorParam, ::System::String*&))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_OOEFFNHLOAH_OFFSET))(this, GJAIDBBKNBF, GDNBCIDDGGF, HBJOMBHDEDL, JPPDCEHGNNE, CCKNAGIGDLI);
	}

	::PipelineCamera::WorldBasicCameraData BLLFJCAKGGN(::PipelineCamera::WorldBasicCameraData DNDEDPBHDOD)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_BLLFJCAKGGN_OFFSET))(this, DNDEDPBHDOD);
	}

	::PipelineCamera::WorldBasicCameraData DCBLLNAIKMG(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_DCBLLNAIKMG_OFFSET))(this, JFOCNGJBBPF);
	}
};
