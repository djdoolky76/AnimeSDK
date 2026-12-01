#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MoleMole/CameraOrbit.h"
#include "unitysdk/PipelineCamera/CameraSequence/FrameOnePointInCorePolicy.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceMemberPath.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace PipelineCamera::CameraSequence { class AspectRatioPolicy_Default; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x10879F20)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_DFLGAHLEBPP_OFFSET UNITYSDK_OFFSET(0x1087B730)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_GETDATA_OFFSET UNITYSDK_OFFSET(0x1087A0C0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x1087AF50)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HDJGEDDACGO_OFFSET UNITYSDK_OFFSET(0x1087BD20)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HHICPKLCHAD_OFFSET UNITYSDK_OFFSET(0x1087B2F0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HNMJIJLFAND_OFFSET UNITYSDK_OFFSET(0x1087B3A0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HOJBFBLFPPN_OFFSET UNITYSDK_OFFSET(0x1087B820)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_IELJJLGGINN_OFFSET UNITYSDK_OFFSET(0x1087BDD0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_JNGIOGHCJFH_OFFSET UNITYSDK_OFFSET(0x1087B430)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1087B9F0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_KOIAAAOEGNE_OFFSET UNITYSDK_OFFSET(0x1087B190)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_LPNCDBGEAEM_OFFSET UNITYSDK_OFFSET(0x1087B570)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_MGFCLMIDAGF_OFFSET UNITYSDK_OFFSET(0x1087B240)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_POFMNECGIKB_OFFSET UNITYSDK_OFFSET(0x1087BBE0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_SETPATH_OFFSET UNITYSDK_OFFSET(0x10879E80)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1087B080)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1087AF60)

namespace MoleMole::Config::CameraSequence::Utils
{
	inline static constexpr unsigned int FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex = 85018;

	class FrameOnePointInCorePolicy_ByTrack : public ::PipelineCamera::CameraSequence::FrameOnePointInCorePolicy
	{
	public:
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_ElevationRatio()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x15290);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_screenOffset()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x15298);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_cameraOrbits()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x152A0);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_fieldOfView()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x152A8);
		}
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_PolarAngle()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x152B0);
		}
		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>** StaticGet__screenOffsetBufferInstance()
		{
			return (::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>** StaticGet__orbitBufferInstance()
		{
			return (::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(FrameOnePointInCorePolicy_ByTrack_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>* cameraOrbits; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* screenOffset; // 0x48
		::PipelineCamera::CameraSequence::AspectRatioPolicy_Default* aspectRatio; // 0x50
		::System::Single fieldOfView; // 0x58
		::System::Single ElevationRatio; // 0x5C
		::System::Single PolarAngle; // 0x60
		::System::Boolean makeContextDependent; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK__CCTOR_OFFSET))();
		}

		::System::Void SetPath(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_SETPATH_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::PipelineCamera::WorldBasicCameraData GetData(::System::Single NBEGCDAHBFN, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF, ::UnityEngine::Vector3 JOMFADIEDAC)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::CameraSequence::CameraSequenceContext*&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_GETDATA_OFFSET))(this, NBEGCDAHBFN, JFOCNGJBBPF, JOMFADIEDAC);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::System::Single KOIAAAOEGNE(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_KOIAAAOEGNE_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MGFCLMIDAGF(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_MGFCLMIDAGF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>* HHICPKLCHAD(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>*(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HHICPKLCHAD_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void HNMJIJLFAND(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HNMJIJLFAND_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>* JNGIOGHCJFH(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MPDBMOCDEMN)
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_JNGIOGHCJFH_OFFSET))(MPDBMOCDEMN);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>* LPNCDBGEAEM()
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_LPNCDBGEAEM_OFFSET))();
		}

		::System::Void DFLGAHLEBPP(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_DFLGAHLEBPP_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>* HOJBFBLFPPN()
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HOJBFBLFPPN_OFFSET))();
		}

		static ::System::Void KFACLCGMDDO(::System::Single CGDMPICEJGG, ::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>* NNEPEMIPJPG, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* PAKKCIBPBAL, ::UnityEngine::Vector2& EDIJIBNAMJM, ::UnityEngine::Vector2& JDKGBLFDIPL)
		{
			return ((::System::Void(*)(::System::Single, ::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_KFACLCGMDDO_OFFSET))(CGDMPICEJGG, NNEPEMIPJPG, PAKKCIBPBAL, EDIJIBNAMJM, JDKGBLFDIPL);
		}

		::System::Single HDJGEDDACGO(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_HDJGEDDACGO_OFFSET))(this, JFOCNGJBBPF);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>* POFMNECGIKB(::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>* FBPPBAPOJGE)
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector2>>*(*)(::System::Collections::Generic::List_1<::MoleMole::CameraOrbit>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_POFMNECGIKB_OFFSET))(FBPPBAPOJGE);
		}

		::System::Single IELJJLGGINN(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_IELJJLGGINN_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
