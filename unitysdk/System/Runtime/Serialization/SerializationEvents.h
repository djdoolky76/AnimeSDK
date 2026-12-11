#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MethodInfo; }
namespace System::Runtime::Serialization { class SerializationEventHandler; }

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDELEGATE_OFFSET UNITYSDK_OFFSET(0x141D9B70)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x141D9D40)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x141D9D60)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GETMETHODSWITHATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x141D9900)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GET_HASONSERIALIZINGEVENTS_OFFSET UNITYSDK_OFFSET(0x141D9D80)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDELEGATE_OFFSET UNITYSDK_OFFSET(0x141D9840)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x141D9CC0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x141D9800)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x141D9D00)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x141D9880)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int SerializationEvents_TypeDefinitionIndex = 42104;

	class SerializationEvents : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* _onDeserializedMethods; // 0x10
		::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* _onSerializingMethods; // 0x18
		::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* _onDeserializingMethods; // 0x20
		::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* _onSerializedMethods; // 0x28

		::System::Void _ctor(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS__CTOR_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void InvokeOnDeserializing(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZING_OFFSET))(this, E6305A864FEE47A4, EFF8DE3240CAF48C);
		}

		static ::System::Void InvokeOnDelegate(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* AB7589D8EF1B1A7A)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Runtime::Serialization::StreamingContext, ::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDELEGATE_OFFSET))(E6305A864FEE47A4, EFF8DE3240CAF48C, AB7589D8EF1B1A7A);
		}

		static ::System::Runtime::Serialization::SerializationEventHandler* AddOnDelegate(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationEventHandler* FB24A3D5CE80D662, ::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* AB7589D8EF1B1A7A)
		{
			return ((::System::Runtime::Serialization::SerializationEventHandler*(*)(::System::Object*, ::System::Runtime::Serialization::SerializationEventHandler*, ::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDELEGATE_OFFSET))(E6305A864FEE47A4, FB24A3D5CE80D662, AB7589D8EF1B1A7A);
		}

		::System::Void InvokeOnDeserialized(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZED_OFFSET))(this, E6305A864FEE47A4, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnSerializing(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONSERIALIZING_OFFSET))(this, E6305A864FEE47A4, EFF8DE3240CAF48C);
		}

		::System::Runtime::Serialization::SerializationEventHandler* AddOnDeserialized(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Runtime::Serialization::SerializationEventHandler*(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDESERIALIZED_OFFSET))(this, E6305A864FEE47A4, FB24A3D5CE80D662);
		}

		::System::Runtime::Serialization::SerializationEventHandler* AddOnSerialized(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Runtime::Serialization::SerializationEventHandler*(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONSERIALIZED_OFFSET))(this, E6305A864FEE47A4, FB24A3D5CE80D662);
		}

		::System::Boolean get_HasOnSerializingEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GET_HASONSERIALIZINGEVENTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>* GetMethodsWithAttribute(::System::Type* FD09AA06E7644632, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Collections::Generic::List_1<::System::Reflection::MethodInfo*>*(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GETMETHODSWITHATTRIBUTE_OFFSET))(this, FD09AA06E7644632, E3528DD04464D710);
		}
	};
}
