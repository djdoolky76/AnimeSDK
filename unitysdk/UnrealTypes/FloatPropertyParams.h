#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnrealTypes/GenericPropertyParams.h"

#define UNREALTYPES_FLOATPROPERTYPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1F73AA10)

namespace UnrealTypes
{
	inline static constexpr unsigned int FloatPropertyParams_TypeDefinitionIndex = 28672;

	class FloatPropertyParams : public ::UnrealTypes::GenericPropertyParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_FLOATPROPERTYPARAMS__CTOR_OFFSET))(this);
		}
	};
}
