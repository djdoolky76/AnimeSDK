#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD66F040)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_0__EXECUTEHTTPREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0xD66FB10)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass111_0_TypeDefinitionIndex = 41660;

	class AWSSDKUtils___c__DisplayClass111_0 : public ::System::Object
	{
	public:
		::System::String* requestType; // 0x10
		::System::String* content; // 0x18
		::System::Net::Http::HttpClient* client; // 0x20
		::System::Uri* uri; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_0__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* _ExecuteHttpRequest_b__0()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_0__EXECUTEHTTPREQUEST_B__0_OFFSET))(this);
		}
	};
}
