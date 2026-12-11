#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_A32CEA5A95289E38__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12510)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_A32CEA5A95289E38_TypeDefinitionIndex = 61689;

	class EmbeddedAttribute_A32CEA5A95289E38 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_A32CEA5A95289E38__CTOR_OFFSET))(this);
		}
	};
}
