#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define EJNEMEMLPLB_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x19B8A350)
#define EJNEMEMLPLB_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x19B8A340)
#define EJNEMEMLPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8A510)

inline static constexpr unsigned int EJNEMEMLPLB_TypeDefinitionIndex = 96107;

class EJNEMEMLPLB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNEMEMLPLB__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNEMEMLPLB_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNEMEMLPLB_CJNNEEGCDGC_OFFSET))(this);
	}
};
