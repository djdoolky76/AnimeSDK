#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GuestRelationStatus_TypeDefinitionIndex = 26046;

	enum class GuestRelationStatus : ::System::Int32
	{
		None = 0,
		OwnerConfirm = 1,
		GuestConfirm = 2,
		BothConfirm = 3,
	};
}
