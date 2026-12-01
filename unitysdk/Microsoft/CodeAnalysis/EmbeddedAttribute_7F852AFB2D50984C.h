#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_7F852AFB2D50984C__CTOR_OFFSET UNITYSDK_OFFSET(0x20ADDE50)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_7F852AFB2D50984C_TypeDefinitionIndex = 29953;

	class EmbeddedAttribute_7F852AFB2D50984C : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_7F852AFB2D50984C__CTOR_OFFSET))(this);
		}
	};
}
