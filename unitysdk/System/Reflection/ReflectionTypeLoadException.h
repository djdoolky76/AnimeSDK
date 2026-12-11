#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x14389830)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14389A40)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_LOADEREXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x14389B70)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x14389B60)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_TYPES_OFFSET UNITYSDK_OFFSET(0x14389A30)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14389820)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14389AF0)
#define SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14389710)

namespace System::Reflection
{
	inline static constexpr unsigned int ReflectionTypeLoadException_TypeDefinitionIndex = 43217;

	class ReflectionTypeLoadException : public ::System::SystemException
	{
	public:
		::Il2CppArray<::System::Exception*>* _LoaderExceptions_k__BackingField; // 0x90
		::Il2CppArray<::System::Type*>* _Types_k__BackingField; // 0x98

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Type*>* BE168E1E30BF70A9, ::Il2CppArray<::System::Exception*>* ED9F3CBCEAF6DBED)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Exception*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION__CTOR_1_OFFSET))(this, BE168E1E30BF70A9, ED9F3CBCEAF6DBED);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_TOSTRING_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* get_Types()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_TYPES_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::String* CreateString(::System::Boolean A2CF354640B7E0A6)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_CREATESTRING_OFFSET))(this, A2CF354640B7E0A6);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::Il2CppArray<::System::Exception*>* get_LoaderExceptions()
		{
			return ((::Il2CppArray<::System::Exception*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_REFLECTIONTYPELOADEXCEPTION_GET_LOADEREXCEPTIONS_OFFSET))(this);
		}
	};
}
