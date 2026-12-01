#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBJOOIMMPDP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Cameras { class TacticalCombatCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }

#define LHFJALBNOID_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x13F3CF00)
#define LHFJALBNOID_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x13F3E650)
#define LHFJALBNOID_AJEILHMONEG_OFFSET UNITYSDK_OFFSET(0x13F3DF70)
#define LHFJALBNOID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13F3CF90)
#define LHFJALBNOID_GNNKPOEDONJ_OFFSET UNITYSDK_OFFSET(0x13F3D880)
#define LHFJALBNOID_HJLDHHJDIEP_OFFSET UNITYSDK_OFFSET(0x13F3D6F0)
#define LHFJALBNOID_IJACMINCGFI_OFFSET UNITYSDK_OFFSET(0x13F3D1D0)
#define LHFJALBNOID_JPIGAFBDPHE_OFFSET UNITYSDK_OFFSET(0x13F3D030)
#define LHFJALBNOID_MCGFGPAIKEP_OFFSET UNITYSDK_OFFSET(0x13F3DFE0)
#define LHFJALBNOID_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x13F3DAA0)
#define LHFJALBNOID_MDHHFPFALMP_OFFSET UNITYSDK_OFFSET(0x13F3E380)
#define LHFJALBNOID_MEFPFBOLDII_OFFSET UNITYSDK_OFFSET(0x13F3E180)
#define LHFJALBNOID_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x13F3D360)
#define LHFJALBNOID__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3CDA0)

inline static constexpr unsigned int LHFJALBNOID_TypeDefinitionIndex = 42657;

class LHFJALBNOID : public ::System::Object
{
public:
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::BBJOOIMMPDP MPJEONIHIOM; // 0x18
	::System::Boolean KGPCDGILMKD; // 0x88

	::System::Void _ctor(::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>*))((::PBYTE)hIl2Cpp + LHFJALBNOID__CTOR_OFFSET))(this, HBJOMBHDEDL, NHMLGPOHIIM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_DISPOSE_OFFSET))(this);
	}

	::System::Void JPIGAFBDPHE(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHFJALBNOID_JPIGAFBDPHE_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean IJACMINCGFI(::System::Single& CNMDOIEDNHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LHFJALBNOID_IJACMINCGFI_OFFSET))(this, CNMDOIEDNHI);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>*))((::PBYTE)hIl2Cpp + LHFJALBNOID_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, NHMLGPOHIIM);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_PPDBFCFCDGG_OFFSET))(this);
	}

	::System::Boolean HJLDHHJDIEP(::System::Single& BBJJOHNFOMC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LHFJALBNOID_HJLDHHJDIEP_OFFSET))(this, BBJJOHNFOMC);
	}

	::System::Boolean GNNKPOEDONJ(::System::Single& ECGFBNLHFFJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LHFJALBNOID_GNNKPOEDONJ_OFFSET))(this, ECGFBNLHFFJ);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& MLEOANNOGCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + LHFJALBNOID_MDAKDILANJP_OFFSET))(this, HBJOMBHDEDL, NHMLGPOHIIM, HCELEKDDMFA, MLEOANNOGCP);
	}

	::System::Nullable_1<::System::Single> AJEILHMONEG()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_AJEILHMONEG_OFFSET))(this);
	}

	::System::Void MCGFGPAIKEP(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHFJALBNOID_MCGFGPAIKEP_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void MEFPFBOLDII(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHFJALBNOID_MEFPFBOLDII_OFFSET))(this, AJGEIPNHMJD);
	}

	::PipelineCamera::ScopedDelegateHandle MDHHFPFALMP(::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>*))((::PBYTE)hIl2Cpp + LHFJALBNOID_MDHHFPFALMP_OFFSET))(this, HBJOMBHDEDL, NHMLGPOHIIM);
	}

	::System::Boolean AGHHIKDBIMK(::System::Single& NBLMFJGGNOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + LHFJALBNOID_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}
};
