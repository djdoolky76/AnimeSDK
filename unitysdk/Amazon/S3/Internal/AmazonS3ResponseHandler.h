#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }

#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_COMPAREHASHES_OFFSET UNITYSDK_OFFSET(0xD7D1F50)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_HASSSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD7D1E10)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD7D20F0)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_POSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD7D2C40)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_PROCESSRESPONSEHANDLERS_OFFSET UNITYSDK_OFFSET(0xD7D2130)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D1DC0)
#define AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7B8C90)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3ResponseHandler_TypeDefinitionIndex = 53856;

	class AmazonS3ResponseHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_etagTrimChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3ResponseHandler_TypeDefinitionIndex)->GetStaticField(0x4200, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean HasSSEHeaders(::Amazon::Runtime::Internal::Transform::IWebResponseData* EECA2382BD8E6E86)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_HASSSEHEADERS_OFFSET))(EECA2382BD8E6E86);
		}

		static ::System::Void CompareHashes(::System::String* BE6316F37D57315E, ::Il2CppArray<::System::Byte>* A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_COMPAREHASHES_OFFSET))(BE6316F37D57315E, A558629AC86B2EC8);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void ProcessResponseHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_PROCESSRESPONSEHANDLERS_OFFSET))(A4EB62C3BCA300DC);
		}

		::System::Void PostInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RESPONSEHANDLER_POSTINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
