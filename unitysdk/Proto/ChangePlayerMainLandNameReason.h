#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangePlayerMainLandNameReason_TypeDefinitionIndex = 31952;

	enum class ChangePlayerMainLandNameReason : ::System::Int32
	{
		None = 0,
		ChangePlayerMainLandNameBySelf = 1,
		ChangePlayerMainLandNameByMuip = 2,
		ChangePlayerMainLandNameByMuipReset = 3,
	};
}
