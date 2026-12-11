#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_445D8EF86865395B__CTOR_OFFSET UNITYSDK_OFFSET(0x14B39C00)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_445D8EF86865395B_TypeDefinitionIndex = 59389;

	class EmbeddedAttribute_445D8EF86865395B : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_445D8EF86865395B__CTOR_OFFSET))(this);
		}
	};
}
