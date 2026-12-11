#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Globalization
{
	inline static constexpr unsigned int CultureData_NumberFormatEntryManaged_TypeDefinitionIndex = 41943;

	struct alignas(4) CultureData_NumberFormatEntryManaged
	{
		::System::Int32 currency_decimal_digits; // 0x10
		::System::Int32 currency_decimal_separator; // 0x14
		::System::Int32 currency_group_separator; // 0x18
		::System::Int32 currency_group_sizes0; // 0x1C
		::System::Int32 currency_group_sizes1; // 0x20
		::System::Int32 currency_negative_pattern; // 0x24
		::System::Int32 currency_positive_pattern; // 0x28
		::System::Int32 currency_symbol; // 0x2C
		::System::Int32 nan_symbol; // 0x30
		::System::Int32 negative_infinity_symbol; // 0x34
		::System::Int32 negative_sign; // 0x38
		::System::Int32 number_decimal_digits; // 0x3C
		::System::Int32 number_decimal_separator; // 0x40
		::System::Int32 number_group_separator; // 0x44
		::System::Int32 number_group_sizes0; // 0x48
		::System::Int32 number_group_sizes1; // 0x4C
		::System::Int32 number_negative_pattern; // 0x50
		::System::Int32 per_mille_symbol; // 0x54
		::System::Int32 percent_negative_pattern; // 0x58
		::System::Int32 percent_positive_pattern; // 0x5C
		::System::Int32 percent_symbol; // 0x60
		::System::Int32 positive_infinity_symbol; // 0x64
		::System::Int32 positive_sign; // 0x68
	};
}
