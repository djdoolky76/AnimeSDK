#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CDCHGLAHCLB_BOGDCLBBHCG.h"

namespace System { class String; }

#define CDCHGLAHCLB_PNCINDIKAAC_FDKDFCBHELJ_OFFSET UNITYSDK_OFFSET(0x14250760)
#define CDCHGLAHCLB_PNCINDIKAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x14250750)

inline static constexpr unsigned int CDCHGLAHCLB_PNCINDIKAAC_TypeDefinitionIndex = 81981;

class CDCHGLAHCLB_PNCINDIKAAC : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_PNCINDIKAAC__CTOR_OFFSET))(this);
	}

	::System::Boolean FDKDFCBHELJ(::CDCHGLAHCLB_BOGDCLBBHCG NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::CDCHGLAHCLB_BOGDCLBBHCG))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_PNCINDIKAAC_FDKDFCBHELJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
