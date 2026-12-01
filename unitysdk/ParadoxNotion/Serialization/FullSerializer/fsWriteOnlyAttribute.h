#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PARADOXNOTION_SERIALIZATION_FULLSERIALIZER_FSWRITEONLYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x206369D0)

namespace ParadoxNotion::Serialization::FullSerializer
{
	inline static constexpr unsigned int fsWriteOnlyAttribute_TypeDefinitionIndex = 30794;

	class fsWriteOnlyAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARADOXNOTION_SERIALIZATION_FULLSERIALIZER_FSWRITEONLYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
