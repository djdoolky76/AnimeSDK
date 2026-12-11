#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_ISVALIDQTEXT_OFFSET UNITYSDK_OFFSET(0x149F24C0)
#define SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_READREVERSEQUOTED_OFFSET UNITYSDK_OFFSET(0x149F2780)
#define SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_READREVERSEUNQUOTED_OFFSET UNITYSDK_OFFSET(0x149F2560)

namespace System::Net::Mail
{
	inline static constexpr unsigned int QuotedStringFormatReader_TypeDefinitionIndex = 49838;

	class QuotedStringFormatReader : public ::System::Object
	{
	public:
		static ::System::Boolean IsValidQtext(::System::Boolean FA36AF5F1E76F0F6, ::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_ISVALIDQTEXT_OFFSET))(FA36AF5F1E76F0F6, FB8C9B6D1B255601);
		}

		static ::System::Int32 ReadReverseUnQuoted(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::System::Boolean E01972C5559B7396, ::System::Boolean ADAB592321D7C8A7)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_READREVERSEUNQUOTED_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, E01972C5559B7396, ADAB592321D7C8A7);
		}

		static ::System::Int32 ReadReverseQuoted(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::System::Boolean E01972C5559B7396)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_QUOTEDSTRINGFORMATREADER_READREVERSEQUOTED_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, E01972C5559B7396);
		}
	};
}
