#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_COLLECTIONS_IMMUTABLE_VALIDATEDNOTNULLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1454FFF0)

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ValidatedNotNullAttribute_TypeDefinitionIndex = 59321;

	class ValidatedNotNullAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_IMMUTABLE_VALIDATEDNOTNULLATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
