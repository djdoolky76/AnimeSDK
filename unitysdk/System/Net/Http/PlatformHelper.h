#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class StreamContent; }

#define SYSTEM_NET_HTTP_PLATFORMHELPER_CREATESTREAMCONTENT_OFFSET UNITYSDK_OFFSET(0x147BB530)
#define SYSTEM_NET_HTTP_PLATFORMHELPER_GETSINGLEHEADERSTRING_OFFSET UNITYSDK_OFFSET(0x147BAFE0)
#define SYSTEM_NET_HTTP_PLATFORMHELPER_ISCONTENTHEADER_OFFSET UNITYSDK_OFFSET(0x147BB5F0)

namespace System::Net::Http
{
	inline static constexpr unsigned int PlatformHelper_TypeDefinitionIndex = 59772;

	class PlatformHelper : public ::System::Object
	{
	public:
		static ::System::Net::Http::StreamContent* CreateStreamContent(::System::IO::Stream* EB30153A0677D6FC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Net::Http::StreamContent*(*)(::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_PLATFORMHELPER_CREATESTREAMCONTENT_OFFSET))(EB30153A0677D6FC, F1DBA2B15F6F3AC5);
		}

		static ::System::String* GetSingleHeaderString(::System::String* E72BDBB74FF9E4A2, ::System::Collections::Generic::IEnumerable_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_PLATFORMHELPER_GETSINGLEHEADERSTRING_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D);
		}

		static ::System::Boolean IsContentHeader(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_PLATFORMHELPER_ISCONTENTHEADER_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}
