#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_030A3C3663E556D4__CTOR_OFFSET UNITYSDK_OFFSET(0x12794690)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_030A3C3663E556D4_TypeDefinitionIndex = 69173;

	class EmbeddedAttribute_030A3C3663E556D4 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_030A3C3663E556D4__CTOR_OFFSET))(this);
		}
	};
}
