#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/IOException.h"

namespace System { class String; }

#define GOOGLE_PROTOBUF_INVALIDJSONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9BE10)

namespace Google::Protobuf
{
	inline static constexpr unsigned int InvalidJsonException_TypeDefinitionIndex = 56259;

	class InvalidJsonException : public ::System::IO::IOException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_INVALIDJSONEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
