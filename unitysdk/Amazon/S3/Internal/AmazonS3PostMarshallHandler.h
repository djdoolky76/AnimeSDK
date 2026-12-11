#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutObjectRequest; }
namespace Amazon::S3::Model { class UploadPartRequest; }
namespace System::IO { class Stream; }

#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_GETSTREAMWITHLENGTH_OFFSET UNITYSDK_OFFSET(0xD7492A0)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD749270)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD7485D0)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_PROCESSPREREQUESTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD7485E0)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_1_OFFSET UNITYSDK_OFFSET(0xD747C80)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_2_OFFSET UNITYSDK_OFFSET(0xD747470)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD7473E0)
#define AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD749410)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3PostMarshallHandler_TypeDefinitionIndex = 53485;

	class AmazonS3PostMarshallHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean SetStreamChecksum(::Amazon::Runtime::AmazonWebServiceRequest* F63C363289B7475A, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::AmazonWebServiceRequest*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_OFFSET))(F63C363289B7475A, F57FC2D4DBE7DE61);
		}

		static ::System::Void SetStreamChecksum_1(::Amazon::S3::Model::UploadPartRequest* B381F5D36F67716F, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::S3::Model::UploadPartRequest*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_1_OFFSET))(B381F5D36F67716F, F57FC2D4DBE7DE61);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void ProcessPreRequestHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_PROCESSPREREQUESTHANDLERS_OFFSET))(A4EB62C3BCA300DC);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::IO::Stream* GetStreamWithLength(::System::IO::Stream* E9A8843FBD08F1CB, ::System::Int64 B2BC9BD335F5C5A6)
		{
			return ((::System::IO::Stream*(*)(::System::IO::Stream*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_GETSTREAMWITHLENGTH_OFFSET))(E9A8843FBD08F1CB, B2BC9BD335F5C5A6);
		}

		static ::System::Void SetStreamChecksum_2(::Amazon::S3::Model::PutObjectRequest* F1061D8035C3318B, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::S3::Model::PutObjectRequest*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3POSTMARSHALLHANDLER_SETSTREAMCHECKSUM_2_OFFSET))(F1061D8035C3318B, F57FC2D4DBE7DE61);
		}
	};
}
