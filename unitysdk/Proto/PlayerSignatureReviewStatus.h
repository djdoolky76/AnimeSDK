#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSignatureReviewStatus_TypeDefinitionIndex = 27950;

	enum class PlayerSignatureReviewStatus : ::System::Int32
	{
		None = 0,
		Approved = 1,
		OwnerOnlyByMuip = 2,
	};
}
