#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int SAMLAuthenticationType_TypeDefinitionIndex = 41267;

	enum class SAMLAuthenticationType : ::System::Int32
	{
		NTLM = 0,
		Digest = 1,
		Kerberos = 2,
		Negotiate = 3,
	};
}
