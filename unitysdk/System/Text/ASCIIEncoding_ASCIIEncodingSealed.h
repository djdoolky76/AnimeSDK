#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/ASCIIEncoding.h"

#define SYSTEM_TEXT_ASCIIENCODING_ASCIIENCODINGSEALED__CTOR_OFFSET UNITYSDK_OFFSET(0x141EE0F0)

namespace System::Text
{
	inline static constexpr unsigned int ASCIIEncoding_ASCIIEncodingSealed_TypeDefinitionIndex = 42128;

	class ASCIIEncoding_ASCIIEncodingSealed : public ::System::Text::ASCIIEncoding
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ASCIIENCODING_ASCIIENCODINGSEALED__CTOR_OFFSET))(this);
		}
	};
}
