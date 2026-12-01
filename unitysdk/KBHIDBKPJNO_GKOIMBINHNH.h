#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GGBEJFLPFNE.h"

#define KBHIDBKPJNO_GKOIMBINHNH_COMPARE_OFFSET UNITYSDK_OFFSET(0x19EF9300)
#define KBHIDBKPJNO_GKOIMBINHNH__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF9380)

inline static constexpr unsigned int KBHIDBKPJNO_GKOIMBINHNH_TypeDefinitionIndex = 64048;

class KBHIDBKPJNO_GKOIMBINHNH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_GKOIMBINHNH__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::GGBEJFLPFNE CLNKAKKJGIA, ::GGBEJFLPFNE NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::GGBEJFLPFNE, ::GGBEJFLPFNE))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_GKOIMBINHNH_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
