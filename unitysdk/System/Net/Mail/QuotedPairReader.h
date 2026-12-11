#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_MAIL_QUOTEDPAIRREADER_COUNTBACKSLASHES_OFFSET UNITYSDK_OFFSET(0x1463EF60)
#define SYSTEM_NET_MAIL_QUOTEDPAIRREADER_COUNTQUOTEDCHARS_OFFSET UNITYSDK_OFFSET(0x1463ED70)

namespace System::Net::Mail
{
	inline static constexpr unsigned int QuotedPairReader_TypeDefinitionIndex = 49699;

	class QuotedPairReader : public ::System::Object
	{
	public:
		static ::System::Int32 CountQuotedChars(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::System::Boolean EC99561159EC745A)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_QUOTEDPAIRREADER_COUNTQUOTEDCHARS_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153, EC99561159EC745A);
		}

		static ::System::Int32 CountBackslashes(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_QUOTEDPAIRREADER_COUNTBACKSLASHES_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}
	};
}
