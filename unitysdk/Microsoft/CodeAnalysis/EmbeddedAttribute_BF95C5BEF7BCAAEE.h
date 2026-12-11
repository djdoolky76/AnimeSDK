#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_BF95C5BEF7BCAAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14486B10)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_BF95C5BEF7BCAAEE_TypeDefinitionIndex = 55553;

	class EmbeddedAttribute_BF95C5BEF7BCAAEE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_BF95C5BEF7BCAAEE__CTOR_OFFSET))(this);
		}
	};
}
