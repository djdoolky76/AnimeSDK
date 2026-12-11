#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Remoting/Messaging/CADMessageBase.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Runtime::Remoting::Messaging { class CADArgHolder; }
namespace System::Runtime::Remoting::Messaging { class IMessage; }
namespace System::Runtime::Remoting::Messaging { class IMethodReturnMessage; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CREATE_OFFSET UNITYSDK_OFFSET(0x141F1830)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGS_OFFSET UNITYSDK_OFFSET(0x141B49D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGUMENTS_OFFSET UNITYSDK_OFFSET(0x141B4800)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x141B4950)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETRETURNVALUE_OFFSET UNITYSDK_OFFSET(0x141B49C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GET_PROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x141F1410)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x141F1420)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int CADMethodReturnMessage_TypeDefinitionIndex = 42141;

	class CADMethodReturnMessage : public ::System::Runtime::Remoting::Messaging::CADMessageBase
	{
	public:
		::System::Object* _returnValue; // 0x38
		::Il2CppArray<::System::Type*>* _sig; // 0x40
		::System::Runtime::Remoting::Messaging::CADArgHolder* _exception; // 0x48

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* F6D7D5E249A388F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMethodReturnMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE__CTOR_OFFSET))(this, F6D7D5E249A388F7);
		}

		::System::Int32 get_PropertiesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GET_PROPERTIESCOUNT_OFFSET))(this);
		}

		::System::Collections::ArrayList* GetArguments()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGUMENTS_OFFSET))(this);
		}

		::System::Exception* GetException(::System::Collections::ArrayList* B16B01AD73B7A9C7)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETEXCEPTION_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::Il2CppArray<::System::Object*>* GetArgs(::System::Collections::ArrayList* B16B01AD73B7A9C7)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGS_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Object* GetReturnValue(::System::Collections::ArrayList* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETRETURNVALUE_OFFSET))(this, B16B01AD73B7A9C7);
		}

		static ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* Create(::System::Runtime::Remoting::Messaging::IMessage* B6A73A48C6FA5CCD)
		{
			return ((::System::Runtime::Remoting::Messaging::CADMethodReturnMessage*(*)(::System::Runtime::Remoting::Messaging::IMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CREATE_OFFSET))(B6A73A48C6FA5CCD);
		}
	};
}
