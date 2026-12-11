#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147C7E00)
#define SYSTEM_NET_HTTP_HEADERS_PARSER_MD5__CCTOR_OFFSET UNITYSDK_OFFSET(0x147C7F70)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int Parser_MD5_TypeDefinitionIndex = 59802;

	class Parser_MD5 : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet_ToString()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Parser_MD5_TypeDefinitionIndex)->GetStaticField(0x25EC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_MD5__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::Il2CppArray<::System::Byte>*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_PARSER_MD5_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
	};
}
