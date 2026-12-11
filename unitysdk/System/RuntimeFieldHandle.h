#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/FieldAttributes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class RuntimeFieldInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIMEFIELDHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x143418E0)
#define SYSTEM_RUNTIMEFIELDHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14341B50)
#define SYSTEM_RUNTIMEFIELDHANDLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14341B60)
#define SYSTEM_RUNTIMEFIELDHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14341B40)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEDIRECT_OFFSET UNITYSDK_OFFSET(0x14341A10)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14341A00)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUE_OFFSET UNITYSDK_OFFSET(0x143419F0)
#define SYSTEM_RUNTIMEFIELDHANDLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14341A30)
#define SYSTEM_RUNTIMEFIELDHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14341A20)

namespace System
{
	inline static constexpr unsigned int RuntimeFieldHandle_TypeDefinitionIndex = 43051;

	struct alignas(4) RuntimeFieldHandle
	{
		::System::IntPtr value; // 0x10

		::System::Void _ctor(::System::IntPtr EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Void SetValue(::System::Reflection::RuntimeFieldInfo* AFE21B5EA2CE9E97, ::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA, ::System::RuntimeType* BA3F28357CCF2D7C, ::System::Reflection::FieldAttributes ACB2B4CF6637E4D4, ::System::RuntimeType* AD510888E13A43E9, ::System::Boolean& E9A2E5781285FFF9)
		{
			return ((::System::Void(*)(::System::Reflection::RuntimeFieldInfo*, ::System::Object*, ::System::Object*, ::System::RuntimeType*, ::System::Reflection::FieldAttributes, ::System::RuntimeType*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUE_OFFSET))(AFE21B5EA2CE9E97, E6305A864FEE47A4, E195662459BB85EA, BA3F28357CCF2D7C, ACB2B4CF6637E4D4, AD510888E13A43E9, E9A2E5781285FFF9);
		}

		static ::System::Void SetValueDirect(::System::Reflection::RuntimeFieldInfo* AFE21B5EA2CE9E97, ::System::RuntimeType* BA3F28357CCF2D7C, ::PVOID A899E4623D527E51, ::System::Object* E195662459BB85EA, ::System::RuntimeType* BA96515EFB9C5D6B)
		{
			return ((::System::Void(*)(::System::Reflection::RuntimeFieldInfo*, ::System::RuntimeType*, ::PVOID, ::System::Object*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEDIRECT_OFFSET))(AFE21B5EA2CE9E97, BA3F28357CCF2D7C, A899E4623D527E51, E195662459BB85EA, BA96515EFB9C5D6B);
		}

		::System::IntPtr get_Value()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_GET_VALUE_OFFSET))(this);
		}

		static ::System::Void SetValueInternal(::System::Reflection::FieldInfo* F0046212F91C8616, ::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Reflection::FieldInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEINTERNAL_OFFSET))(F0046212F91C8616, E6305A864FEE47A4, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMEFIELDHANDLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
