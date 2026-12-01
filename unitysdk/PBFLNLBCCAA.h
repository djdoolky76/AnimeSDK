#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPPCNFBHDMJ.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/PBFLNLBCCAA_PDACOCJLPOP.h"
#include "unitysdk/PipelineCamera/EasingFunc.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define PBFLNLBCCAA_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x165DD7B0)
#define PBFLNLBCCAA_CPHDDJFKANH_OFFSET UNITYSDK_OFFSET(0x165DFB50)
#define PBFLNLBCCAA_DDNNGMBAEDM_OFFSET UNITYSDK_OFFSET(0x165DEBF0)
#define PBFLNLBCCAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x165DD830)
#define PBFLNLBCCAA_DKEBAECGJMO_OFFSET UNITYSDK_OFFSET(0x165DF790)
#define PBFLNLBCCAA_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x165DF260)
#define PBFLNLBCCAA_FDHJEJKCCAG_OFFSET UNITYSDK_OFFSET(0x165DFDB0)
#define PBFLNLBCCAA_FMPBAGLJCGO_OFFSET UNITYSDK_OFFSET(0x165DEA00)
#define PBFLNLBCCAA_HCLHMPHNOIL_OFFSET UNITYSDK_OFFSET(0x165DF7F0)
#define PBFLNLBCCAA_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x165E0010)
#define PBFLNLBCCAA_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x165DD980)
#define PBFLNLBCCAA_JEAEFNACLOE_OFFSET UNITYSDK_OFFSET(0x165DD8E0)
#define PBFLNLBCCAA_JGEJMNPLIJL_OFFSET UNITYSDK_OFFSET(0x165DF8A0)
#define PBFLNLBCCAA_KJIDCNCNFHA_OFFSET UNITYSDK_OFFSET(0x165DFF90)
#define PBFLNLBCCAA_KLALFJEHNAJ_OFFSET UNITYSDK_OFFSET(0x165DECD0)
#define PBFLNLBCCAA_KNMECOLKFHM_OFFSET UNITYSDK_OFFSET(0x165DDA40)
#define PBFLNLBCCAA_LJMBMKIHGOF_OFFSET UNITYSDK_OFFSET(0x165DEDC0)
#define PBFLNLBCCAA_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x165DEEC0)
#define PBFLNLBCCAA_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x165DE5E0)
#define PBFLNLBCCAA_OAIKIDPAOHN_OFFSET UNITYSDK_OFFSET(0x165DDF70)
#define PBFLNLBCCAA_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x165DF3C0)
#define PBFLNLBCCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x165DD600)

inline static constexpr unsigned int PBFLNLBCCAA_TypeDefinitionIndex = 40294;

class PBFLNLBCCAA : public ::System::Object
{
public:
	// static const ::CGALAPBFCOI NPNGJBMELHA = 0x1; // 0x0
	// static const ::CGALAPBFCOI CIFMJANKMEN = 0x2; // 0x0
	// static const ::System::String* GEKCBLBELJP; // 0x0
	// static const ::System::String* FFPIHCOLELC; // 0x0
	::Foundation::Variable_2<::UnityEngine::Vector3, ::BPPCNFBHDMJ> EFKNKECDIAE; // 0x10
	::System::Byte _padding0[0x18];
	::MoleMole::Config::HumanCannonCameraConfig* JDJAADCBFLG; // 0x30
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x38
	::Foundation::Variable_1<::System::Single> NBNOHNKNDFI; // 0x40
	::System::Byte _padding1[0x10];
	::MoleMole::Config::HumanCannonCameraConfig* JHGIBLBPCCG; // 0x58
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x60
	::UnityEngine::Vector3 CEGHOIGHJGG; // 0x68
	::System::Single DINDNHKGGBM; // 0x74
	::PBFLNLBCCAA_PDACOCJLPOP JOOPBHHDHAO; // 0x78
	::UnityEngine::Vector3 IFDLGPFOHMP; // 0x9C
	::PBFLNLBCCAA_PDACOCJLPOP OHOMPOAKDEB; // 0xA8
	::System::Single HCHPPCLOHOG; // 0xCC
	::System::Boolean KGPCDGILMKD; // 0xD0

