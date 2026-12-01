#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MoleMole/Config/CameraSequence/Utils/EntityLocationPolicy.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceMemberPath.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"

namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x1D158E10)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_DFLGAHLEBPP_OFFSET UNITYSDK_OFFSET(0x1D159F90)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_EICKHGOFMCK_OFFSET UNITYSDK_OFFSET(0x1D15A080)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_FGECAPICGEM_OFFSET UNITYSDK_OFFSET(0x1D1599E0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_GETDATA_OFFSET UNITYSDK_OFFSET(0x1D158FB0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x1D159820)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HKBJNOMHOAF_OFFSET UNITYSDK_OFFSET(0x1D159CF0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HNMALHKIAEI_OFFSET UNITYSDK_OFFSET(0x1D159EE0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HNMJIJLFAND_OFFSET UNITYSDK_OFFSET(0x1D159DA0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_IDAHLKJJDAK_OFFSET UNITYSDK_OFFSET(0x1D159C40)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_ILNAENDADMP_OFFSET UNITYSDK_OFFSET(0x1D159B90)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_OGGJPOEIEPJ_OFFSET UNITYSDK_OFFSET(0x1D159AE0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_OKNOLICGDFP_OFFSET UNITYSDK_OFFSET(0x1D159E30)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_SETPATH_OFFSET UNITYSDK_OFFSET(0x1D158D70)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D159850)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D159830)

namespace MoleMole::Config::CameraSequence::Utils::EntityLocation
{
	inline static constexpr unsigned int EntityLocationProviderByStretch_TypeDefinitionIndex = 87578;

	class EntityLocationProviderByStretch : public ::MoleMole::Config::CameraSequence::Utils::EntityLocationPolicy
	{
	public:
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_fallbackVerticalRatio()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E50);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_mainPointHorizontal()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E58);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_mainPointVertical()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E60);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_stretchRatioHorizontal()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E68);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_stretchRatioVertical()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E70);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_attachPointsVertical()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E78);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_offset()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E80);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_attachPointsHorizontal()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(EntityLocationProviderByStretch_TypeDefinitionIndex)->GetStaticField(0x12E88);
		}
		::System::String* mainPointHorizontal; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* attachPointsHorizontal; // 0x48
		::System::Single stretchRatioHorizontal; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* mainPointVertical; // 0x58
		::System::Collections::Generic::List_1<::System::String*>* attachPointsVertical; // 0x60
		::System::Single stretchRatioVertical; // 0x68
		::UnityEngine::Vector3 offset; // 0x6C
		::System::Single fallbackVerticalRatio; // 0x78
		::System::Boolean makeContextDependent; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH__CCTOR_OFFSET))();
		}

		::System::Void SetPath(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_SETPATH_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::UnityEngine::Vector3 GetData(::System::Single NBEGCDAHBFN, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF, ::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* OMGNDMDFHHG)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PipelineCamera::CameraSequence::CameraSequenceContext*&, ::System::UInt32, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_GETDATA_OFFSET))(this, NBEGCDAHBFN, JFOCNGJBBPF, HJCGMCBJIIM, OMGNDMDFHHG);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::UnityEngine::Vector3 FGECAPICGEM(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_FGECAPICGEM_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::String* OGGJPOEIEPJ(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::String*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_OGGJPOEIEPJ_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Single ILNAENDADMP(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_ILNAENDADMP_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Collections::Generic::List_1<::System::String*>* IDAHLKJJDAK(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_IDAHLKJJDAK_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::String* HKBJNOMHOAF(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::String*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HKBJNOMHOAF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void HNMJIJLFAND(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HNMJIJLFAND_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Single OKNOLICGDFP(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_OKNOLICGDFP_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Collections::Generic::List_1<::System::String*>* HNMALHKIAEI(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_HNMALHKIAEI_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void DFLGAHLEBPP(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_DFLGAHLEBPP_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Single EICKHGOFMCK(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_ENTITYLOCATION_ENTITYLOCATIONPROVIDERBYSTRETCH_EICKHGOFMCK_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
