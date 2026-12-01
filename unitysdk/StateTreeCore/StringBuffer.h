#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define STATETREECORE_STRINGBUFFER_APPEND_1_OFFSET UNITYSDK_OFFSET(0x21701420)
#define STATETREECORE_STRINGBUFFER_APPEND_2_OFFSET UNITYSDK_OFFSET(0x217017A0)
#define STATETREECORE_STRINGBUFFER_APPEND_3_OFFSET UNITYSDK_OFFSET(0x217018F0)
#define STATETREECORE_STRINGBUFFER_APPEND_4_OFFSET UNITYSDK_OFFSET(0x21701FE0)
#define STATETREECORE_STRINGBUFFER_APPEND_OFFSET UNITYSDK_OFFSET(0x21701370)
#define STATETREECORE_STRINGBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x21701020)
#define STATETREECORE_STRINGBUFFER_ENSUREWRITECAPACITY_OFFSET UNITYSDK_OFFSET(0x21701030)
#define STATETREECORE_STRINGBUFFER_ISSPECIALVALUE_OFFSET UNITYSDK_OFFSET(0x21701D70)
#define STATETREECORE_STRINGBUFFER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21702460)
#define STATETREECORE_STRINGBUFFER_WRITECHAR_OFFSET UNITYSDK_OFFSET(0x217010C0)
#define STATETREECORE_STRINGBUFFER_WRITEDIGITS_OFFSET UNITYSDK_OFFSET(0x21701250)
#define STATETREECORE_STRINGBUFFER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x21701190)
#define STATETREECORE_STRINGBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x21702470)

namespace StateTreeCore
{
	inline static constexpr unsigned int StringBuffer_TypeDefinitionIndex = 32019;

	class StringBuffer : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Char>* _chars; // 0x10
		::System::Int32 _length; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_CLEAR_OFFSET))(this);
		}

		::System::Void EnsureWriteCapacity(::System::Int32 additionalSize)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_ENSUREWRITECAPACITY_OFFSET))(this, additionalSize);
		}

		::System::Void WriteChar(::System::Char value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_WRITECHAR_OFFSET))(this, value);
		}

		::System::Void WriteString(::System::String* value, ::System::Int32 start, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_WRITESTRING_OFFSET))(this, value, start, count);
		}

		::System::Void WriteDigits(::System::UInt64 value, ::System::Int32 size)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_WRITEDIGITS_OFFSET))(this, value, size);
		}

		::System::Void Append(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_APPEND_OFFSET))(this, value);
		}

		::System::Void Append_1(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_APPEND_1_OFFSET))(this, value);
		}

		::System::Void Append_2(::System::UInt64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_APPEND_2_OFFSET))(this, value);
		}

		::System::Void Append_3(::System::Single value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_APPEND_3_OFFSET))(this, value, precision);
		}

		::System::Void Append_4(::System::Double value, ::System::Int32 precision)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_APPEND_4_OFFSET))(this, value, precision);
		}

		::System::Boolean IsSpecialValue(::System::Double value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_ISSPECIALVALUE_OFFSET))(this, value);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STRINGBUFFER_TOSTRING_OFFSET))(this);
		}
	};
}
