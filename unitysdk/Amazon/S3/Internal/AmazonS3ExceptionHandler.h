#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class Exception; }

#define AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD6D8C60)
#define AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD6D9140)
#define AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D9220)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3ExceptionHandler_TypeDefinitionIndex = 53254;

	class AmazonS3ExceptionHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void HandleException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER_HANDLEEXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3EXCEPTIONHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
