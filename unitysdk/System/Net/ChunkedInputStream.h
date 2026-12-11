#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/RequestStream.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Net { class HttpListenerContext; }
namespace System::Net { class MonoChunkParser; }

#define SYSTEM_NET_CHUNKEDINPUTSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x14AAD580)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x14AAD8B0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x14AAD320)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_ONREAD_OFFSET UNITYSDK_OFFSET(0x14AACF90)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x14AAD860)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AACE20)

namespace System::Net
{
	inline static constexpr unsigned int ChunkedInputStream_TypeDefinitionIndex = 50414;

	class ChunkedInputStream : public ::System::Net::RequestStream
	{
	public:
		::System::Net::MonoChunkParser* decoder; // 0x50
		::System::Net::HttpListenerContext* context; // 0x58
		::System::Boolean no_more_data; // 0x60
		::System::Boolean disposed; // 0x61

		::System::Void _ctor(::System::Net::HttpListenerContext* EFF8DE3240CAF48C, ::System::IO::Stream* EB30153A0677D6FC, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpListenerContext*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM__CTOR_OFFSET))(this, EFF8DE3240CAF48C, EB30153A0677D6FC, BB05D173188559F3, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void OnRead(::System::IAsyncResult* ECCAB61DA0AE3696)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_ONREAD_OFFSET))(this, ECCAB61DA0AE3696);
		}

		::System::Int32 EndRead(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_ENDREAD_OFFSET))(this, E926C80EBF14972B);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B9AC5580EA07E311, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B9AC5580EA07E311, E4A1E691C4AF0F81);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_CLOSE_OFFSET))(this);
		}
	};
}
