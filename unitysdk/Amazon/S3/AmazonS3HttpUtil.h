#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::S3 { class GetHeadResponse; }
namespace Amazon::S3 { class IAmazonS3; }
namespace System { class String; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace System::Net { class WebException; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_AMAZONS3HTTPUTIL_GETHEADASYNC_OFFSET UNITYSDK_OFFSET(0xD6DC660)
#define AMAZON_S3_AMAZONS3HTTPUTIL_GETHEADHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0xD6DBF80)
#define AMAZON_S3_AMAZONS3HTTPUTIL_GETHEAD_OFFSET UNITYSDK_OFFSET(0xD6DC4B0)
#define AMAZON_S3_AMAZONS3HTTPUTIL_HANDLEWEBEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD6DBCF0)
#define AMAZON_S3_AMAZONS3HTTPUTIL_HANDLEWEBRESPONSE_OFFSET UNITYSDK_OFFSET(0xD6DC3F0)
#define AMAZON_S3_AMAZONS3HTTPUTIL_SETPROXYIFAVAILABLEANDCONFIGURED_OFFSET UNITYSDK_OFFSET(0xD6DC010)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3HttpUtil_TypeDefinitionIndex = 53258;

	class AmazonS3HttpUtil : public ::System::Object
	{
	public:
		static ::Amazon::S3::GetHeadResponse* HandleWebException(::System::String* B22A9B375458F451, ::System::Net::WebException* A5EDC32FFCD5E979)
		{
			return ((::Amazon::S3::GetHeadResponse*(*)(::System::String*, ::System::Net::WebException*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_HANDLEWEBEXCEPTION_OFFSET))(B22A9B375458F451, A5EDC32FFCD5E979);
		}

		static ::System::Net::HttpWebRequest* GetHeadHttpRequest(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Net::HttpWebRequest*(*)(::Amazon::Runtime::IClientConfig*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_GETHEADHTTPREQUEST_OFFSET))(F060E33C3417F783, F5A00129B31EBC0C);
		}

		static ::Amazon::S3::GetHeadResponse* HandleWebResponse(::System::String* B22A9B375458F451, ::System::Net::HttpWebResponse* E1E94B3465F2E3BC)
		{
			return ((::Amazon::S3::GetHeadResponse*(*)(::System::String*, ::System::Net::HttpWebResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_HANDLEWEBRESPONSE_OFFSET))(B22A9B375458F451, E1E94B3465F2E3BC);
		}

		static ::Amazon::S3::GetHeadResponse* GetHead(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::String* F5A00129B31EBC0C, ::System::String* B22A9B375458F451)
		{
			return ((::Amazon::S3::GetHeadResponse*(*)(::Amazon::S3::IAmazonS3*, ::Amazon::Runtime::IClientConfig*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_GETHEAD_OFFSET))(E6DEE401A44587BA, F060E33C3417F783, F5A00129B31EBC0C, B22A9B375458F451);
		}

		static ::System::Void SetProxyIfAvailableAndConfigured(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::Net::HttpWebRequest* E69391C11AFBCEE5)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IClientConfig*, ::System::Net::HttpWebRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_SETPROXYIFAVAILABLEANDCONFIGURED_OFFSET))(F060E33C3417F783, E69391C11AFBCEE5);
		}

		static ::System::Threading::Tasks::Task_1<::Amazon::S3::GetHeadResponse*>* GetHeadAsync(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::String* F5A00129B31EBC0C, ::System::String* B22A9B375458F451)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::S3::GetHeadResponse*>*(*)(::Amazon::S3::IAmazonS3*, ::Amazon::Runtime::IClientConfig*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3HTTPUTIL_GETHEADASYNC_OFFSET))(E6DEE401A44587BA, F060E33C3417F783, F5A00129B31EBC0C, B22A9B375458F451);
		}
	};
}
