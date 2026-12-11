#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOTransitionTriggerClipConfig; }

inline static constexpr unsigned int A1F9557A4C22B2A0_TypeDefinitionIndex = 19018;

struct alignas(8) A1F9557A4C22B2A0
{
	::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE; // 0x10
	::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig* ED6FD90CF2D69CD1; // 0x18
	::System::Action_1<::System::UInt64>* BBD0A4A1C329CBB0; // 0x20
};
