#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

namespace Amazon::Util::Internal { class JsonSerializerOptions; }

#define AMAZON_UTIL_INTERNAL_DICTIONARYSTRINGDICTIONARYSTRINGJSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD613DA0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int DictionaryStringDictionaryStringJsonSerializerContexts_TypeDefinitionIndex = 41384;

	class DictionaryStringDictionaryStringJsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor(::Amazon::Util::Internal::JsonSerializerOptions* B41DCE3322E47384)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::JsonSerializerOptions*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_DICTIONARYSTRINGDICTIONARYSTRINGJSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this, B41DCE3322E47384);
		}
	};
}
