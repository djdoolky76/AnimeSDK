#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_BYTESTACK_POP_OFFSET UNITYSDK_OFFSET(0x14934450)
#define SYSTEM_XML_BYTESTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x149343C0)
#define SYSTEM_XML_BYTESTACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14934380)

namespace System::Xml
{
	inline static constexpr unsigned int ByteStack_TypeDefinitionIndex = 51098;

	class ByteStack : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* stack; // 0x10
		::System::Int32 growthRate; // 0x18
		::System::Int32 size; // 0x1C
		::System::Int32 top; // 0x20

		::System::Void _ctor(::System::Int32 B8AE62CE73346E42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BYTESTACK__CTOR_OFFSET))(this, B8AE62CE73346E42);
		}

		::System::Void Push(::System::Byte AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_XML_BYTESTACK_PUSH_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Byte Pop()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BYTESTACK_POP_OFFSET))(this);
		}
	};
}
