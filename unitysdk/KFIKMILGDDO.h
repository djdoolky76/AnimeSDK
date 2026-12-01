#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/HOLKBJNOHCJ.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera::CameraSequence { class CameraSequenceBlendSetting; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }

#define KFIKMILGDDO_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x14AD0640)
#define KFIKMILGDDO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14AD0E90)
#define KFIKMILGDDO_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x14AD07B0)
#define KFIKMILGDDO_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x14AD0A70)
#define KFIKMILGDDO_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x14AD1180)
#define KFIKMILGDDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AD06F0)
#define KFIKMILGDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD04A0)

inline static constexpr unsigned int KFIKMILGDDO_TypeDefinitionIndex = 96337;

class KFIKMILGDDO : public ::System::Object
{
public:
	static ::PipelineCamera::CameraSequence::CameraSequenceBlendSetting** StaticGet_PPBALBIMLKP()
	{
		return (::PipelineCamera::CameraSequence::CameraSequenceBlendSetting**)Il2CppClass::FromTypeDefinitionIndex(KFIKMILGDDO_TypeDefinitionIndex)->GetStaticField(0x4DDC0);
	}
	static ::Foundation::Unreal::FName* StaticGet_JAHOFMHHCEL()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(KFIKMILGDDO_TypeDefinitionIndex)->GetStaticField(0x12DE0);
	}
	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* CBELOHFOMBD; // 0x10
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x18

	::System::Void _ctor(::HOLKBJNOHCJ& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::HOLKBJNOHCJ&))((::PBYTE)hIl2Cpp + KFIKMILGDDO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFIKMILGDDO__CCTOR_OFFSET))();
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::HOLKBJNOHCJ& HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::HOLKBJNOHCJ&))((::PBYTE)hIl2Cpp + KFIKMILGDDO_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void MDAKDILANJP(::HOLKBJNOHCJ& HBJOMBHDEDL, ::PipelineCamera::CameraCommandSpawnSubModules*& HGBKMNBENFF, ::PipelineCamera::CameraCommandUnSpawnSubModules*& NELFMEABEPK)
	{
		return ((::System::Void(*)(::PVOID, ::HOLKBJNOHCJ&, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + KFIKMILGDDO_MDAKDILANJP_OFFSET))(this, HBJOMBHDEDL, HGBKMNBENFF, NELFMEABEPK);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::HOLKBJNOHCJ HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::HOLKBJNOHCJ))((::PBYTE)hIl2Cpp + KFIKMILGDDO_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void CIMGJNBCKKP(::System::Boolean JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFIKMILGDDO_CIMGJNBCKKP_OFFSET))(this, JDFKDBBKJBI);
	}

	static ::System::Boolean MHKELNKDHFN(::HOLKBJNOHCJ HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::HOLKBJNOHCJ))((::PBYTE)hIl2Cpp + KFIKMILGDDO_MHKELNKDHFN_OFFSET))(HBJOMBHDEDL);
	}
};
