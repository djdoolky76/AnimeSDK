#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/HBJGJMEFAMD.h"
#include "unitysdk/MoleMole/Cameras/FirstPersonCameraDefaultSetting.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class FirstPersonCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }

#define FMPIPHAFOAF_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x134B13C0)
#define FMPIPHAFOAF_AGAOBEMLLKH_OFFSET UNITYSDK_OFFSET(0x134B33C0)
#define FMPIPHAFOAF_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x134B2EB0)
#define FMPIPHAFOAF_BACDAELPHKP_OFFSET UNITYSDK_OFFSET(0x134B33D0)
#define FMPIPHAFOAF_BGKMCLHKLDP_OFFSET UNITYSDK_OFFSET(0x134B2EA0)
#define FMPIPHAFOAF_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x134B31C0)
#define FMPIPHAFOAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x134B1460)
#define FMPIPHAFOAF_GKOCJEPGPHN_OFFSET UNITYSDK_OFFSET(0x134B3150)
#define FMPIPHAFOAF_GNJIAINAPLG_OFFSET UNITYSDK_OFFSET(0x134B1960)
#define FMPIPHAFOAF_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x134B1A30)
#define FMPIPHAFOAF_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x134B2F20)
#define FMPIPHAFOAF_KNEFCDKMKOG_OFFSET UNITYSDK_OFFSET(0x134B3000)
#define FMPIPHAFOAF_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x134B1510)
#define FMPIPHAFOAF_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x134B1F40)
#define FMPIPHAFOAF_NFKOLLIHFAG_OFFSET UNITYSDK_OFFSET(0x134B1780)
#define FMPIPHAFOAF_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x134B17E0)
#define FMPIPHAFOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x134B1240)

inline static constexpr unsigned int FMPIPHAFOAF_TypeDefinitionIndex = 74185;

class FMPIPHAFOAF : public ::System::Object
{
public:
	::HBJGJMEFAMD MPJEONIHIOM; // 0x10
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0xB8
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0xC0
	::System::Boolean KGPCDGILMKD; // 0xC8
	::System::Byte _padding0[0x3];
	::MoleMole::Cameras::FirstPersonCameraDefaultSetting JIHJIEIMOMC; // 0xCC
	::System::Single FALFJKJNFJL; // 0xDC
	::System::Nullable_1<::Foundation::Unreal::Interval_1<::System::Single>> OKEPLBMLEBF; // 0xE0
	::System::Byte _padding1[0xC];
	::System::Single NMLMFKAIHPE; // 0xF4
	::Foundation::Unreal::Interval_1<::System::Single> NIIHPEDKMGM; // 0xF8
	::System::Byte _padding2[0x8];
	::System::Single FNIPOJEOCJP; // 0x108

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Cameras::FirstPersonCameraConfig*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Cameras::FirstPersonCameraConfig*&))((::PBYTE)hIl2Cpp + FMPIPHAFOAF__CTOR_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_DISPOSE_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::System::UInt32 HJCGMCBJIIM, ::MoleMole::Cameras::FirstPersonCameraConfig* KGKPEAFMJNE, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Cameras::FirstPersonCameraConfig*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_MDAKDILANJP_OFFSET))(this, HJCGMCBJIIM, KGKPEAFMJNE, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Single NFKOLLIHFAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_NFKOLLIHFAG_OFFSET))(this);
	}

	::System::Boolean PIPHKLDPEFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_PIPHKLDPEFI_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Cameras::FirstPersonCameraConfig*& HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Cameras::FirstPersonCameraConfig*&))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_IFGFDLGLKOD_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::System::UInt32 HJCGMCBJIIM, ::MoleMole::Cameras::FirstPersonCameraConfig*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::System::UInt32, ::MoleMole::Cameras::FirstPersonCameraConfig*&))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HJCGMCBJIIM, HBJOMBHDEDL);
	}

	::System::Boolean BGKMCLHKLDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_BGKMCLHKLDP_OFFSET))(this);
	}

	::System::Boolean AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single GNJIAINAPLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_GNJIAINAPLG_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_JJCHOBDAPPK_OFFSET))(this);
	}

	::System::Boolean KNEFCDKMKOG(::System::Single BKFLPMPOCII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_KNEFCDKMKOG_OFFSET))(this, BKFLPMPOCII);
	}

	::System::Boolean GKOCJEPGPHN(::System::Single JBIMCGGFFHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_GKOCJEPGPHN_OFFSET))(this, JBIMCGGFFHH);
	}

	::System::Boolean BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Cameras::FirstPersonCameraConfig* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Cameras::FirstPersonCameraConfig*))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_ABINEGELPNO_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}

	::System::Single AGAOBEMLLKH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_AGAOBEMLLKH_OFFSET))(this);
	}

	::System::Single BACDAELPHKP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_BACDAELPHKP_OFFSET))(this);
	}
};
