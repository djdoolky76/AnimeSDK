#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/UriParser.h"
#include "unitysdk/System/UriSyntaxFlags.h"

namespace System { class String; }

#define SYSTEM_URIPARSER_BUILTINURIPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A45660)

namespace System
{
	inline static constexpr unsigned int UriParser_BuiltInUriParser_TypeDefinitionIndex = 50109;

	class UriParser_BuiltInUriParser : public ::System::UriParser
	{
	public:
		::System::Void _ctor(::System::String* F8F49A743342F9C9, ::System::Int32 B8A53452BBE53BD6, ::System::UriSyntaxFlags E48753FA7FF0C86F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::UriSyntaxFlags))((::PBYTE)hIl2Cpp + SYSTEM_URIPARSER_BUILTINURIPARSER__CTOR_OFFSET))(this, F8F49A743342F9C9, B8A53452BBE53BD6, E48753FA7FF0C86F);
		}
	};
}
