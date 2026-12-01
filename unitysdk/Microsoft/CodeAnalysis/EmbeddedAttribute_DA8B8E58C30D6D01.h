#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_DA8B8E58C30D6D01__CTOR_OFFSET UNITYSDK_OFFSET(0x1F484170)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_DA8B8E58C30D6D01_TypeDefinitionIndex = 98232;

	class EmbeddedAttribute_DA8B8E58C30D6D01 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_DA8B8E58C30D6D01__CTOR_OFFSET))(this);
		}
	};
}
