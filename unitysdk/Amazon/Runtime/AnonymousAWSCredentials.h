#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }

#define AMAZON_RUNTIME_ANONYMOUSAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD619D60)
#define AMAZON_RUNTIME_ANONYMOUSAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD606A90)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AnonymousAWSCredentials_TypeDefinitionIndex = 41409;

	class AnonymousAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ANONYMOUSAWSCREDENTIALS__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ANONYMOUSAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}
	};
}
