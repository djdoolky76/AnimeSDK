#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Mail { class MailAddress; }

#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_NORMALIZEORTHROW_OFFSET UNITYSDK_OFFSET(0x14A0F550)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEADDRESS_1_OFFSET UNITYSDK_OFFSET(0x14A0FFD0)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEADDRESS_OFFSET UNITYSDK_OFFSET(0x14A0F700)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14A0FDA0)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEDOMAIN_OFFSET UNITYSDK_OFFSET(0x14A0F340)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSELOCALPART_OFFSET UNITYSDK_OFFSET(0x14A0FA80)
#define SYSTEM_NET_MAIL_MAILADDRESSPARSER_READCFWSANDTHROWIFINCOMPLETE_OFFSET UNITYSDK_OFFSET(0x14A0F4D0)

namespace System::Net::Mail
{
	inline static constexpr unsigned int MailAddressParser_TypeDefinitionIndex = 49893;

	class MailAddressParser : public ::System::Object
	{
	public:
		static ::System::String* ParseDomain(::System::String* AB86B43DFE29D347, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEDOMAIN_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}

		static ::System::Net::Mail::MailAddress* ParseAddress(::System::String* AB86B43DFE29D347, ::System::Boolean A4FCEBD6A7C362EC, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Net::Mail::MailAddress*(*)(::System::String*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEADDRESS_OFFSET))(AB86B43DFE29D347, A4FCEBD6A7C362EC, A49D34EC4D431153);
		}

		static ::System::Int32 ReadCfwsAndThrowIfIncomplete(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_READCFWSANDTHROWIFINCOMPLETE_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}

		static ::System::String* ParseDisplayName(::System::String* AB86B43DFE29D347, ::System::Int32& A49D34EC4D431153, ::System::Boolean A4FCEBD6A7C362EC)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEDISPLAYNAME_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, A4FCEBD6A7C362EC);
		}

		static ::System::String* ParseLocalPart(::System::String* AB86B43DFE29D347, ::System::Int32& A49D34EC4D431153, ::System::Boolean F0E14251E408385B, ::System::Boolean A4FCEBD6A7C362EC)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSELOCALPART_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, F0E14251E408385B, A4FCEBD6A7C362EC);
		}

		static ::System::String* NormalizeOrThrow(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_NORMALIZEORTHROW_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Net::Mail::MailAddress* ParseAddress_1(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Net::Mail::MailAddress*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESSPARSER_PARSEADDRESS_1_OFFSET))(AB86B43DFE29D347);
		}
	};
}
