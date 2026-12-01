#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole::Config::CameraSequence::Utils { class CameraRotationBasedOnEntityPolicy_ByEulerOffset; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_CAMERAROTATIONBASEDONENTITYPOLICY_BYEULEROFFSET_MJFJNNJOAJL_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x7A7000)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_CAMERAROTATIONBASEDONENTITYPOLICY_BYEULEROFFSET_MJFJNNJOAJL__CTOR_OFFSET UNITYSDK_OFFSET(0x7A6FF0)

namespace MoleMole::Config::CameraSequence::Utils
{
	inline static constexpr unsigned int CameraRotationBasedOnEntityPolicy_ByEulerOffset_MJFJNNJOAJL_TypeDefinitionIndex = 63164;

	struct alignas(4) CameraRotationBasedOnEntityPolicy_ByEulerOffset_MJFJNNJOAJL
	{
		::System::Single JPFPLDBAIEL; // 0x10
		::System::Single BMANKPLIIOD; // 0x14
		::System::Single OAPDEIODBJC; // 0x18
		::System::Boolean CLAHFCKMJHJ; // 0x1C

		::System::Void _ctor(::MoleMole::Config::CameraSequence::Utils::CameraRotationBasedOnEntityPolicy_ByEulerOffset* FANKJIKKAJJ, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CameraSequence::Utils::CameraRotationBasedOnEntityPolicy_ByEulerOffset*, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_CAMERAROTATIONBASEDONENTITYPOLICY_BYEULEROFFSET_MJFJNNJOAJL__CTOR_OFFSET))(this, FANKJIKKAJJ, JFOCNGJBBPF);
		}

		::UnityEngine::Quaternion JLHDIJCNELF(::System::Single NBEGCDAHBFN, ::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* IHGAPIPJMJO)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::UInt32, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_CAMERAROTATIONBASEDONENTITYPOLICY_BYEULEROFFSET_MJFJNNJOAJL_JLHDIJCNELF_OFFSET))(this, NBEGCDAHBFN, HJCGMCBJIIM, IHGAPIPJMJO);
		}
	};
}
