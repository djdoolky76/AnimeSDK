#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole { class TimelineDataExtra; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class DelegateCameraDataBlenderBuilder; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNGCGCEKKKB_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x15206C20)
#define GNGCGCEKKKB_APCGKHIMFPE_OFFSET UNITYSDK_OFFSET(0x15207FB0)
#define GNGCGCEKKKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15206CA0)
#define GNGCGCEKKKB_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x15207290)
#define GNGCGCEKKKB_ELCOLLBBJOO_OFFSET UNITYSDK_OFFSET(0x15207550)
#define GNGCGCEKKKB_FBJPLIGPCBG_OFFSET UNITYSDK_OFFSET(0x152073F0)
#define GNGCGCEKKKB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x152083B0)
#define GNGCGCEKKKB_FEHMGALIKDB_OFFSET UNITYSDK_OFFSET(0x15208BA0)
#define GNGCGCEKKKB_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x152080F0)
#define GNGCGCEKKKB_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x15208600)
#define GNGCGCEKKKB_IOLEAEAANEE_OFFSET UNITYSDK_OFFSET(0x15206F60)
#define GNGCGCEKKKB_KDBNLEDPJAK_OFFSET UNITYSDK_OFFSET(0x15206D60)
#define GNGCGCEKKKB_KHKACFOOGKF_OFFSET UNITYSDK_OFFSET(0x15207D70)
#define GNGCGCEKKKB_LCMFKHHFOAA_OFFSET UNITYSDK_OFFSET(0x15206910)
#define GNGCGCEKKKB_LECPMBOEAIL_OFFSET UNITYSDK_OFFSET(0x15208940)
#define GNGCGCEKKKB_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x152070C0)
#define GNGCGCEKKKB_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x15208A80)
#define GNGCGCEKKKB__CTOR_OFFSET UNITYSDK_OFFSET(0x152067B0)

inline static constexpr unsigned int GNGCGCEKKKB_TypeDefinitionIndex = 50732;

class GNGCGCEKKKB : public ::System::Object
{
public:
	// static const ::CGALAPBFCOI PBMKLJKFIFC = 0x4; // 0x0
	// static const ::PipelineCamera::WorldBasicCameraDataDeltaFlag EBADFFEHMJB = 0x1; // 0x0
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x18
	::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>* BGNOCMHCEPL; // 0x20
	::MoleMole::TimelineDataExtra* JHGIBLBPCCG; // 0x28
	::System::Collections::Generic::Dictionary_2<::Cinemachine::CinemachineVirtualCameraBase*, ::System::Int32>* DIFAOHCDLDO; // 0x30
	::System::Nullable_1<::PipelineCamera::WorldBasicCameraData> DKIMMKOAIKE; // 0x38
	::System::Byte _padding0[0x28];
	::System::Boolean KGPCDGILMKD; // 0x68
	::System::Boolean LIOJCOLMFNC; // 0x69

	::System::Void _ctor(::MoleMole::TimelineDataExtra* HBJOMBHDEDL, ::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>* CAJFIHGJIEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TimelineDataExtra*, ::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB__CTOR_OFFSET))(this, HBJOMBHDEDL, CAJFIHGJIEA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::DelegateCameraDataBlenderBuilder* IOLEAEAANEE()
	{
		return ((::PipelineCamera::DelegateCameraDataBlenderBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_IOLEAEAANEE_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Void ELCOLLBBJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_ELCOLLBBJOO_OFFSET))(this);
	}

	::System::Void KDBNLEDPJAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_KDBNLEDPJAK_OFFSET))(this);
	}

	::Cinemachine::CinemachineVirtualCameraBase* KHKACFOOGKF()
	{
		return ((::Cinemachine::CinemachineVirtualCameraBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_KHKACFOOGKF_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* APCGKHIMFPE(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_APCGKHIMFPE_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_IFGFDLGLKOD_OFFSET))(this);
	}

	static ::GNGCGCEKKKB* FCMCFAJKCED(::MoleMole::TimelineDataExtra* HBJOMBHDEDL, ::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>* CAJFIHGJIEA)
	{
		return ((::GNGCGCEKKKB*(*)(::MoleMole::TimelineDataExtra*, ::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCameraBase*>*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, CAJFIHGJIEA);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::PipelineCamera::ICameraDataBlender* LECPMBOEAIL(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_LECPMBOEAIL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LCMFKHHFOAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_LCMFKHHFOAA_OFFSET))(this);
	}

	::System::Void MHKELNKDHFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_MHKELNKDHFN_OFFSET))(this);
	}

	::System::Void FEHMGALIKDB(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_FEHMGALIKDB_OFFSET))(this, MPIKOMDCGHG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_ABINEGELPNO_OFFSET))(this);
	}

	::PipelineCamera::DelegateCameraDataBlenderBuilder* FBJPLIGPCBG()
	{
		return ((::PipelineCamera::DelegateCameraDataBlenderBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_FBJPLIGPCBG_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_DPPPCMEKHBO_OFFSET))(this);
	}
};
