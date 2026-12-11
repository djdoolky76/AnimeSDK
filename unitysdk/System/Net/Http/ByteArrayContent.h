#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/HttpContent.h"

namespace System::IO { class Stream; }
namespace System::Net { class TransportContext; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147D65C0)
#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_SERIALIZETOSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147D6540)
#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT_TRYCOMPUTELENGTH_OFFSET UNITYSDK_OFFSET(0x147D6530)
#define SYSTEM_NET_HTTP_BYTEARRAYCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147BFE50)

namespace System::Net::Http
{
	inline static constexpr unsigned int ByteArrayContent_TypeDefinitionIndex = 59838;

	class ByteArrayContent : public ::System::Net::Http::HttpContent
	{
	public:
		::Il2CppArray<::System::Byte>* content; // 0x30
		::System::Int32 count; // 0x38
		::System::Int32 offset; // 0x3C

		::System::Void _ctor(::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_BYTEARRAYCONTENT__CTOR_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Boolean TryComputeLength(::System::Int64& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_TRYCOMPUTELENGTH_OFFSET))(this, A766843D968F3F74);
		}

		::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::TransportContext* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::TransportContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_SERIALIZETOSTREAMASYNC_OFFSET))(this, EB30153A0677D6FC, EFF8DE3240CAF48C);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* CreateContentReadStreamAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_BYTEARRAYCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET))(this);
		}
	};
}
