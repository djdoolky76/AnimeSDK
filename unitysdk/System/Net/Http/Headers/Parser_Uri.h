#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }

#define SYSTEM_NET_HTTP_HEADERS_PARSER_URI_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147C8130)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int Parser_Uri_TypeDefinitionIndex = 59804;

	class Parser_Uri : public ::System::Object
	{
	public:
		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::Uri*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Uri*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_URI_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
	};
}
