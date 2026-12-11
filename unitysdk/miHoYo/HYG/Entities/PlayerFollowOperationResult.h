#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerFollowOperationResult_TypeDefinitionIndex = 8200;

	enum class PlayerFollowOperationResult : ::System::Byte
	{
		Unhandled = 0,
		Success = 1,
		BackendDisabled = 2,
		InvalidRuntimeKind = 3,
		InvalidRole = 4,
		AlreadyActive = 5,
		RuntimeMismatch = 6,
		ActivationFailed = 7,
		NotActive = 8,
		InvalidTickPolicy = 9,
		NoAuthority = 10,
		AlreadyTickedThisFrame = 11,
		BackendSwitchBlocked = 12,
		BackendSwitchNotAllowed = 13,
		UnsupportedOperation = 14,
		ParticipantCountExceeded = 15,
	};
}
