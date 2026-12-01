#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOFGAFLFHPC;
class PIEOKGKLGBO;
namespace MoleMole { class NotificationBadgeEx; }

#define PIEOKGKLGBO_OKIBAHAALIE_EBACDCEKBEC_OFFSET UNITYSDK_OFFSET(0x1CA75230)
#define PIEOKGKLGBO_OKIBAHAALIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA75220)

inline static constexpr unsigned int PIEOKGKLGBO_OKIBAHAALIE_TypeDefinitionIndex = 62267;

class PIEOKGKLGBO_OKIBAHAALIE : public ::System::Object
{
public:
	::LOFGAFLFHPC* PHHDCIKMJBO; // 0x10
	::PIEOKGKLGBO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEOKGKLGBO_OKIBAHAALIE__CTOR_OFFSET))(this);
	}

	::System::Void EBACDCEKBEC(::MoleMole::NotificationBadgeEx* COPCDOCJJOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + PIEOKGKLGBO_OKIBAHAALIE_EBACDCEKBEC_OFFSET))(this, COPCDOCJJOP);
	}
};
