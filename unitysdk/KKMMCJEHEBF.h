#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/JPEANIJLLCA.h"

#define KKMMCJEHEBF_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F44E580)
#define KKMMCJEHEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F44E560)

inline static constexpr unsigned int KKMMCJEHEBF_TypeDefinitionIndex = 98063;

class KKMMCJEHEBF
{
public:
	::System::Int32 BCOLLCJHNFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMMCJEHEBF__CTOR_OFFSET))(this);
	}

	::JPEANIJLLCA ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::JPEANIJLLCA(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + KKMMCJEHEBF_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
