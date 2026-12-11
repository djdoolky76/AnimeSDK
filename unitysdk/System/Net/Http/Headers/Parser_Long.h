#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_HTTP_HEADERS_PARSER_LONG_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147C7D90)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int Parser_Long_TypeDefinitionIndex = 59800;

	class Parser_Long : public ::System::Object
	{
	public:
		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::Int64& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_LONG_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
	};
}
