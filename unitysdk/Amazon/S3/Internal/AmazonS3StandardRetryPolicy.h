#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/StandardRetryPolicy.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class Exception; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD6E6920)
#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET UNITYSDK_OFFSET(0xD6E6810)
#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E68B0)
#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY___N__0_OFFSET UNITYSDK_OFFSET(0xD6E6910)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3StandardRetryPolicy_TypeDefinitionIndex = 53298;

	class AmazonS3StandardRetryPolicy : public ::Amazon::Runtime::Internal::StandardRetryPolicy
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Nullable_1<::System::Boolean> RetryForExceptionSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean __n__0(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY___N__0_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}
	};
}
