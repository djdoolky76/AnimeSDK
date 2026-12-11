#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_52407C00BF852CDD__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA1710)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_52407C00BF852CDD_TypeDefinitionIndex = 48230;

	class EmbeddedAttribute_52407C00BF852CDD : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_52407C00BF852CDD__CTOR_OFFSET))(this);
		}
	};
}
