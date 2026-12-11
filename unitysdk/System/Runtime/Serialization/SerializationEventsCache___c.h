#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Runtime::Serialization { class SerializationEvents; }

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x141F93C0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x141F9400)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__GETSERIALIZATIONEVENTSFORTYPE_B__1_0_OFFSET UNITYSDK_OFFSET(0x141F9410)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int SerializationEventsCache___c_TypeDefinitionIndex = 42171;

	class SerializationEventsCache___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Type*, ::System::Runtime::Serialization::SerializationEvents*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Runtime::Serialization::SerializationEvents*>**)Il2CppClass::FromTypeDefinitionIndex(SerializationEventsCache___c_TypeDefinitionIndex)->GetStaticField(0x2C5A8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SerializationEventsCache___c_TypeDefinitionIndex)->GetStaticField(0x2C5B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__CTOR_OFFSET))(this);
		}

		::System::Runtime::Serialization::SerializationEvents* _GetSerializationEventsForType_b__1_0(::System::Type* F001312809ED3B48)
		{
			return ((::System::Runtime::Serialization::SerializationEvents*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTSCACHE___C__GETSERIALIZATIONEVENTSFORTYPE_B__1_0_OFFSET))(this, F001312809ED3B48);
		}
	};
}
