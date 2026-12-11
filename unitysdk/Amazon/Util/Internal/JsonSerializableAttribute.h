#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define AMAZON_UTIL_INTERNAL_JSONSERIALIZABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5855E0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int JsonSerializableAttribute_TypeDefinitionIndex = 40966;

	class JsonSerializableAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZABLEATTRIBUTE__CTOR_OFFSET))(this, F001312809ED3B48);
		}
	};
}
