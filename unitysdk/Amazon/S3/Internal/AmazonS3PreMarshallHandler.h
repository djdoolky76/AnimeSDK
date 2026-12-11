#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class String; }

#define AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_DETERMINEBUCKETREGIONCODE_OFFSET UNITYSDK_OFFSET(0xD7ACF50)
#define AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD7AD160)
#define AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD7AD150)
#define AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_PROCESSPREREQUESTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD7AC050)
#define AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD190)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3PreMarshallHandler_TypeDefinitionIndex = 53776;

	class AmazonS3PreMarshallHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void ProcessPreRequestHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_PROCESSPREREQUESTHANDLERS_OFFSET))(A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::String* DetermineBucketRegionCode(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3PREMARSHALLHANDLER_DETERMINEBUCKETREGIONCODE_OFFSET))(F060E33C3417F783);
		}
	};
}
