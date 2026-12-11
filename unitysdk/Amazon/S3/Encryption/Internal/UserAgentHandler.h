#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }

#define AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD74E670)
#define AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD74E6A0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD74E660)

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int UserAgentHandler_TypeDefinitionIndex = 53494;

	class UserAgentHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_USERAGENTHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
