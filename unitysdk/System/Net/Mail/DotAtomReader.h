#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_MAIL_DOTATOMREADER_READREVERSE_OFFSET UNITYSDK_OFFSET(0x14A0C7F0)

namespace System::Net::Mail
{
	inline static constexpr unsigned int DotAtomReader_TypeDefinitionIndex = 49875;

	class DotAtomReader : public ::System::Object
	{
	public:
		static ::System::Int32 ReadReverse(::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_DOTATOMREADER_READREVERSE_OFFSET))(AB86B43DFE29D347, A49D34EC4D431153);
		}
	};
}
