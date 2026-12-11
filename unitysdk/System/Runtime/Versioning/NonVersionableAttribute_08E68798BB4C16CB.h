#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_VERSIONING_NONVERSIONABLEATTRIBUTE_08E68798BB4C16CB__CTOR_OFFSET UNITYSDK_OFFSET(0x145506C0)

namespace System::Runtime::Versioning
{
	inline static constexpr unsigned int NonVersionableAttribute_08E68798BB4C16CB_TypeDefinitionIndex = 59332;

	class NonVersionableAttribute_08E68798BB4C16CB : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_VERSIONING_NONVERSIONABLEATTRIBUTE_08E68798BB4C16CB__CTOR_OFFSET))(this);
		}
	};
}
