#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Number_NumberBuffer_DigitsAndNullTerminator.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_NUMBER_NUMBERBUFFER_GET_DIGITS_OFFSET UNITYSDK_OFFSET(0x14302B70)
#define SYSTEM_NUMBER_NUMBERBUFFER_GET_SIGN_OFFSET UNITYSDK_OFFSET(0x14302C50)
#define SYSTEM_NUMBER_NUMBERBUFFER_SET_SIGN_OFFSET UNITYSDK_OFFSET(0x14302AE0)

namespace System
{
	inline static constexpr unsigned int Number_NumberBuffer_TypeDefinitionIndex = 42859;

	struct alignas(8) Number_NumberBuffer
	{
		::System::Int32 precision; // 0x10
		::System::Int32 scale; // 0x14
		::System::Int32 _sign; // 0x18
		::System::Number_NumberBuffer_DigitsAndNullTerminator _digits; // 0x1C
		::PVOID _allDigits; // 0x82

		::System::Boolean get_sign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERBUFFER_GET_SIGN_OFFSET))(this);
		}

		::System::Void set_sign(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERBUFFER_SET_SIGN_OFFSET))(this, E195662459BB85EA);
		}

		::PVOID get_digits()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERBUFFER_GET_DIGITS_OFFSET))(this);
		}
	};
}
