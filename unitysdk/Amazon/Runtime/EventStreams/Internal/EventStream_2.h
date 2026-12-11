#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { template <typename T> class EventStreamEventReceivedArgs_1; }
namespace Amazon::Runtime::EventStreams { template <typename T> class EventStreamExceptionReceivedArgs_1; }
namespace Amazon::Runtime::EventStreams::Internal { class IEventStreamDecoder; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::IO { class Stream; }

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStream_2_TypeDefinitionIndex = 41061;

	template <typename T1, typename T2>
	class EventStream_2 : public ::System::Object
	{
	public:
		// static const ::System::String* UnknownEventKey; // 0x0
		// static const ::System::String* HeaderMessageType; // 0x0
		// static const ::System::String* HeaderEventType; // 0x0
		// static const ::System::String* HeaderExceptionType; // 0x0
		// static const ::System::String* HeaderErrorCode; // 0x0
		// static const ::System::String* HeaderErrorMessage; // 0x0
		// static const ::System::String* EventHeaderMessageTypeValue; // 0x0
		// static const ::System::String* ExceptionHeaderMessageTypeValue; // 0x0
		// static const ::System::String* ErrorHeaderMessageTypeValue; // 0x0
		// static const ::System::String* WrappedErrorMessage; // 0x0
		::System::Int32 _BufferSize_k__BackingField; // 0x0
		::System::IO::Stream* _NetworkStream_k__BackingField; // 0x0
		::Amazon::Runtime::EventStreams::Internal::IEventStreamDecoder* _Decoder_k__BackingField; // 0x0
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<T1>*>* EventReceived; // 0x0
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<T2>*>* ExceptionReceived; // 0x0
		::System::Boolean _disposed; // 0x0
	};
}
