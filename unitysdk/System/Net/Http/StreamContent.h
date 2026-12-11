#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/HttpContent.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Net { class TransportContext; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_STREAMCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147BF830)
#define SYSTEM_NET_HTTP_STREAMCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147BF7A0)
#define SYSTEM_NET_HTTP_STREAMCONTENT_SERIALIZETOSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147BF8D0)
#define SYSTEM_NET_HTTP_STREAMCONTENT_TRYCOMPUTELENGTH_OFFSET UNITYSDK_OFFSET(0x147BF660)
#define SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147BF6D0)
#define SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x147BF5D0)
#define SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147BEFB0)

namespace System::Net::Http
{
	inline static constexpr unsigned int StreamContent_TypeDefinitionIndex = 59773;

	class StreamContent : public ::System::Net::Http::HttpContent
	{
	public:
		::System::IO::Stream* content; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Int32 bufferSize; // 0x40
		::System::Boolean contentCopied; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int64 startPosition; // 0x48

		::System::Void _ctor(::System::IO::Stream* EE7BAD7D08F5004D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_OFFSET))(this, EE7BAD7D08F5004D, F1DBA2B15F6F3AC5);
		}

		::System::Void _ctor_1(::System::IO::Stream* EE7BAD7D08F5004D, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_1_OFFSET))(this, EE7BAD7D08F5004D, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_2(::System::IO::Stream* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT__CTOR_2_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Boolean TryComputeLength(::System::Int64& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT_TRYCOMPUTELENGTH_OFFSET))(this, A766843D968F3F74);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* CreateContentReadStreamAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::TransportContext* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::TransportContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_STREAMCONTENT_SERIALIZETOSTREAMASYNC_OFFSET))(this, EB30153A0677D6FC, EFF8DE3240CAF48C);
		}
	};
}
