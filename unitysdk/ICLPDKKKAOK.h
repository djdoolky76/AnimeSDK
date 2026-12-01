#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class LLCDNGJDBDO;
namespace System { class Action; }

#define ICLPDKKKAOK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x18A27960)
#define ICLPDKKKAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A27950)

inline static constexpr unsigned int ICLPDKKKAOK_TypeDefinitionIndex = 46051;

class ICLPDKKKAOK : public ::CEHEINEKKAB
{
public:
	::LLCDNGJDBDO* NLIGAOIEMNM; // 0x18
	::System::Boolean DPIMBMCHBIO; // 0x20

	::System::Void _ctor(::LLCDNGJDBDO* NLIGAOIEMNM, ::System::Boolean DPIMBMCHBIO)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICLPDKKKAOK__CTOR_OFFSET))(this, NLIGAOIEMNM, DPIMBMCHBIO);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ICLPDKKKAOK_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
