#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }
namespace Amazon::Runtime::EventStreams { template <typename T> class EventStreamEventReceivedArgs_1; }
namespace Amazon::Runtime::EventStreams { template <typename T> class EventStreamExceptionReceivedArgs_1; }
namespace Amazon::Runtime::EventStreams::Internal { class EventStreamMessageReceivedEventArgs; }
namespace Amazon::Runtime::EventStreams::Internal { class IEventStreamDecoder; }
namespace Amazon::S3::Model { class ContinuationEvent; }
namespace Amazon::S3::Model { class EndEvent; }
namespace Amazon::S3::Model { class IS3Event; }
namespace Amazon::S3::Model { class ProgressEvent; }
namespace Amazon::S3::Model { class RecordsEvent; }
namespace Amazon::S3::Model { class S3EventStreamException; }
namespace Amazon::S3::Model { class StatsEvent; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_CONTINUATIONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686D00)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_ENDEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686C60)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_EVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686220)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_EXCEPTIONRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686DC0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_PROGRESSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686F80)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_RECORDSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD687300)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_STATSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6863E0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_EVENTMAPPING_OFFSET UNITYSDK_OFFSET(0xD686E50)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_EXCEPTIONMAPPING_OFFSET UNITYSDK_OFFSET(0xD686CF0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_ISPROCESSING_OFFSET UNITYSDK_OFFSET(0xD6863D0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_CONTINUATIONEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686190)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_ENDEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD687270)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_EVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686EF0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_EXCEPTIONRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686340)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_PROGRESSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6871E0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_RECORDSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6862B0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_STATSEVENTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD686E60)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_SET_ISPROCESSING_OFFSET UNITYSDK_OFFSET(0xD686DB0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD686480)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD686470)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_0_OFFSET UNITYSDK_OFFSET(0xD686C40)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_1_OFFSET UNITYSDK_OFFSET(0xD686D90)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_2_OFFSET UNITYSDK_OFFSET(0xD687010)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SelectObjectContentEventStream_TypeDefinitionIndex = 52968;

	class SelectObjectContentEventStream
	{
	public:
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*>* ExceptionReceived; // 0x40
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::StatsEvent*>*>* StatsEventReceived; // 0x48
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ProgressEvent*>*>* ProgressEventReceived; // 0x50
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*>* EventReceived; // 0x58
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::RecordsEvent*>*>* RecordsEventReceived; // 0x60
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::EndEvent*>*>* EndEventReceived; // 0x68
		::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ContinuationEvent*>*>* ContinuationEventReceived; // 0x70
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::IS3Event*>*>* _EventMapping_k__BackingField; // 0x78
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::S3EventStreamException*>*>* _ExceptionMapping_k__BackingField; // 0x80
		::System::Boolean _isProcessing; // 0x88

		::System::Void _ctor(::System::IO::Stream* F8B55DC8B0BA1311)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM__CTOR_OFFSET))(this, F8B55DC8B0BA1311);
		}

		::System::Void _ctor_1(::System::IO::Stream* F8B55DC8B0BA1311, ::Amazon::Runtime::EventStreams::Internal::IEventStreamDecoder* BA6AA8C9CDFD2EFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Amazon::Runtime::EventStreams::Internal::IEventStreamDecoder*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM__CTOR_1_OFFSET))(this, F8B55DC8B0BA1311, BA6AA8C9CDFD2EFA);
		}

		::System::Void remove_ContinuationEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ContinuationEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ContinuationEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_CONTINUATIONEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_EventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_EVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_RecordsEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::RecordsEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::RecordsEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_RECORDSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_ExceptionReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_EXCEPTIONRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsProcessing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_ISPROCESSING_OFFSET))(this);
		}

		::System::Void add_StatsEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::StatsEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::StatsEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_STATSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __ctor_b__32_0(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_0_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Void add_EndEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::EndEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::EndEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_ENDEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::S3EventStreamException*>*>* get_ExceptionMapping()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::S3EventStreamException*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_EXCEPTIONMAPPING_OFFSET))(this);
		}

		::System::Void add_ContinuationEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ContinuationEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ContinuationEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_CONTINUATIONEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __ctor_b__32_1(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_1_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Void set_IsProcessing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_SET_ISPROCESSING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_ExceptionReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamExceptionReceivedArgs_1<::Amazon::S3::Model::S3EventStreamException*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_EXCEPTIONRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::IS3Event*>*>* get_EventMapping()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Func_2<::Amazon::Runtime::EventStreams::IEventStreamMessage*, ::Amazon::S3::Model::IS3Event*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_GET_EVENTMAPPING_OFFSET))(this);
		}

		::System::Void remove_StatsEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::StatsEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::StatsEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_STATSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_EventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::IS3Event*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_EVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_ProgressEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ProgressEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ProgressEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_PROGRESSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __ctor_b__32_2(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::EventStreams::Internal::EventStreamMessageReceivedEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM___CTOR_B__32_2_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Void remove_ProgressEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ProgressEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::ProgressEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_PROGRESSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_EndEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::EndEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::EndEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_REMOVE_ENDEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_RecordsEventReceived(::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::RecordsEvent*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::EventStreams::EventStreamEventReceivedArgs_1<::Amazon::S3::Model::RecordsEvent*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTEVENTSTREAM_ADD_RECORDSEVENTRECEIVED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
