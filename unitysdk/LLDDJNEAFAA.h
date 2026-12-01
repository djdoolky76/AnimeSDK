#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class HMADNIMGKOE;
class LLCDNGJDBDO;
namespace System { class Action; }

#define LLDDJNEAFAA_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15F1EED0)
#define LLDDJNEAFAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15F1EEC0)

inline static constexpr unsigned int LLDDJNEAFAA_TypeDefinitionIndex = 48545;

class LLDDJNEAFAA : public ::CEHEINEKKAB
{
public:
	::LLCDNGJDBDO* FDLOCGOJADE; // 0x18
	::LLCDNGJDBDO* KDMAECKNJCE; // 0x20
	::HMADNIMGKOE* PHHDCIKMJBO; // 0x28

	::System::Void _ctor(::LLCDNGJDBDO* FDLOCGOJADE, ::LLCDNGJDBDO* KDMAECKNJCE, ::HMADNIMGKOE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::LLCDNGJDBDO*, ::HMADNIMGKOE*))((::PBYTE)hIl2Cpp + LLDDJNEAFAA__CTOR_OFFSET))(this, FDLOCGOJADE, KDMAECKNJCE, PHHDCIKMJBO);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LLDDJNEAFAA_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
