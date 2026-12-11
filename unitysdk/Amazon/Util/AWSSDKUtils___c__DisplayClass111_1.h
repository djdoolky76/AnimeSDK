#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_1__CTOR_OFFSET UNITYSDK_OFFSET(0xD66F050)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_1__EXECUTEHTTPREQUEST_B__1_OFFSET UNITYSDK_OFFSET(0xD66FC50)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass111_1_TypeDefinitionIndex = 41661;

	class AWSSDKUtils___c__DisplayClass111_1 : public ::System::Object
	{
	public:
		::System::Net::Http::HttpResponseMessage* response; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_1__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* _ExecuteHttpRequest_b__1()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS111_1__EXECUTEHTTPREQUEST_B__1_OFFSET))(this);
		}
	};
}
