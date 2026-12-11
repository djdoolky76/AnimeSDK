#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_B40489A47CE5F460__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAC410)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_B40489A47CE5F460_TypeDefinitionIndex = 54281;

	class EmbeddedAttribute_B40489A47CE5F460 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_B40489A47CE5F460__CTOR_OFFSET))(this);
		}
	};
}
