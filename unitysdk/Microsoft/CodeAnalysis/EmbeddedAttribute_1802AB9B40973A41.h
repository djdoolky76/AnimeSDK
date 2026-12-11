#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_1802AB9B40973A41__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0F8C0)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_1802AB9B40973A41_TypeDefinitionIndex = 59630;

	class EmbeddedAttribute_1802AB9B40973A41 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_1802AB9B40973A41__CTOR_OFFSET))(this);
		}
	};
}
