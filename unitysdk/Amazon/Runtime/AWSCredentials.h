#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_AWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD5BF5C0)
#define AMAZON_RUNTIME_AWSCREDENTIALS_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD5BF5B0)
#define AMAZON_RUNTIME_AWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD55A5B0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSCredentials_TypeDefinitionIndex = 41144;

	class AWSCredentials : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSCREDENTIALS__CTOR_OFFSET))(this);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSCREDENTIALS_VALIDATE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>* GetCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::ImmutableCredentials*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSCREDENTIALS_GETCREDENTIALSASYNC_OFFSET))(this);
		}
	};
}
