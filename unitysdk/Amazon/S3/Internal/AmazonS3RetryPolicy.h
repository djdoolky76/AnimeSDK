#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/DefaultRetryPolicy.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class Exception; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD78D650)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET UNITYSDK_OFFSET(0xD78C470)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_SHAREDRETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD7620F0)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_SHAREDRETRYFOREXCEPTIONSYNC_OFFSET UNITYSDK_OFFSET(0xD761100)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD78C510)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD78D5E0)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY___N__0_OFFSET UNITYSDK_OFFSET(0xD78D640)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3RetryPolicy_TypeDefinitionIndex = 53697;

	class AmazonS3RetryPolicy : public ::Amazon::Runtime::Internal::DefaultRetryPolicy
	{
	public:
		static ::System::Collections::Generic::ICollection_1<::System::Type*>** StaticGet_RequestsWith200Error()
		{
			return (::System::Collections::Generic::ICollection_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3RetryPolicy_TypeDefinitionIndex)->GetStaticField(0x3B60, 2);
		}
		// static const ::System::String* AWS_KMS_Signature_Error; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Threading::Tasks::Task_1<::System::Boolean>* SharedRetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Nullable_1<::System::Boolean>>* BE2F77910344CCF5, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Boolean>* F0A908266ECC4DA4)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Nullable_1<::System::Boolean>>*, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_SHAREDRETRYFOREXCEPTIONASYNC_OFFSET))(A4EB62C3BCA300DC, E0E1EC7099D70548, BE2F77910344CCF5, F0A908266ECC4DA4);
		}

		::System::Nullable_1<::System::Boolean> RetryForExceptionSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean __n__0(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY___N__0_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		static ::System::Nullable_1<::System::Boolean> SharedRetryForExceptionSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548, ::Amazon::Runtime::Internal::Util::ILogger* F3AB61EECA563961, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Boolean>* F0A908266ECC4DA4)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::Amazon::Runtime::Internal::Util::ILogger*, ::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY_SHAREDRETRYFOREXCEPTIONSYNC_OFFSET))(A4EB62C3BCA300DC, E0E1EC7099D70548, F3AB61EECA563961, F0A908266ECC4DA4);
		}
	};
}
