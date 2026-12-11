#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride
{
	inline static constexpr unsigned int PostRetargetRotationCorrectionPerformanceRunner_Result_TypeDefinitionIndex = 19423;

	struct alignas(8) PostRetargetRotationCorrectionPerformanceRunner_Result
	{
		::System::String* fixture; // 0x10
		::System::String* mode; // 0x18
		::System::Int32 animatorCount; // 0x20
		::System::Int32 activeReferencePorts; // 0x24
		::System::Int32 selectedBones; // 0x28
		::System::Int32 measuredFrames; // 0x2C
		::System::Double meanMs; // 0x30
		::System::Double medianMs; // 0x38
		::System::Double p95Ms; // 0x40
		::System::Double maxMs; // 0x48
		::System::Int64 gcBytes; // 0x50
		::System::Int64 persistentBytesPerAnimator; // 0x58
	};
}
