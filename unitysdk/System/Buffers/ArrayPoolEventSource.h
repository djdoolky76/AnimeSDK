#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/ArrayPoolEventSource_BufferAllocatedReason.h"
#include "unitysdk/System/Diagnostics/Tracing/EventSource.h"

#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERALLOCATED_OFFSET UNITYSDK_OFFSET(0x14324230)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRENTED_OFFSET UNITYSDK_OFFSET(0x143242C0)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRETURNED_OFFSET UNITYSDK_OFFSET(0x143241C0)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERTRIMMED_OFFSET UNITYSDK_OFFSET(0x14324290)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERTRIMPOLL_OFFSET UNITYSDK_OFFSET(0x14324280)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x143241F0)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14324220)

namespace System::Buffers
{
	inline static constexpr unsigned int ArrayPoolEventSource_TypeDefinitionIndex = 43011;

	class ArrayPoolEventSource : public ::System::Diagnostics::Tracing::EventSource
	{
	public:
		static ::System::Buffers::ArrayPoolEventSource** StaticGet_Log()
		{
			return (::System::Buffers::ArrayPoolEventSource**)Il2CppClass::FromTypeDefinitionIndex(ArrayPoolEventSource_TypeDefinitionIndex)->GetStaticField(0x21BD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void BufferReturned(::System::Int32 A2C6C41EA60B7EFA, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Int32 A8445E6FC4DFA252)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRETURNED_OFFSET))(this, A2C6C41EA60B7EFA, E24CCF5EA8CFE8C7, A8445E6FC4DFA252);
		}

		::System::Void BufferAllocated(::System::Int32 A2C6C41EA60B7EFA, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Int32 A8445E6FC4DFA252, ::System::Int32 B2C25E0097478491, ::System::Buffers::ArrayPoolEventSource_BufferAllocatedReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Buffers::ArrayPoolEventSource_BufferAllocatedReason))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERALLOCATED_OFFSET))(this, A2C6C41EA60B7EFA, E24CCF5EA8CFE8C7, A8445E6FC4DFA252, B2C25E0097478491, ABF0A19B81CAB3C5);
		}

		::System::Void BufferTrimPoll(::System::Int32 F5FB7541BD751E31, ::System::Int32 B319836B01F42270)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERTRIMPOLL_OFFSET))(this, F5FB7541BD751E31, B319836B01F42270);
		}

		::System::Void BufferTrimmed(::System::Int32 A2C6C41EA60B7EFA, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Int32 A8445E6FC4DFA252)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERTRIMMED_OFFSET))(this, A2C6C41EA60B7EFA, E24CCF5EA8CFE8C7, A8445E6FC4DFA252);
		}

		::System::Void BufferRented(::System::Int32 A2C6C41EA60B7EFA, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Int32 A8445E6FC4DFA252, ::System::Int32 B2C25E0097478491)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRENTED_OFFSET))(this, A2C6C41EA60B7EFA, E24CCF5EA8CFE8C7, A8445E6FC4DFA252, B2C25E0097478491);
		}
	};
}
