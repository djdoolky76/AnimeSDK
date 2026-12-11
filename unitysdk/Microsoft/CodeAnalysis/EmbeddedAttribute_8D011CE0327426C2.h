#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8D011CE0327426C2__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5A3C0)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_8D011CE0327426C2_TypeDefinitionIndex = 56054;

	class EmbeddedAttribute_8D011CE0327426C2 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8D011CE0327426C2__CTOR_OFFSET))(this);
		}
	};
}
