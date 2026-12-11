#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }

#define AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0xD6C0AD0)
#define AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD6C1470)
#define AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C14A0)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3UserAgentHandler_TypeDefinitionIndex = 53149;

	class AmazonS3UserAgentHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_CRC32; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_CRC32C; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_CRC64; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_SHA1; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_SHA256; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_WHEN_SUPPORTED; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_REQ_WHEN_REQUIRED; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_RES_WHEN_SUPPORTED; // 0x0
		// static const ::System::String* FLEXIBLE_CHECKSUMS_RES_WHEN_REQUIRED; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InternalInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER_INTERNALINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3USERAGENTHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
