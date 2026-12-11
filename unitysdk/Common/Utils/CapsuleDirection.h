#pragma once
#include "unitysdk/unitysdk.h"

namespace Common::Utils
{
	inline static constexpr unsigned int CapsuleDirection_TypeDefinitionIndex = 18353;

	enum class CapsuleDirection : ::System::Int32
	{
		XAxis = 0,
		YAxis = 1,
		ZAxis = 2,
	};
}
