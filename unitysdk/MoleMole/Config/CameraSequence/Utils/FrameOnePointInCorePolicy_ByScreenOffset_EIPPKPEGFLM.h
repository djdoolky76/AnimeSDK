#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config::CameraSequence::Utils { class FrameOnePointInCorePolicy_ByScreenOffset; }
namespace PipelineCamera::CameraSequence { class AspectRatioPolicy_Default; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYSCREENOFFSET_EIPPKPEGFLM_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x8897C0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYSCREENOFFSET_EIPPKPEGFLM__CTOR_OFFSET UNITYSDK_OFFSET(0x8897B0)

namespace MoleMole::Config::CameraSequence::Utils
{
	inline static constexpr unsigned int FrameOnePointInCorePolicy_ByScreenOffset_EIPPKPEGFLM_TypeDefinitionIndex = 41515;

	struct alignas(8) FrameOnePointInCorePolicy_ByScreenOffset_EIPPKPEGFLM
	{
		::System::Single NBLMFJGGNOO; // 0x10
		::UnityEngine::Vector2 JDKGBLFDIPL; // 0x14
		::System::Single GCLGPANBPLF; // 0x1C
		::PipelineCamera::CameraSequence::AspectRatioPolicy_Default* FIJOJNHBJBP; // 0x20

		::System::Void _ctor(::MoleMole::Config::CameraSequence::Utils::FrameOnePointInCorePolicy_ByScreenOffset* FANKJIKKAJJ, ::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CameraSequence::Utils::FrameOnePointInCorePolicy_ByScreenOffset*, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYSCREENOFFSET_EIPPKPEGFLM__CTOR_OFFSET))(this, FANKJIKKAJJ, JFOCNGJBBPF);
		}

		::PipelineCamera::WorldBasicCameraData JLHDIJCNELF(::System::Single NBEGCDAHBFN, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF, ::UnityEngine::Vector3 GNDGGGPMEKN)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::PipelineCamera::CameraSequence::CameraSequenceContext*&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYSCREENOFFSET_EIPPKPEGFLM_JLHDIJCNELF_OFFSET))(this, NBEGCDAHBFN, JFOCNGJBBPF, GNDGGGPMEKN);
		}
	};
}
