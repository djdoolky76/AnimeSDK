#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAACCHDLLDI.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJBHPCJFNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x20321E70)

inline static constexpr unsigned int CJBHPCJFNFK_TypeDefinitionIndex = 98517;

class CJBHPCJFNFK : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::JAACCHDLLDI>* GILDHIDJMCH; // 0x20
	::System::UInt32 HOANLGEACBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBHPCJFNFK__CTOR_OFFSET))(this);
	}
};
