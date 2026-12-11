#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::DebugTool
{
	inline static constexpr unsigned int ATLStateSnapshot_TypeDefinitionIndex = 217;

	struct alignas(8) ATLStateSnapshot
	{
		::System::UInt64 guid; // 0x10
		::System::String* slotName; // 0x18
		::System::String* timelineName; // 0x20
		::System::UInt64 timelineUlongKey; // 0x28
		::System::String* gameplayTag; // 0x30
		::System::Single time; // 0x38
		::System::Single normalizedTime; // 0x3C
		::System::Single duration; // 0x40
		::System::Int32 activeBlockIdx; // 0x44
		::System::Int32 blockCount; // 0x48
		::System::Boolean isPaused; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single playSpeed; // 0x50
		::System::Byte _padding1[0x4];
		::System::String* animationInfos; // 0x58
		::System::String* activeModifiers; // 0x60
		::System::Boolean isLoop; // 0x68
	};
}
