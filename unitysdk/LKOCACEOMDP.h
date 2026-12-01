#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Cameras { class BezierSurfaceCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define LKOCACEOMDP_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x131C77E0)
#define LKOCACEOMDP_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x131C80C0)
#define LKOCACEOMDP_BCMFFCEPGIL_OFFSET UNITYSDK_OFFSET(0x131C7ED0)
#define LKOCACEOMDP_BDIBEJFLNFJ_OFFSET UNITYSDK_OFFSET(0x131C7EB0)
#define LKOCACEOMDP_CBGKHJHLBIN_OFFSET UNITYSDK_OFFSET(0x131C7900)
#define LKOCACEOMDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x131C7860)
#define LKOCACEOMDP_GACGFDAIABB_OFFSET UNITYSDK_OFFSET(0x131C8EE0)
#define LKOCACEOMDP_GAHMCOCFELA_OFFSET UNITYSDK_OFFSET(0x131C7F50)
#define LKOCACEOMDP_GBGANCKDHDH_OFFSET UNITYSDK_OFFSET(0x131C9590)
#define LKOCACEOMDP_GFCBFPNPMBK_OFFSET UNITYSDK_OFFSET(0x131C92F0)
#define LKOCACEOMDP_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x131C8880)
#define LKOCACEOMDP_KOGMJAKACCH_OFFSET UNITYSDK_OFFSET(0x131C87D0)
#define LKOCACEOMDP_LCNCJKAGNEM_OFFSET UNITYSDK_OFFSET(0x131C9570)
#define LKOCACEOMDP_LEAPJLPGMON_OFFSET UNITYSDK_OFFSET(0x131C8F00)
#define LKOCACEOMDP_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x131C8CC0)
#define LKOCACEOMDP_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x131C8230)
#define LKOCACEOMDP_OFMPFELFKBE_OFFSET UNITYSDK_OFFSET(0x131C9180)
#define LKOCACEOMDP_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x131C8360)
#define LKOCACEOMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x131C7400)

inline static constexpr unsigned int LKOCACEOMDP_TypeDefinitionIndex = 58747;

class LKOCACEOMDP : public ::System::Object
{
public:
	::Foundation::Clamped_1<::System::Single> MFMFABCKOOK; // 0x10
	::System::Byte _padding0[0x10];
	::MoleMole::Cameras::BezierSurfaceCameraConfig* JHGIBLBPCCG; // 0x28
	::Foundation::Clamped_1<::System::Single> CHFCAJNJECE; // 0x30
	::System::Byte _padding1[0x10];
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x48
	::System::Byte _padding2[0x10];
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x60
	::Foundation::Clamped_1<::System::Single> JJOFHAGFJNC; // 0x68
	::System::Byte _padding3[0x10];
	::System::Boolean KGPCDGILMKD; // 0x80

	::System::Void _ctor(::MoleMole::Cameras::BezierSurfaceCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::BezierSurfaceCameraConfig*))((::PBYTE)hIl2Cpp + LKOCACEOMDP__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData CBGKHJHLBIN()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_CBGKHJHLBIN_OFFSET))(this);
	}

	::Foundation::Clamped_1<::System::Single> BDIBEJFLNFJ()
	{
		return ((::Foundation::Clamped_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_BDIBEJFLNFJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::BezierSurfaceCameraConfig* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::BezierSurfaceCameraConfig*))((::PBYTE)hIl2Cpp + LKOCACEOMDP_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void BCMFFCEPGIL(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LKOCACEOMDP_BCMFFCEPGIL_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Boolean GAHMCOCFELA(::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LKOCACEOMDP_GAHMCOCFELA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AGHHIKDBIMK(::System::Single& NBLMFJGGNOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LKOCACEOMDP_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LKOCACEOMDP_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Boolean PIPHKLDPEFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_PIPHKLDPEFI_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* KOGMJAKACCH()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_KOGMJAKACCH_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::BezierSurfaceCameraConfig* HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::BezierSurfaceCameraConfig*))((::PBYTE)hIl2Cpp + LKOCACEOMDP_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::Clamped_1<::System::Single> GACGFDAIABB()
	{
		return ((::Foundation::Clamped_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_GACGFDAIABB_OFFSET))(this);
	}

	::System::Boolean LEAPJLPGMON(::System::Single& CGPFJEDKJNH, ::System::Single& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + LKOCACEOMDP_LEAPJLPGMON_OFFSET))(this, CGPFJEDKJNH, ONFHHJELJBN);
	}

	::System::Boolean OFMPFELFKBE(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKOCACEOMDP_OFMPFELFKBE_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean GFCBFPNPMBK(::System::Single GJJINDKEIEM, ::System::Single PGCMAMBKHHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LKOCACEOMDP_GFCBFPNPMBK_OFFSET))(this, GJJINDKEIEM, PGCMAMBKHHC);
	}

	::Foundation::Clamped_1<::System::Single> LCNCJKAGNEM()
	{
		return ((::Foundation::Clamped_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_LCNCJKAGNEM_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::BezierSurfaceCameraConfig* KGKPEAFMJNE, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::BezierSurfaceCameraConfig*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + LKOCACEOMDP_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Boolean GBGANCKDHDH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKOCACEOMDP_GBGANCKDHDH_OFFSET))(this, AJGEIPNHMJD);
	}
};
