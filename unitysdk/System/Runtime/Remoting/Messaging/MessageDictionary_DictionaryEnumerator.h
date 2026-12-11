#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"

namespace System::Collections { class IDictionaryEnumerator; }
namespace System::Runtime::Remoting::Messaging { class MessageDictionary; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14248D30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x14248D70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x142491B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x142491D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14248EC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14249130)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x142474D0)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int MessageDictionary_DictionaryEnumerator_TypeDefinitionIndex = 42425;

	class MessageDictionary_DictionaryEnumerator : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::Messaging::MessageDictionary* _methodDictionary; // 0x10
		::System::Collections::IDictionaryEnumerator* _hashtableEnum; // 0x18
		::System::Int32 _posMethod; // 0x20

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::MessageDictionary* FD97198C7C103D5F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::MessageDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR__CTOR_OFFSET))(this, FD97198C7C103D5F);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Collections::DictionaryEntry get_Entry()
		{
			return ((::System::Collections::DictionaryEntry(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_ENTRY_OFFSET))(this);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_KEY_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_DICTIONARYENUMERATOR_GET_VALUE_OFFSET))(this);
		}
	};
}
