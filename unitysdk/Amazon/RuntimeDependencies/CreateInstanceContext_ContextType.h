#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int CreateInstanceContext_ContextType_TypeDefinitionIndex = 40874;

	enum class CreateInstanceContext_ContextType : ::System::Int32
	{
		SecurityTokenServiceClient = 0,
		KeyManagementServiceClient = 1,
		SigV4aCrtSigner = 2,
		CheckSumProvider = 3,
		SSOClient = 4,
		SSOOIDCClient = 5,
	};
}
