#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_F466CF5970C22EEE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4710)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_F466CF5970C22EEE_TypeDefinitionIndex = 61151;

	class EmbeddedAttribute_F466CF5970C22EEE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_F466CF5970C22EEE__CTOR_OFFSET))(this);
		}
	};
}
