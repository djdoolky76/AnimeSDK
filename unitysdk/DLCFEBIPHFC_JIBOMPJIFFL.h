#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDMHCLHOBGC;
namespace MoleMole { class NotificationBadgeEx; }

#define DLCFEBIPHFC_JIBOMPJIFFL_CICDKHMHOOE_OFFSET UNITYSDK_OFFSET(0x144275B0)
#define DLCFEBIPHFC_JIBOMPJIFFL__CTOR_OFFSET UNITYSDK_OFFSET(0x144275A0)

inline static constexpr unsigned int DLCFEBIPHFC_JIBOMPJIFFL_TypeDefinitionIndex = 52948;

class DLCFEBIPHFC_JIBOMPJIFFL : public ::System::Object
{
public:
	::MDMHCLHOBGC* EPOEOPPDIJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCFEBIPHFC_JIBOMPJIFFL__CTOR_OFFSET))(this);
	}

	::System::Void CICDKHMHOOE(::MoleMole::NotificationBadgeEx* AMNLGGOHGLD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + DLCFEBIPHFC_JIBOMPJIFFL_CICDKHMHOOE_OFFSET))(this, AMNLGGOHGLD);
	}
};
