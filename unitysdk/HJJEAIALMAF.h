#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJJEAIALMAF__CTOR_OFFSET UNITYSDK_OFFSET(0xD002150)

inline static constexpr unsigned int HJJEAIALMAF_TypeDefinitionIndex = 93672;

class HJJEAIALMAF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OOFDKAAMGAE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJEAIALMAF__CTOR_OFFSET))(this);
	}
};
