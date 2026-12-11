#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangePlayerSignatureReason_TypeDefinitionIndex = 32968;

	enum class ChangePlayerSignatureReason : ::System::Int32
	{
		None = 0,
		ChangePlayerSignatureBySelf = 1,
		ChangePlayerSignatureByMuip = 2,
	};
}
