#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_EC042EC7CD4F7494__CTOR_OFFSET UNITYSDK_OFFSET(0x14C71000)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_EC042EC7CD4F7494_TypeDefinitionIndex = 61765;

	class EmbeddedAttribute_EC042EC7CD4F7494 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_EC042EC7CD4F7494__CTOR_OFFSET))(this);
		}
	};
}
