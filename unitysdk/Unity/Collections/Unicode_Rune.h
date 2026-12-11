#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_UNICODE_RUNE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14B3FA40)
#define UNITY_COLLECTIONS_UNICODE_RUNE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B3FAA0)
#define UNITY_COLLECTIONS_UNICODE_RUNE_LENGTHINUTF8BYTES_OFFSET UNITYSDK_OFFSET(0x14B3FAB0)
#define UNITY_COLLECTIONS_UNICODE_RUNE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14B3FA30)

namespace Unity::Collections
{
	inline static constexpr unsigned int Unicode_Rune_TypeDefinitionIndex = 59461;

	struct alignas(4) Unicode_Rune
	{
		::System::Int32 value; // 0x10

		/*
		static ::Unity::Collections::Unicode_Rune op_Implicit(::System::Char F09E755850033199)
		{
			return ((::Unity::Collections::Unicode_Rune(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_RUNE_OP_IMPLICIT_OFFSET))(F09E755850033199);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_RUNE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_RUNE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 LengthInUtf8Bytes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_RUNE_LENGTHINUTF8BYTES_OFFSET))(this);
		}
	};
}
