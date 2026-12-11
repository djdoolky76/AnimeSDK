#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_FB082F64C5292E44__CTOR_OFFSET UNITYSDK_OFFSET(0x6845A40)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_FB082F64C5292E44_TypeDefinitionIndex = 31703;

	class EmbeddedAttribute_FB082F64C5292E44 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_FB082F64C5292E44__CTOR_OFFSET))(this);
		}
	};
}
