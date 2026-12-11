#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net { class HeaderParser; }

#define SYSTEM_NET_HEADERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7FCC0)

namespace System::Net
{
	inline static constexpr unsigned int HeaderInfo_TypeDefinitionIndex = 50261;

	class HeaderInfo : public ::System::Object
	{
	public:
		::System::Net::HeaderParser* Parser; // 0x10
		::System::String* HeaderName; // 0x18
		::System::Boolean IsResponseRestricted; // 0x20
		::System::Boolean IsRequestRestricted; // 0x21
		::System::Boolean AllowMultiValues; // 0x22

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F5FFA7C08F35B4A5, ::System::Boolean F25A50E30070ABAF, ::System::Boolean E9A33542C20960A7, ::System::Net::HeaderParser* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Net::HeaderParser*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HEADERINFO__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F5FFA7C08F35B4A5, F25A50E30070ABAF, E9A33542C20960A7, A1602CC9D020D358);
		}
	};
}
