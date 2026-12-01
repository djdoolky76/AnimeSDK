#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GOAIEJELADD.h"

#define KBHIDBKPJNO_KLNDOFIDLNO_COMPARE_OFFSET UNITYSDK_OFFSET(0x17E52A20)
#define KBHIDBKPJNO_KLNDOFIDLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E52A90)

inline static constexpr unsigned int KBHIDBKPJNO_KLNDOFIDLNO_TypeDefinitionIndex = 64046;

class KBHIDBKPJNO_KLNDOFIDLNO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_KLNDOFIDLNO__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::GOAIEJELADD CLNKAKKJGIA, ::GOAIEJELADD NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::GOAIEJELADD, ::GOAIEJELADD))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_KLNDOFIDLNO_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
