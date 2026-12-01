#pragma once
#include "unitysdk/unitysdk.h"

#define FDEHGJGIPEI_EGFCOPDKOJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x217966B0)
#define FDEHGJGIPEI_EGFCOPDKOJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x217966D0)
#define FDEHGJGIPEI_EGFCOPDKOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x217966F0)

inline static constexpr unsigned int FDEHGJGIPEI_EGFCOPDKOJE_TypeDefinitionIndex = 18695;

class FDEHGJGIPEI_EGFCOPDKOJE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_EGFCOPDKOJE__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_EGFCOPDKOJE_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::System::Single CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDEHGJGIPEI_EGFCOPDKOJE_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
