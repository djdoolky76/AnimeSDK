#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MoleMole/LevelPerform/LevelPerformConfig_InLevelCameraSequenceConfig.h"
#include "unitysdk/MoleMole/InLevelCustomCameraSequenceType.h"
#include "unitysdk/MoleMole/InLevelCustomPerformerRunnerEnvironment.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class KHECCFHHEKG_CHFKKPCPFNO;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHECCFHHEKG_ALEBKHMIIHM_OFFSET UNITYSDK_OFFSET(0x197308F0)
#define KHECCFHHEKG_BBHCHHGIPFG_OFFSET UNITYSDK_OFFSET(0x19730130)
#define KHECCFHHEKG_DILCEKLMNPF_OFFSET UNITYSDK_OFFSET(0x197300C0)
#define KHECCFHHEKG_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x19730A10)
#define KHECCFHHEKG_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1972FDF0)
#define KHECCFHHEKG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19730180)
#define KHECCFHHEKG_MDHHFPFALMP_OFFSET UNITYSDK_OFFSET(0x19730540)
#define KHECCFHHEKG_NBLEPJLADMG_OFFSET UNITYSDK_OFFSET(0x19730980)
#define KHECCFHHEKG__CCTOR_OFFSET UNITYSDK_OFFSET(0x19730330)
#define KHECCFHHEKG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1972FC40)
#define KHECCFHHEKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1972FBD0)

inline static constexpr unsigned int KHECCFHHEKG_TypeDefinitionIndex = 93459;

class KHECCFHHEKG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelCustomCameraSequenceType, ::System::Func_2<::KHECCFHHEKG*, ::System::Object*>*>** StaticGet_PIFKPADEFJH()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelCustomCameraSequenceType, ::System::Func_2<::KHECCFHHEKG*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(KHECCFHHEKG_TypeDefinitionIndex)->GetStaticField(0x3B130);
	}
	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* CKCOPNCIBLN; // 0x10
	::KHECCFHHEKG_CHFKKPCPFNO* LOAGPAEBNNP; // 0x18
	::MoleMole::InLevelCustomPerformerRunnerEnvironment MDFONBBPHDM; // 0x20
	::MoleMole::LevelPerform::LevelPerformConfig_InLevelCameraSequenceConfig BFNGJMACLBE; // 0x28
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x40
	::System::Collections::Generic::List_1<::System::Object*>* LPGHMNHADFD; // 0x48
	::Foundation::Unreal::FName ACKCHLPBIDA; // 0x50
	::System::Boolean BCEFNFDKFLJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* EBGKKJBBJPC, ::System::String* DBGODLAFBDF, ::MoleMole::InLevelCustomPerformerRunnerEnvironment PJOPGIDMBNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MoleMole::InLevelCustomPerformerRunnerEnvironment))((::PBYTE)hIl2Cpp + KHECCFHHEKG__CTOR_1_OFFSET))(this, EBGKKJBBJPC, DBGODLAFBDF, PJOPGIDMBNC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHECCFHHEKG__CCTOR_OFFSET))();
	}

	::System::Void ILENMDENOMI(::System::String* HJLHEEKLCIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KHECCFHHEKG_ILENMDENOMI_OFFSET))(this, HJLHEEKLCIC);
	}

	::System::Void BBHCHHGIPFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_BBHCHHGIPFG_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Boolean MDHHFPFALMP(::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& MLEOANNOGCP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::NapVirtualPipelineCamera*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + KHECCFHHEKG_MDHHFPFALMP_OFFSET))(this, PFBEDKEOIML, HCELEKDDMFA, MLEOANNOGCP);
	}

	::System::Void ALEBKHMIIHM(::System::String* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KHECCFHHEKG_ALEBKHMIIHM_OFFSET))(this, EGAPOICJIBD);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid DILCEKLMNPF()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_DILCEKLMNPF_OFFSET))(this);
	}

	::System::Void NBLEPJLADMG(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLKFADGCBIB)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + KHECCFHHEKG_NBLEPJLADMG_OFFSET))(this, OLKFADGCBIB);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_EDBCNNNPDBA_OFFSET))(this);
	}
};