	::System::Void _ctor(::MoleMole::Config::HumanCannonCameraConfig* BNDCFIDJGPE, ::MoleMole::Config::HumanCannonCameraConfig* BOIEGCOJMPC, ::Foundation::Variable_2<::UnityEngine::Vector3, ::BPPCNFBHDMJ> KDAMIAGGMCL, ::Foundation::Variable_1<::System::Single> NIMFMLEBGJM, ::System::Single KOAPHKOOMHO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HumanCannonCameraConfig*, ::MoleMole::Config::HumanCannonCameraConfig*, ::Foundation::Variable_2<::UnityEngine::Vector3, ::BPPCNFBHDMJ>, ::Foundation::Variable_1<::System::Single>, ::System::Single))((::PBYTE)hIl2Cpp + PBFLNLBCCAA__CTOR_OFFSET))(this, BNDCFIDJGPE, BOIEGCOJMPC, KDAMIAGGMCL, NIMFMLEBGJM, KOAPHKOOMHO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DISPOSE_OFFSET))(this);
	}

	::System::Void JEAEFNACLOE(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_JEAEFNACLOE_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Void MHKELNKDHFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_MHKELNKDHFN_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* DDNNGMBAEDM(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DDNNGMBAEDM_OFFSET))(this, OOFOCBNMLHG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_ABINEGELPNO_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> LJMBMKIHGOF(::MoleMole::Config::HumanCannonCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_LJMBMKIHGOF_OFFSET))(HBJOMBHDEDL);
	}

	::System::Void OAIKIDPAOHN(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_OAIKIDPAOHN_OFFSET))(this, EKMFHPHGGOO);
	}

	::System::Void MDAKDILANJP(::System::Single INHGMHIJPPJ, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_MDAKDILANJP_OFFSET))(this, INHGMHIJPPJ, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::PipelineCamera::ICameraDataBlender* DKEBAECGJMO(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DKEBAECGJMO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JGEJMNPLIJL(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_JGEJMNPLIJL_OFFSET))(this, JIFKLPMPILA);
	}

	static ::PipelineCamera::ICameraDataBlender* HCLHMPHNOIL(::System::String* NEMKIJAJPDC, ::PipelineCamera::WorldBasicCameraDataDeltaFlag GCCAJHJKKJI, ::System::Single HNADDAHLIFJ, ::System::String* BPBGJFOGEGN, ::PipelineCamera::EasingFunc JGEJBMACMKM)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::System::String*, ::PipelineCamera::WorldBasicCameraDataDeltaFlag, ::System::Single, ::System::String*, ::PipelineCamera::EasingFunc))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_HCLHMPHNOIL_OFFSET))(NEMKIJAJPDC, GCCAJHJKKJI, HNADDAHLIFJ, BPBGJFOGEGN, JGEJBMACMKM);
	}

	::System::Void CPHDDJFKANH(::PipelineCamera::ICameraDataBlender* IBOLGDOOMGL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_CPHDDJFKANH_OFFSET))(this, IBOLGDOOMGL);
	}

	::PBFLNLBCCAA_PDACOCJLPOP FMPBAGLJCGO()
	{
		return ((::PBFLNLBCCAA_PDACOCJLPOP(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_FMPBAGLJCGO_OFFSET))(this);
	}

	static ::UnityEngine::AnimationCurve* KLALFJEHNAJ(::System::String* BPBGJFOGEGN)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_KLALFJEHNAJ_OFFSET))(BPBGJFOGEGN);
	}

	::System::Void FDHJEJKCCAG(::MoleMole::Config::HumanCannonCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_FDHJEJKCCAG_OFFSET))(this, HBJOMBHDEDL);
	}

	::UnityEngine::Vector3 KJIDCNCNFHA(::MoleMole::Config::HumanCannonCameraConfig* HBJOMBHDEDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_KJIDCNCNFHA_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG(::System::Single EGBJMDACEBA, ::System::Single INHGMHIJPPJ)
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_PPDBFCFCDGG_OFFSET))(EGBJMDACEBA, INHGMHIJPPJ);
	}

	::PipelineCamera::WorldBasicCameraData KNMECOLKFHM()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_KNMECOLKFHM_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DPPPCMEKHBO_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_IFGFDLGLKOD_OFFSET))(this);
	}
};
