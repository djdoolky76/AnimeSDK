#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/CameraSequence/CoreDataSequence.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"

namespace MoleMole::Config::CameraSequence::Utils { class EntityLocationPolicy; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace PipelineCamera::CameraSequence { class FrameTwoPointsInCorePolicy; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET UNITYSDK_OFFSET(0x14526A30)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_CNAANLKJPKE_OFFSET UNITYSDK_OFFSET(0x14527660)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x14526AA0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETRATESCALE_OFFSET UNITYSDK_OFFSET(0x14526C50)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x14526CE0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETSEQUENCELENGTH_OFFSET UNITYSDK_OFFSET(0x14526C00)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x14527460)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_HADIGNJJBDO_OFFSET UNITYSDK_OFFSET(0x145277C0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_ISLOOP_OFFSET UNITYSDK_OFFSET(0x14526CA0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_MDEJNLPIFHK_OFFSET UNITYSDK_OFFSET(0x14527870)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_NHKCJMGADBF_OFFSET UNITYSDK_OFFSET(0x14527710)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_PHKELKBCABK_OFFSET UNITYSDK_OFFSET(0x14526FD0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14527520)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x14527470)

namespace MoleMole::Config::CameraSequence
{
	inline static constexpr unsigned int FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex = 65680;

	class FrameTwoEntitiesInCoreSpace : public ::PipelineCamera::CameraSequence::CoreDataSequence
	{
	public:
		static ::System::Func_5<::MoleMole::Config::CameraSequence::FrameTwoEntitiesInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*, ::PipelineCamera::WorldBasicCameraData>** StaticGet_GetDataDelegate()
		{
			return (::System::Func_5<::MoleMole::Config::CameraSequence::FrameTwoEntitiesInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*, ::PipelineCamera::WorldBasicCameraData>**)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x4B980);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_SubEntityId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x12710);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_resampleEachTime()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x12718);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_MainEntityId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x12720);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_EntityWorld()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x12728);
		}
		static ::Foundation::Unreal::FName* StaticGet_CachedId()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameTwoEntitiesInCoreSpace_TypeDefinitionIndex)->GetStaticField(0x12730);
		}
		::System::Single playLength; // 0x18
		::System::Boolean resampleEachTime; // 0x1C
		::System::Boolean makeContextDependent; // 0x1D
		::System::Byte _padding0[0x2];
		::System::UInt32 MainEntityId; // 0x20
		::System::UInt32 SubEntityId; // 0x24
		::Nap::NapECS::EcsWorld* EntityWorld; // 0x28
		::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy* mainLocation; // 0x30
		::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy* subLocation; // 0x38
		::PipelineCamera::CameraSequence::FrameTwoPointsInCorePolicy* framePolicy; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE__CCTOR_OFFSET))();
		}

		::System::Void BuildRuntimeDataProviderDataPath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_BUILDRUNTIMEDATAPROVIDERDATAPATH_OFFSET))(this);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::System::Single GetSequenceLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETSEQUENCELENGTH_OFFSET))(this);
		}

		::System::Single GetRateScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETRATESCALE_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_ISLOOP_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData GetSequenceDataInternal(::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData& PHHDCIKMJBO, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GETSEQUENCEDATAINTERNAL_OFFSET))(this, JOLPIJIHMLL, PHHDCIKMJBO, JFOCNGJBBPF);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::Nap::NapECS::EcsWorld* CNAANLKJPKE(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::Nap::NapECS::EcsWorld*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_CNAANLKJPKE_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::UInt32 NHKCJMGADBF(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::UInt32(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_NHKCJMGADBF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Boolean HADIGNJJBDO(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_HADIGNJJBDO_OFFSET))(this, JFOCNGJBBPF);
		}

		static ::PipelineCamera::WorldBasicCameraData PHKELKBCABK(::MoleMole::Config::CameraSequence::FrameTwoEntitiesInCoreSpace* FMCGPINOEPE, ::System::Single JOLPIJIHMLL, ::PipelineCamera::WorldBasicCameraData AAAHGNDPJFJ, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::MoleMole::Config::CameraSequence::FrameTwoEntitiesInCoreSpace*, ::System::Single, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_PHKELKBCABK_OFFSET))(FMCGPINOEPE, JOLPIJIHMLL, AAAHGNDPJFJ, JFOCNGJBBPF);
		}

		::System::UInt32 MDEJNLPIFHK(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::UInt32(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_FRAMETWOENTITIESINCORESPACE_MDEJNLPIFHK_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
