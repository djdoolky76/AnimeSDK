#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OHHGCDJPPEB.h"

class MMJBHPLHKIB;

#define LJNJDGIOPKB_EOIGBFHFOAC_OFFSET UNITYSDK_OFFSET(0x11D35890)
#define LJNJDGIOPKB__CTOR_OFFSET UNITYSDK_OFFSET(0x11D358F0)

inline static constexpr unsigned int LJNJDGIOPKB_TypeDefinitionIndex = 64092;

class LJNJDGIOPKB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNJDGIOPKB__CTOR_OFFSET))(this);
	}

	::System::Void EOIGBFHFOAC(::MMJBHPLHKIB* HEIOCNHEOIL, ::OHHGCDJPPEB AHHFNNJPPEE)
	{
		return ((::System::Void(*)(::PVOID, ::MMJBHPLHKIB*, ::OHHGCDJPPEB))((::PBYTE)hIl2Cpp + LJNJDGIOPKB_EOIGBFHFOAC_OFFSET))(this, HEIOCNHEOIL, AHHFNNJPPEE);
	}
};
