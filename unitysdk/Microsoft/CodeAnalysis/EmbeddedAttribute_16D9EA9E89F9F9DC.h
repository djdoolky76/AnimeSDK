#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_16D9EA9E89F9F9DC__CTOR_OFFSET UNITYSDK_OFFSET(0x15065A30)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_16D9EA9E89F9F9DC_TypeDefinitionIndex = 52321;

	class EmbeddedAttribute_16D9EA9E89F9F9DC : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_16D9EA9E89F9F9DC__CTOR_OFFSET))(this);
		}
	};
}
