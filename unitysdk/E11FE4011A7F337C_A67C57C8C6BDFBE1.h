#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E11FE4011A7F337C_A67C57C8C6BDFBE1_A7CA8F1D4311AE03_OFFSET UNITYSDK_OFFSET(0xA972070)
#define E11FE4011A7F337C_A67C57C8C6BDFBE1__CTOR_OFFSET UNITYSDK_OFFSET(0xA96EEA0)

inline static constexpr unsigned int E11FE4011A7F337C_A67C57C8C6BDFBE1_TypeDefinitionIndex = 3677;

class E11FE4011A7F337C_A67C57C8C6BDFBE1 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FA731B9698D3DAF0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_A67C57C8C6BDFBE1__CTOR_OFFSET))(this);
	}

	::System::Int32 A7CA8F1D4311AE03(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_A67C57C8C6BDFBE1_A7CA8F1D4311AE03_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
