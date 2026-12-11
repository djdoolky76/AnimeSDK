#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/EventStreams/Internal/EventStreamDecoder_DecoderState.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams::Internal { class EventStreamMessageReceivedEventArgs; }
namespace System { template <typename T> class EventHandler_1; }
namespace ThirdParty::Ionic::Zlib { class CrcCalculatorStream; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_ADD_MESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0xD5FED80)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5FECF0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FEAA0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_ERROR_OFFSET UNITYSDK_OFFSET(0xD5FE6E0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_GET_MESSAGERECEIVEDCONTEXT_OFFSET UNITYSDK_OFFSET(0xD5FEEA0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSDATA_OFFSET UNITYSDK_OFFSET(0xD5FEE10)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5FE430)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSPRELUDE_OFFSET UNITYSDK_OFFSET(0xD5FE820)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_READMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5FEEB0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_READPRELUDE_OFFSET UNITYSDK_OFFSET(0xD5FED20)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_REMOVE_MESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0xD5FE790)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_SET_MESSAGERECEIVEDCONTEXT_OFFSET UNITYSDK_OFFSET(0xD5FE6D0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_START_OFFSET UNITYSDK_OFFSET(0xD5FE5D0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FEAF0)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamDecoder_TypeDefinitionIndex = 41321;

	class EventStreamDecoder : public ::System::Object
	{
	public:
		::ThirdParty::Ionic::Zlib::CrcCalculatorStream* _runningChecksumStream; // 0x10
		::Il2CppArray<::System::Byte>* _workingMessage; // 0x18
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*>* MessageReceived; // 0x20
		::Il2CppArray<::System::Object*>* _stateFns; // 0x28
		::System::Object* _MessageReceivedContext_k__BackingField; // 0x30
		::Il2CppArray<::System::Byte>* _workingBuffer; // 0x38
		::System::Boolean disposedValue; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 _currentMessageLength; // 0x44
		::Amazon::Runtime::EventStreams::Internal::EventStreamDecoder_DecoderState _state; // 0x48
		::System::Int32 _amountBytesRead; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER__CTOR_OFFSET))(this);
		}

		::System::Void ProcessMessage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSMESSAGE_OFFSET))(this);
		}

		::System::Int32 Start(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_START_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void set_MessageReceivedContext(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_SET_MESSAGERECEIVEDCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 Error(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_ERROR_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void remove_MessageReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_REMOVE_MESSAGERECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 ProcessPrelude(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSPRELUDE_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_DISPOSE_1_OFFSET))(this);
		}

		::System::Int32 ReadPrelude(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_READPRELUDE_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void add_MessageReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_ADD_MESSAGERECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSDATA_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Object* get_MessageReceivedContext()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_GET_MESSAGERECEIVEDCONTEXT_OFFSET))(this);
		}

		::System::Int32 ReadMessage(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_READMESSAGE_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}
	};
}
