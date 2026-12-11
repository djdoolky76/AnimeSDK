#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_15F6D5F5A938B40B__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17290)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_15F6D5F5A938B40B_TypeDefinitionIndex = 61702;

	class EmbeddedAttribute_15F6D5F5A938B40B : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_15F6D5F5A938B40B__CTOR_OFFSET))(this);
		}
	};
}
