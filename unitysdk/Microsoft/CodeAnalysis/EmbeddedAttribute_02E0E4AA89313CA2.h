#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_02E0E4AA89313CA2__CTOR_OFFSET UNITYSDK_OFFSET(0x13D16F20)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_02E0E4AA89313CA2_TypeDefinitionIndex = 61667;

	class EmbeddedAttribute_02E0E4AA89313CA2 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_02E0E4AA89313CA2__CTOR_OFFSET))(this);
		}
	};
}
