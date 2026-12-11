#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3 { class AmazonS3Config; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_GETREQUESTBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD750510)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD7505E0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PREINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0xD750840)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD750610)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PRESIGNREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0xD750910)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PRESIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD7509E0)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_SHOULDSIGN_OFFSET UNITYSDK_OFFSET(0xD74FD00)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD750830)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int S3ExpressPreSigner_TypeDefinitionIndex = 53506;

	class S3ExpressPreSigner : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		// static const ::System::String* S3ExpressSessionHeader; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean ShouldSign(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::S3::AmazonS3Config* F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IRequestContext*, ::Amazon::S3::AmazonS3Config*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_SHOULDSIGN_OFFSET))(FFE2F5472A24538E, F060E33C3417F783);
		}

		static ::System::String* GetRequestBucketName(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_GETREQUESTBUCKETNAME_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Threading::Tasks::Task* PreInvokeAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PREINVOKEASYNC_OFFSET))(A4EB62C3BCA300DC);
		}

		static ::System::Threading::Tasks::Task* PreSignRequestAsync(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::S3::AmazonS3Config* F060E33C3417F783)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::Runtime::IRequestContext*, ::Amazon::S3::AmazonS3Config*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PRESIGNREQUESTASYNC_OFFSET))(FFE2F5472A24538E, F060E33C3417F783);
		}

		static ::System::Void PreSignRequest(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::S3::AmazonS3Config* F060E33C3417F783)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::Amazon::S3::AmazonS3Config*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PRESIGNREQUEST_OFFSET))(FFE2F5472A24538E, F060E33C3417F783);
		}

		static ::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER_PREINVOKE_OFFSET))(A4EB62C3BCA300DC);
		}
	};
}
