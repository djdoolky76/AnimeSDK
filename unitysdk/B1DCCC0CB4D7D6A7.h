#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class IngredientInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int B1DCCC0CB4D7D6A7_TypeDefinitionIndex = 3413;

struct alignas(8) B1DCCC0CB4D7D6A7
{
	::System::UInt32 F60EBF64EB1631FA; // 0x10
	::System::UInt32 EE63DF8E0F66F726; // 0x14
	::System::Collections::Generic::List_1<::IngredientInfo*>* FDA0E8BEFDF783DC; // 0x18
	::System::Collections::Generic::List_1<::IngredientInfo*>* AFE32FDD3435EEBC; // 0x20
};
