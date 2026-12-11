#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class IRequest; }

#define AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_EVALUATEIFSIGV4REQUIRED_OFFSET UNITYSDK_OFFSET(0xD711340)
#define AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD7819D0)
#define AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD7818C0)
#define AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7818B0)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3KmsHandler_TypeDefinitionIndex = 53667;

	class AmazonS3KmsHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void EvaluateIfSigV4Required(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_EVALUATEIFSIGV4REQUIRED_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3KMSHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
