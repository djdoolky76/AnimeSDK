#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_95918BA178ACFF12__CTOR_OFFSET UNITYSDK_OFFSET(0x13D26850)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_95918BA178ACFF12_TypeDefinitionIndex = 60973;

	class EmbeddedAttribute_95918BA178ACFF12 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_95918BA178ACFF12__CTOR_OFFSET))(this);
		}
	};
}
