#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLERETRIEVER_GETENVIRONMENTVARIABLE_OFFSET UNITYSDK_OFFSET(0xD5CEE10)
#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLERETRIEVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CEE20)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int EnvironmentVariableRetriever_TypeDefinitionIndex = 41198;

	class EnvironmentVariableRetriever : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLERETRIEVER__CTOR_OFFSET))(this);
		}

		::System::String* GetEnvironmentVariable(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLERETRIEVER_GETENVIRONMENTVARIABLE_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}
