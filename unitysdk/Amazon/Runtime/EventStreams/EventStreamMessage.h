#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamHeader; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_FROMBUFFER_OFFSET UNITYSDK_OFFSET(0xD5F26E0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5F24D0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5F31E0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5F3200)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5F31F0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0xD5F3210)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5F31D0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F24E0)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamMessage_TypeDefinitionIndex = 41282;

	class EventStreamMessage : public ::System::Object
	{
	public:
		// static const ::System::Int32 SizeOfInt32 = 0x4; // 0x0
		// static const ::System::Int32 PreludeLen = 0xC; // 0x0
		// static const ::System::Int32 TrailerLen = 0x4; // 0x0
		// static const ::System::Int32 FramingSize = 0x10; // 0x0
		// static const ::System::String* ContentType; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::EventStreams::IEventStreamHeader*>* _Headers_k__BackingField; // 0x10
		::Il2CppArray<::System::Byte>* _Payload_k__BackingField; // 0x18

		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::Runtime::EventStreams::IEventStreamHeader*>* F08A4B5855D50CFE, ::Il2CppArray<::System::Byte>* A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::Runtime::EventStreams::IEventStreamHeader*>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE__CTOR_OFFSET))(this, F08A4B5855D50CFE, A4B9D9E250027540);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE__CTOR_1_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::EventStreams::IEventStreamHeader*>* get_Headers()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::EventStreams::IEventStreamHeader*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_GET_HEADERS_OFFSET))(this);
		}

		static ::Amazon::Runtime::EventStreams::EventStreamMessage* FromBuffer(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::Amazon::Runtime::EventStreams::EventStreamMessage*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_FROMBUFFER_OFFSET))(BB05D173188559F3, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::Il2CppArray<::System::Byte>* get_Payload()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_GET_PAYLOAD_OFFSET))(this);
		}

		::System::Void set_Payload(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Headers(::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::EventStreams::IEventStreamHeader*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::EventStreams::IEventStreamHeader*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* ToByteArray()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMMESSAGE_TOBYTEARRAY_OFFSET))(this);
		}
	};
}
