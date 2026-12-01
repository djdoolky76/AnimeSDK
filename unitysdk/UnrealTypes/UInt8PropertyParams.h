#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnrealTypes/GenericPropertyParams.h"

#define UNREALTYPES_UINT8PROPERTYPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1F753E20)

namespace UnrealTypes
{
	inline static constexpr unsigned int UInt8PropertyParams_TypeDefinitionIndex = 28668;

	class UInt8PropertyParams : public ::UnrealTypes::GenericPropertyParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_UINT8PROPERTYPARAMS__CTOR_OFFSET))(this);
		}
	};
}
