#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_51CE532B710EA624__CTOR_OFFSET UNITYSDK_OFFSET(0x14550010)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_51CE532B710EA624_TypeDefinitionIndex = 59327;

	class EmbeddedAttribute_51CE532B710EA624 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_51CE532B710EA624__CTOR_OFFSET))(this);
		}
	};
}
