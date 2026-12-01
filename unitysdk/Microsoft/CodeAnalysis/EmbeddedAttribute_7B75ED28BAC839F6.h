#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_7B75ED28BAC839F6__CTOR_OFFSET UNITYSDK_OFFSET(0x20CDAA40)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_7B75ED28BAC839F6_TypeDefinitionIndex = 33098;

	class EmbeddedAttribute_7B75ED28BAC839F6 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_7B75ED28BAC839F6__CTOR_OFFSET))(this);
		}
	};
}
