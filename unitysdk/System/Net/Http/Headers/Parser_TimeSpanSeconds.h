#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }

#define SYSTEM_NET_HTTP_HEADERS_PARSER_TIMESPANSECONDS_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147C80A0)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int Parser_TimeSpanSeconds_TypeDefinitionIndex = 59803;

	class Parser_TimeSpanSeconds : public ::System::Object
	{
	public:
		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_TIMESPANSECONDS_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
	};
}
