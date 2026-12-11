#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_2C2F5754446A85BE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5EBA40)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_2C2F5754446A85BE_TypeDefinitionIndex = 41256;

	class EmbeddedAttribute_2C2F5754446A85BE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_2C2F5754446A85BE__CTOR_OFFSET))(this);
		}
	};
}
