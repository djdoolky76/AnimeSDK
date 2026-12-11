#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/UTF8Encoding.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

#define SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODINGSEALED_GET_PREAMBLE_OFFSET UNITYSDK_OFFSET(0x1417ECF0)
#define SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODINGSEALED__CTOR_OFFSET UNITYSDK_OFFSET(0x1417BA80)

namespace System::Text
{
	inline static constexpr unsigned int UTF8Encoding_UTF8EncodingSealed_TypeDefinitionIndex = 41874;

	class UTF8Encoding_UTF8EncodingSealed : public ::System::Text::UTF8Encoding
	{
	public:
		::System::Void _ctor(::System::Boolean A354871AD42F8478)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODINGSEALED__CTOR_OFFSET))(this, A354871AD42F8478);
		}

		::System::ReadOnlySpan_1<::System::Byte> get_Preamble()
		{
			return ((::System::ReadOnlySpan_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODINGSEALED_GET_PREAMBLE_OFFSET))(this);
		}
	};
}
