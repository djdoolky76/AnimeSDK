#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Net::Http { class HttpClient; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS110_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD66ABB0)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS110_0__DOWNLOADSTRINGCONTENT_B__0_OFFSET UNITYSDK_OFFSET(0xD66FAE0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass110_0_TypeDefinitionIndex = 41659;

	class AWSSDKUtils___c__DisplayClass110_0 : public ::System::Object
	{
	public:
		::System::Net::Http::HttpClient* client; // 0x10
		::System::Uri* uri; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS110_0__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* _DownloadStringContent_b__0()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS110_0__DOWNLOADSTRINGCONTENT_B__0_OFFSET))(this);
		}
	};
}
