#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangePlayerNicknameReason_TypeDefinitionIndex = 30472;

	enum class ChangePlayerNicknameReason : ::System::Int32
	{
		ChangePlayerNicknameCreation = 0,
		ChangePlayerNicknameBySelf = 1,
		ChangePlayerNicknameByMuip = 2,
		ChangePlayerNicknameByRobot = 3,
		ChangePlayerNicknameByMuipReset = 4,
	};
}
