#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialSourceType_TypeDefinitionIndex = 41411;

	enum class CredentialSourceType : ::System::Int32
	{
		Ec2InstanceMetadata = 0,
		Environment = 1,
		EcsContainer = 2,
	};
}
