#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Security::Permissions
{
	inline static constexpr unsigned int PermissionState_TypeDefinitionIndex = 42068;

	enum class PermissionState : ::System::Int32
	{
		None = 0,
		Unrestricted = 1,
	};
}
