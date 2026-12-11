#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B1906B04F618390C_EF0CE34E534FF581_EF5F03339A1ADE5E_OFFSET UNITYSDK_OFFSET(0xCCE5640)
#define B1906B04F618390C_EF0CE34E534FF581__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE11F0)

inline static constexpr unsigned int B1906B04F618390C_EF0CE34E534FF581_TypeDefinitionIndex = 16019;

class B1906B04F618390C_EF0CE34E534FF581 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* EBE1AC29289C4BD1; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B22F894BAE51EA16; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BE2CA1DA5D4E5EF4; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1906B04F618390C_EF0CE34E534FF581__CTOR_OFFSET))(this);
	}

	::System::Void EF5F03339A1ADE5E(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B1906B04F618390C_EF0CE34E534FF581_EF5F03339A1ADE5E_OFFSET))(this, B43ACA30C7AD4716);
	}
};
