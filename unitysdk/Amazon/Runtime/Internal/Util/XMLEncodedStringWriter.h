#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/StringWriter.h"

namespace System { class IFormatProvider; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_XMLENCODEDSTRINGWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0xD662320)
#define AMAZON_RUNTIME_INTERNAL_UTIL_XMLENCODEDSTRINGWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0xD662510)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int XMLEncodedStringWriter_TypeDefinitionIndex = 41615;

	class XMLEncodedStringWriter : public ::System::IO::StringWriter
	{
	public:
		::System::Void _ctor(::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Void(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_XMLENCODEDSTRINGWRITER__CTOR_OFFSET))(this, B3F8F3EB8FDB9791);
		}

		::System::Void Write(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_XMLENCODEDSTRINGWRITER_WRITE_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
