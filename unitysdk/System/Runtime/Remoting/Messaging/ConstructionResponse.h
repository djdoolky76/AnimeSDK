#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Remoting/Messaging/MethodResponse.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System::Collections { class IDictionary; }
namespace System::Runtime::Remoting::Messaging { class IMethodCallMessage; }
namespace System::Runtime::Remoting::Messaging { class LogicalCallContext; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14202D70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14202BE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14202CB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0x14202B10)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int ConstructionResponse_TypeDefinitionIndex = 42210;

	class ConstructionResponse : public ::System::Runtime::Remoting::Messaging::MethodResponse
	{
	public:
		::System::Void _ctor(::System::Exception* E0AE31CDB5AC59D6, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_OFFSET))(this, E0AE31CDB5AC59D6, F07B6055D5A1CF3E);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::System::Object* FF437BA7F56D770B, ::System::Runtime::Remoting::Messaging::LogicalCallContext* FB226586135AC91C, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE__CTOR_2_OFFSET))(this, FF437BA7F56D770B, FB226586135AC91C, F07B6055D5A1CF3E);
		}

		::System::Collections::IDictionary* get_Properties()
		{
			return ((::System::Collections::IDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONRESPONSE_GET_PROPERTIES_OFFSET))(this);
		}
	};
}
