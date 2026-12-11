#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ProcessEntityP2PDataResult_TypeDefinitionIndex = 16633;

	enum class ProcessEntityP2PDataResult : ::System::Byte
	{
		NoMessage = 0,
		InvalidEntity = 1,
		EntityNotAvailableYet = 2,
		UnsupportedAuthorityType = 3,
		AlreadyHasAuthority = 4,
		Succeeded = 5,
		TimeAlignLimit = 6,
	};
}
