#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/CameraSequence/CoreDataSequence.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"

namespace MoleMole::Config::CameraSequence::Utils { class CameraRotationBasedOnEntityPolicy; }
namespace MoleMole::Config::CameraSequence::Utils { class EntityLocationPolicy; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace PipelineCamera::CameraSequence { class FrameOnePointInCorePolicy; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET UNITYSDK_OFFSET(0x127BFDE0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_CNAANLKJPKE_OFFSET UNITYSDK_OFFSET(0x127C0A60)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x127BFE50)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETRATESCALE_OFFSET UNITYSDK_OFFSET(0x127C0000)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x127C00A0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETSEQUENCELENGTH_OFFSET UNITYSDK_OFFSET(0x127BFFB0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x127C0090)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_HADIGNJJBDO_OFFSET UNITYSDK_OFFSET(0x127C0B10)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_ISLOOP_OFFSET UNITYSDK_OFFSET(0x127C0050)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_KCCMIEPCNOD_OFFSET UNITYSDK_OFFSET(0x127C09B0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_PHKELKBCABK_OFFSET UNITYSDK_OFFSET(0x127C0390)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x127C08A0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x127C0800)

namespace MoleMole::Config::CameraSequence
{
	inline static constexpr unsigned int FrameOneEntityInCoreSpace_TypeDefinitionIndex = 50091;

	class FrameOneEntityInCoreSpace : public ::PipelineCamera::CameraSequence::CoreDataSequence
	{
	public:
		static ::System::Func_5<::MoleMole::Config::CameraSequence::FrameOneEntityInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*, ::PipelineCamera::WorldBasicCameraData>** StaticGet_GetDataDelegate()
		{
			return (::System::Func_5<::MoleMole::Config::CameraSequence::FrameOneEntityInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*, ::PipelineCamera::WorldBasicCameraData>**)Il2CppClass::FromTypeDefinitionIndex(FrameOneEntityInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x3B9A0);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_EntityWorld()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOneEntityInCoreSpace_TypeDefinitionIndex)->GetStaticField(0xDAC0);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_resampleEachTime()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOneEntityInCoreSpace_TypeDefinitionIndex)->GetStaticField(0xDAC8);
		}
		static ::Foundation::Unreal::FName* StaticGet_CachedId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOneEntityInCoreSpace_TypeDefinitionIndex)->GetStaticField(0xDAD0);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_EntityId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOneEntityInCoreSpace_TypeDefinitionIndex)->GetStaticField(0xDAD8);
		}
		::System::Single playLength; // 0x18
		::System::Boolean resampleEachTime; // 0x1C
		::System::Boolean makeContextDependent; // 0x1D
		::System::Byte _padding0[0x2];
		::System::UInt32 EntityId; // 0x20
		::System::Byte _padding1[0x4];
		::Nap::NapECS::EcsWorld* EntityWorld; // 0x28
		::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy* entityLocation; // 0x30
		::PipelineCamera::CameraSequence::FrameOnePointInCorePolicy* framePolicy; // 0x38
		::MoleMole::Config::CameraSequence::Utils::CameraRotationBasedOnEntityPolicy* rotationPolicy; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE__CCTOR_OFFSET))();
		}

		::System::Void BuildRuntimeDataProviderDataPath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET))(this);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::System::Single GetSequenceLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETSEQUENCELENGTH_OFFSET))(this);
		}

		::System::Single GetRateScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETRATESCALE_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_ISLOOP_OFFSET))(this);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData GetSequenceDataInternal(::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData& PHHDCIKMJBO, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET))(this, JOLPIJIHMLL, PHHDCIKMJBO, JFOCNGJBBPF);
		}

		::System::UInt32 KCCMIEPCNOD(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::UInt32(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_KCCMIEPCNOD_OFFSET))(this, JFOCNGJBBPF);
		}

		static ::PipelineCamera::WorldBasicCameraData PHKELKBCABK(::MoleMole::Config::CameraSequence::FrameOneEntityInCoreSpace* FMCGPINOEPE, ::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData AAAHGNDPJFJ, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::MoleMole::Config::CameraSequence::FrameOneEntityInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_PHKELKBCABK_OFFSET))(FMCGPINOEPE, JOLPIJIHMLL, AAAHGNDPJFJ, JFOCNGJBBPF);
		}

		::Nap::NapECS::EcsWorld* CNAANLKJPKE(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::Nap::NapECS::EcsWorld*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_CNAANLKJPKE_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Boolean HADIGNJJBDO(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEONEENTITYINCORESPACE_HADIGNJJBDO_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
