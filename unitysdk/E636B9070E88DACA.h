#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFD04D252464D9CC.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E636B9070E88DACA__CTOR_OFFSET UNITYSDK_OFFSET(0x8817F60)

inline static constexpr unsigned int E636B9070E88DACA_TypeDefinitionIndex = 19297;

class E636B9070E88DACA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::FFD04D252464D9CC>*>* A756C73392A52EF0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E636B9070E88DACA__CTOR_OFFSET))(this);
	}
};
