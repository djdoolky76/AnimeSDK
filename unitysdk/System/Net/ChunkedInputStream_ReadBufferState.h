#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class HttpStreamAsyncResult; }

#define SYSTEM_NET_CHUNKEDINPUTSTREAM_READBUFFERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAD840)

namespace System::Net
{
	inline static constexpr unsigned int ChunkedInputStream_ReadBufferState_TypeDefinitionIndex = 50413;

	class ChunkedInputStream_ReadBufferState : public ::System::Object
	{
	public:
		::System::Net::HttpStreamAsyncResult* Ares; // 0x10
		::Il2CppArray<::System::Byte>* Buffer; // 0x18
		::System::Int32 Offset; // 0x20
		::System::Int32 Count; // 0x24
		::System::Int32 InitialCount; // 0x28

		::System::Void _ctor(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Net::HttpStreamAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::HttpStreamAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CHUNKEDINPUTSTREAM_READBUFFERSTATE__CTOR_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, E926C80EBF14972B);
		}
	};
}
