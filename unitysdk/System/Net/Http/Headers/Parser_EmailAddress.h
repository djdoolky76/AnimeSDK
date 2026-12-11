#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_HTTP_HEADERS_PARSER_EMAILADDRESS_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147C7B50)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int Parser_EmailAddress_TypeDefinitionIndex = 59797;

	class Parser_EmailAddress : public ::System::Object
	{
	public:
		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::String*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_EMAILADDRESS_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
	};
}
