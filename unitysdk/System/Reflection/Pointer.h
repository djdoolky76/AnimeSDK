#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_POINTER_BOX_OFFSET UNITYSDK_OFFSET(0x14298B90)
#define SYSTEM_REFLECTION_POINTER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14298B60)
#define SYSTEM_REFLECTION_POINTER__CTOR_OFFSET UNITYSDK_OFFSET(0x14298B50)

namespace System::Reflection
{
	inline static constexpr unsigned int Pointer_TypeDefinitionIndex = 42629;

	class Pointer : public ::System::Object
	{
	public:
		::PVOID _ptr; // 0x10
		::System::Type* _ptrType; // 0x18

		::System::Void _ctor(::PVOID B1A3E144B1059284, ::System::Type* ECB051F8B62C61CA)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_POINTER__CTOR_OFFSET))(this, B1A3E144B1059284, ECB051F8B62C61CA);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_POINTER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Object* Box(::PVOID B1A3E144B1059284, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_POINTER_BOX_OFFSET))(B1A3E144B1059284, F001312809ED3B48);
		}
	};
}
