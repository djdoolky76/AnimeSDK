#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBKIKMIGLP.h"

#define GEIHIBPMKNJ_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x13A07370)
#define GEIHIBPMKNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A07330)
#define GEIHIBPMKNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A075D0)

inline static constexpr unsigned int GEIHIBPMKNJ_TypeDefinitionIndex = 83164;

class GEIHIBPMKNJ : public ::JPBKIKMIGLP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPMKNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPMKNJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPMKNJ_LOIEGNLKMAB_OFFSET))(this);
	}
};
