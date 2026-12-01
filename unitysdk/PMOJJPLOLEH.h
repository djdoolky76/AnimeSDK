#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define PMOJJPLOLEH_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1804B010)
#define PMOJJPLOLEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1804B0A0)
#define PMOJJPLOLEH_EDPMOFEJOEJ_OFFSET UNITYSDK_OFFSET(0x1804B6E0)
#define PMOJJPLOLEH_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x1804C630)
#define PMOJJPLOLEH_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1804BB00)
#define PMOJJPLOLEH_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x1804BA20)
#define PMOJJPLOLEH_JOCOACLPPEJ_OFFSET UNITYSDK_OFFSET(0x1804AFB0)
#define PMOJJPLOLEH_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x1804BBC0)
#define PMOJJPLOLEH_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x1804B240)
#define PMOJJPLOLEH_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x1804B730)
#define PMOJJPLOLEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1804AD40)

inline static constexpr unsigned int PMOJJPLOLEH_TypeDefinitionIndex = 53552;

class PMOJJPLOLEH : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_IIIEEDBPIHI()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(PMOJJPLOLEH_TypeDefinitionIndex)->GetStaticField(0x119E0);
	}
	// static const ::CGALAPBFCOI PBMKLJKFIFC = 0x1; // 0x0
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x10
	::MoleMole::Cameras::FixedCameraConfig* JHGIBLBPCCG; // 0x18
	::System::Boolean KGPCDGILMKD; // 0x20
	::System::Boolean JOJMFLHPCOM; // 0x21
	::System::Byte _padding0[0x2];
	::PipelineCamera::WorldBasicCameraData IPGCOEACFKP; // 0x24
	::System::UInt32 JOFLPPAGJKJ; // 0x50

	::System::Void _ctor(::MoleMole::Cameras::FixedCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA, ::System::Boolean ADMCFFLKFBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::FixedCameraConfig*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PMOJJPLOLEH__CTOR_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA, ADMCFFLKFBN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_DISPOSE_OFFSET))(this);
	}

	::System::String* JOCOACLPPEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JOCOACLPPEJ_OFFSET))(this);
	}

	::System::Void MDAKDILANJP(::MoleMole::Cameras::FixedCameraConfig* KGKPEAFMJNE, ::System::Boolean NCHPJPJJOCA, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::FixedCameraConfig*, ::System::Boolean, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, NCHPJPJJOCA, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::PMOJJPLOLEH* EDPMOFEJOEJ(::System::Boolean KKIFICLPEMG)
	{
		return ((::PMOJJPLOLEH*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_EDPMOFEJOEJ_OFFSET))(this, KKIFICLPEMG);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::MoleMole::Cameras::FixedCameraConfig*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::FixedCameraConfig*&))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HBJOMBHDEDL);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Boolean KKIFICLPEMG, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JHNMLCGAAOE_OFFSET))(KKIFICLPEMG, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_KIDBDHAJGGP_OFFSET))(this, EKMFHPHGGOO);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::FixedCameraConfig* HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::FixedCameraConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::FixedCameraConfig*& HBJOMBHDEDL, ::System::Boolean NCHPJPJJOCA)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::FixedCameraConfig*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL, NCHPJPJJOCA);
	}
};
