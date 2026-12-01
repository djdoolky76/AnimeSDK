#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_36A17F0E298C2899__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C9FD0)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_36A17F0E298C2899_TypeDefinitionIndex = 31570;

	class EmbeddedAttribute_36A17F0E298C2899 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_36A17F0E298C2899__CTOR_OFFSET))(this);
		}
	};
}
