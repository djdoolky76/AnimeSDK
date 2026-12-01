#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnrealTypes { class Property; }

#define STATETREECORE_PROPERTYREFHELPERS_INT64VALIDATOR_ISVALID_OFFSET UNITYSDK_OFFSET(0xA3DEA0)

namespace StateTreeCore
{
	inline static constexpr unsigned int PropertyRefHelpers_Int64Validator_TypeDefinitionIndex = 32006;

	struct alignas(4) PropertyRefHelpers_Int64Validator
	{
		::System::Boolean IsValid(::UnrealTypes::Property* property)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::Property*))((::PBYTE)hIl2Cpp + STATETREECORE_PROPERTYREFHELPERS_INT64VALIDATOR_ISVALID_OFFSET))(this, property);
		}
	};
}
