#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NMBEAHBJFAP.h"

#define KBHIDBKPJNO_AGIGFOCDCLK_COMPARE_OFFSET UNITYSDK_OFFSET(0x18121EB0)
#define KBHIDBKPJNO_AGIGFOCDCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18121F20)

inline static constexpr unsigned int KBHIDBKPJNO_AGIGFOCDCLK_TypeDefinitionIndex = 64045;

class KBHIDBKPJNO_AGIGFOCDCLK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_AGIGFOCDCLK__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::NMBEAHBJFAP CLNKAKKJGIA, ::NMBEAHBJFAP NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::NMBEAHBJFAP, ::NMBEAHBJFAP))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_AGIGFOCDCLK_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
