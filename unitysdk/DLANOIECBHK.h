#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBKIKMIGLP.h"

#define DLANOIECBHK_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x14311380)
#define DLANOIECBHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14311340)
#define DLANOIECBHK__CTOR_OFFSET UNITYSDK_OFFSET(0x143115E0)

inline static constexpr unsigned int DLANOIECBHK_TypeDefinitionIndex = 67408;

class DLANOIECBHK : public ::JPBKIKMIGLP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLANOIECBHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLANOIECBHK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLANOIECBHK_LOIEGNLKMAB_OFFSET))(this);
	}
};
