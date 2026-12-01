#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJOPOJIFONO.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPDCDHOMOIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1974C4F0)

inline static constexpr unsigned int KPDCDHOMOIH_TypeDefinitionIndex = 51816;

class KPDCDHOMOIH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OJOPOJIFONO>* JPACPJDFGEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDCDHOMOIH__CTOR_OFFSET))(this);
	}
};
