#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/InternalPrimitiveTypeE.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class String; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_INIT_OFFSET UNITYSDK_OFFSET(0x14370960)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14370C40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x14370C30)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int PrimitiveArray_TypeDefinitionIndex = 43171;

	class PrimitiveArray : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Double>* doubleA; // 0x10
		::Il2CppArray<::System::Int32>* int32A; // 0x18
		::Il2CppArray<::System::Boolean>* booleanA; // 0x20
		::Il2CppArray<::System::UInt64>* uint64A; // 0x28
		::Il2CppArray<::System::UInt32>* uint32A; // 0x30
		::Il2CppArray<::System::Char>* charA; // 0x38
		::Il2CppArray<::System::Int16>* int16A; // 0x40
		::Il2CppArray<::System::SByte>* sbyteA; // 0x48
		::Il2CppArray<::System::Int64>* int64A; // 0x50
		::Il2CppArray<::System::Single>* singleA; // 0x58
		::Il2CppArray<::System::UInt16>* uint16A; // 0x60
		::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE code; // 0x68

		::System::Void _ctor(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE A315CCB7B9A70099, ::System::Array* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY__CTOR_OFFSET))(this, A315CCB7B9A70099, E59ACB20668AB767);
		}

		::System::Void Init(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE A315CCB7B9A70099, ::System::Array* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_INIT_OFFSET))(this, A315CCB7B9A70099, E59ACB20668AB767);
		}

		::System::Void SetValue(::System::String* E195662459BB85EA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_SETVALUE_OFFSET))(this, E195662459BB85EA, A49D34EC4D431153);
		}
	};
}
