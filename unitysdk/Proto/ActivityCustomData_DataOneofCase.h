#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityCustomData_DataOneofCase_TypeDefinitionIndex = 37887;

	enum class ActivityCustomData_DataOneofCase : ::System::Int32
	{
		None = 0,
		SignIn = 1,
		ThemeBp = 2,
		ExternalLink = 3,
	};
}
