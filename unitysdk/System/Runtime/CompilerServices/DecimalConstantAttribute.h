#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/System/Decimal.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_DECIMALCONSTANTATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1414A1A0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_DECIMALCONSTANTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1414A1B0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int DecimalConstantAttribute_TypeDefinitionIndex = 41718;

	class DecimalConstantAttribute : public ::System::Attribute
	{
	public:
		::System::Decimal _dec; // 0x10

		::System::Void _ctor(::System::Byte BE6B880A8A179B1B, ::System::Byte AD5AFC89DFD87C9E, ::System::UInt32 B6058E1C9BF03F72, ::System::UInt32 AF3282D377090257, ::System::UInt32 EA0AECCBDBA8F333)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_DECIMALCONSTANTATTRIBUTE__CTOR_OFFSET))(this, BE6B880A8A179B1B, AD5AFC89DFD87C9E, B6058E1C9BF03F72, AF3282D377090257, EA0AECCBDBA8F333);
		}

		::System::Decimal get_Value()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_DECIMALCONSTANTATTRIBUTE_GET_VALUE_OFFSET))(this);
		}
	};
}
