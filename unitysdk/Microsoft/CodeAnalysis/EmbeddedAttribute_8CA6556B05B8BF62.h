#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8CA6556B05B8BF62__CTOR_OFFSET UNITYSDK_OFFSET(0x14795BC0)

namespace Microsoft::CodeAnalysis
{
	inline static constexpr unsigned int EmbeddedAttribute_8CA6556B05B8BF62_TypeDefinitionIndex = 54063;

	class EmbeddedAttribute_8CA6556B05B8BF62 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICROSOFT_CODEANALYSIS_EMBEDDEDATTRIBUTE_8CA6556B05B8BF62__CTOR_OFFSET))(this);
		}
	};
}
