#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHLADJCJFKN;

#define HCKMKGJIHDF_COMPARE_OFFSET UNITYSDK_OFFSET(0x15FE7C90)
#define HCKMKGJIHDF__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE7D10)

inline static constexpr unsigned int HCKMKGJIHDF_TypeDefinitionIndex = 89066;

class HCKMKGJIHDF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKMKGJIHDF__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::HHLADJCJFKN* CLNKAKKJGIA, ::HHLADJCJFKN* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::HHLADJCJFKN*, ::HHLADJCJFKN*))((::PBYTE)hIl2Cpp + HCKMKGJIHDF_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
