#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTDIGITS_1_OFFSET UNITYSDK_OFFSET(0x141C1580)
#define SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTDIGITS_OFFSET UNITYSDK_OFFSET(0x141C1530)
#define SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTHEXDIGITS_OFFSET UNITYSDK_OFFSET(0x141C14D0)

namespace System::Buffers::Text
{
	inline static constexpr unsigned int FormattingHelpers_TypeDefinitionIndex = 42030;

	class FormattingHelpers : public ::System::Object
	{
	public:
		static ::System::Int32 CountHexDigits(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTHEXDIGITS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 CountDigits(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTDIGITS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 CountDigits_1(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_TEXT_FORMATTINGHELPERS_COUNTDIGITS_1_OFFSET))(E195662459BB85EA);
		}
	};
}
