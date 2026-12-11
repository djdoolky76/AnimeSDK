#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CompareUtil_CompareOperator.h"
#include "unitysdk/System/Object.h"

#define COMPAREUTIL_COMPARE_OFFSET UNITYSDK_OFFSET(0xB5197E0)

inline static constexpr unsigned int CompareUtil_TypeDefinitionIndex = 7774;

class CompareUtil : public ::System::Object
{
public:
	static ::System::Boolean Compare(::System::Single AFCA99D64D1661F2, ::CompareUtil_CompareOperator E6B49DF44A8CE329, ::System::Single F80D0E884F6BF686, ::System::Single A464EDA5FEB20ECB)
	{
		return ((::System::Boolean(*)(::System::Single, ::CompareUtil_CompareOperator, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMPAREUTIL_COMPARE_OFFSET))(AFCA99D64D1661F2, E6B49DF44A8CE329, F80D0E884F6BF686, A464EDA5FEB20ECB);
	}
};
