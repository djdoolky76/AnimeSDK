#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueType.h"

namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { template <typename T> class ICameraSequenceCollection_1; }

#define HOLKBJNOHCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0050)

inline static constexpr unsigned int HOLKBJNOHCJ_TypeDefinitionIndex = 89506;

struct alignas(8) HOLKBJNOHCJ
{
	::System::UInt32 IDAIHJNGDGB; // 0x10
	::System::UInt32 GPNCPLKKGJC; // 0x14
	::Nap::NapECS::EcsWorld* JKBABHFPPED; // 0x18
	::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>* EHFBOOOGBNE; // 0x20
	::System::Boolean NPBPBKLBNND; // 0x28

	::System::Void _ctor(::System::UInt32 KNHCKLPPDGE, ::System::UInt32 MPCAIKDLLIG, ::Nap::NapECS::EcsWorld* IHGAPIPJMJO, ::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>* CDHHBBPCACB, ::System::Boolean JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Nap::NapECS::EcsWorld*, ::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HOLKBJNOHCJ__CTOR_OFFSET))(this, KNHCKLPPDGE, MPCAIKDLLIG, IHGAPIPJMJO, CDHHBBPCACB, JDFKDBBKJBI);
	}
};
