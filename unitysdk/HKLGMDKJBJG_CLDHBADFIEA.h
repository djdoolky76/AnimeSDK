#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HKLGMDKJBJG;
namespace System { class Action; }

#define HKLGMDKJBJG_CLDHBADFIEA_OLAKBJLEAMK_OFFSET UNITYSDK_OFFSET(0x1305C600)
#define HKLGMDKJBJG_CLDHBADFIEA_PJBGGLCGIPL_OFFSET UNITYSDK_OFFSET(0x1305C5F0)
#define HKLGMDKJBJG_CLDHBADFIEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1305C5E0)

inline static constexpr unsigned int HKLGMDKJBJG_CLDHBADFIEA_TypeDefinitionIndex = 90825;

class HKLGMDKJBJG_CLDHBADFIEA : public ::System::Object
{
public:
	::HKLGMDKJBJG* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action* MFMEIHEEHAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_CLDHBADFIEA__CTOR_OFFSET))(this);
	}

	::System::Void PJBGGLCGIPL(::CAJPOMFEFDH* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_CLDHBADFIEA_PJBGGLCGIPL_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void OLAKBJLEAMK(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_CLDHBADFIEA_OLAKBJLEAMK_OFFSET))(this, PHHDCIKMJBO);
	}
};
