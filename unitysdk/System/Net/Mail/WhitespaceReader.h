#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_MAIL_WHITESPACEREADER_READCFWSREVERSE_OFFSET UNITYSDK_OFFSET(0x14ACE330)
#define SYSTEM_NET_MAIL_WHITESPACEREADER_READFWSREVERSE_OFFSET UNITYSDK_OFFSET(0x14ACE650)

namespace System::Net::Mail
{
	inline static constexpr unsigned int WhitespaceReader_TypeDefinitionIndex = 50494;

	class WhitespaceReader : public ::System::Object
	{
	public:
		static ::System::Int32 ReadCfwsReverse(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_WHITESPACEREADER_READCFWSREVERSE_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}

		static ::System::Int32 ReadFwsReverse(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_WHITESPACEREADER_READFWSREVERSE_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}
	};
}
