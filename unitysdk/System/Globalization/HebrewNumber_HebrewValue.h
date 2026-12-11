#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/HebrewNumber_HebrewToken.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_HEBREWVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x143A3160)

namespace System::Globalization
{
	inline static constexpr unsigned int HebrewNumber_HebrewValue_TypeDefinitionIndex = 43287;

	struct alignas(4) HebrewNumber_HebrewValue
	{
		::System::Globalization::HebrewNumber_HebrewToken token; // 0x10
		::System::Int16 value; // 0x12

		::System::Void _ctor(::System::Globalization::HebrewNumber_HebrewToken A4C19CAA06F8B520, ::System::Int16 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::HebrewNumber_HebrewToken, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_HEBREWNUMBER_HEBREWVALUE__CTOR_OFFSET))(this, A4C19CAA06F8B520, E195662459BB85EA);
		}
	};
}
