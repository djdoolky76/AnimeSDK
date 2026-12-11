#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int SecurityTokenServiceClientContext_ActionContext_TypeDefinitionIndex = 41236;

	enum class SecurityTokenServiceClientContext_ActionContext : ::System::Int32
	{
		AssumeRoleAWSCredentials = 0,
		AssumeRoleWithWebIdentityCredentials = 1,
		FederatedAWSCredentials = 2,
	};
}
