#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/CameraSequence/CoreDataSequence.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Config::CameraSequence::Utils { class EntityLocationPolicy; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace PipelineCamera::CameraSequence { class FrameMultiplePointsInCorePolicy; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET UNITYSDK_OFFSET(0x10877300)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_CNAANLKJPKE_OFFSET UNITYSDK_OFFSET(0x10878590)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x10877370)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETRATESCALE_OFFSET UNITYSDK_OFFSET(0x10877520)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x108775C0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETSEQUENCELENGTH_OFFSET UNITYSDK_OFFSET(0x108774D0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x108775B0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GIIPCGKHFMC_OFFSET UNITYSDK_OFFSET(0x10878430)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_HADIGNJJBDO_OFFSET UNITYSDK_OFFSET(0x108784E0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_HFDCAFOBNMC_OFFSET UNITYSDK_OFFSET(0x10878380)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_ISLOOP_OFFSET UNITYSDK_OFFSET(0x10877570)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_PHKELKBCABK_OFFSET UNITYSDK_OFFSET(0x108778E0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x10878270)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x108781C0)

namespace MoleMole::Config::CameraSequence
{
	inline static constexpr unsigned int FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex = 58169;

	class FrameMultipleEntitiesInCoreSpace : public ::PipelineCamera::CameraSequence::CoreDataSequence
	{
	public:
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_SubEntityIDs()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x15230);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_resampleEachTime()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x15238);
		}
		static ::Foundation::Unreal::FName* StaticGet_CachedId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x15240);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_MainEntityID()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x15248);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_EntityWorld()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameMultipleEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x15250);
		}
		::System::Single playLength; // 0x18
		::System::Boolean resampleEachTime; // 0x1C
		::System::Boolean makeContextDependent; // 0x1D
		::System::Byte _padding0[0x2];
		::System::UInt32 MainEntityID; // 0x20
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::UInt32>* SubEntityIDs; // 0x28
		::Nap::NapECS::EcsWorld* EntityWorld; // 0x30
		::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy* mainLocationPolicy; // 0x38
		::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy* subLocationPolicy; // 0x40
		::PipelineCamera::CameraSequence::FrameMultiplePointsInCorePolicy* framePolicy; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE__CCTOR_OFFSET))();
		}

		::System::Void BuildRuntimeDataProviderDataPath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET))(this);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::System::Single GetSequenceLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETSEQUENCELENGTH_OFFSET))(this);
		}

		::System::Single GetRateScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETRATESCALE_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_ISLOOP_OFFSET))(this);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData GetSequenceDataInternal(::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData& PHHDCIKMJBO, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET))(this, JOLPIJIHMLL, PHHDCIKMJBO, JFOCNGJBBPF);
		}

		static ::PipelineCamera::WorldBasicCameraData PHKELKBCABK(::MoleMole::Config::CameraSequence::FrameMultipleEntitiesInCoreSpace* FMCGPINOEPE, ::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData AAAHGNDPJFJ, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::MoleMole::Config::CameraSequence::FrameMultipleEntitiesInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_PHKELKBCABK_OFFSET))(FMCGPINOEPE, JOLPIJIHMLL, AAAHGNDPJFJ, JFOCNGJBBPF);
		}

		::Il2CppArray<::System::UInt32>* HFDCAFOBNMC(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_HFDCAFOBNMC_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::UInt32 GIIPCGKHFMC(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::UInt32(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_GIIPCGKHFMC_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Boolean HADIGNJJBDO(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_HADIGNJJBDO_OFFSET))(this, JFOCNGJBBPF);
		}

		::Nap::NapECS::EcsWorld* CNAANLKJPKE(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::Nap::NapECS::EcsWorld*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMEMULTIPLEENTITIESINCORESPACE_CNAANLKJPKE_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
