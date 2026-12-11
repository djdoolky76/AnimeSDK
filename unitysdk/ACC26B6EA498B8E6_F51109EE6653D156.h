#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACC26B6EA498B8E6_AppraisalConfirmTerminalCause.h"
#include "unitysdk/ACC26B6EA498B8E6_PendingRequestKind.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int ACC26B6EA498B8E6_F51109EE6653D156_TypeDefinitionIndex = 25198;

struct alignas(8) ACC26B6EA498B8E6_F51109EE6653D156
{
	::ACC26B6EA498B8E6_PendingRequestKind AC40A4EEFE9F9793; // 0x10
	::Proto::AiQueueGameplayType B028FCC67FC33841; // 0x14
	::System::Action_1<::System::Boolean>* A2CAA740C7C02750; // 0x18
	::ACC26B6EA498B8E6_AppraisalConfirmTerminalCause AA96699E24099541; // 0x20
};
