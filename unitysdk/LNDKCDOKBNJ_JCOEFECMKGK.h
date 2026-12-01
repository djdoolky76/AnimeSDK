#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNDKCDOKBNJ_MHPLKEFFEOI;

#define LNDKCDOKBNJ_JCOEFECMKGK_GFKANGOBDHD_OFFSET UNITYSDK_OFFSET(0x15DA2BD0)
#define LNDKCDOKBNJ_JCOEFECMKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA2BC0)

inline static constexpr unsigned int LNDKCDOKBNJ_JCOEFECMKGK_TypeDefinitionIndex = 77489;

class LNDKCDOKBNJ_JCOEFECMKGK : public ::System::Object
{
public:
	::System::Int32 AJGNFLPEJHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDKCDOKBNJ_JCOEFECMKGK__CTOR_OFFSET))(this);
	}

	::System::Boolean GFKANGOBDHD(::LNDKCDOKBNJ_MHPLKEFFEOI* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LNDKCDOKBNJ_MHPLKEFFEOI*))((::PBYTE)hIl2Cpp + LNDKCDOKBNJ_JCOEFECMKGK_GFKANGOBDHD_OFFSET))(this, NLIGAOIEMNM);
	}
};
