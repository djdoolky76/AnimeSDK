#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace MoleMole { class NotificationBadgeEx; }

#define FBHEOCGJGMC_EKPBDDGNFIH_CDDHFDPCIAP_OFFSET UNITYSDK_OFFSET(0x184C2180)
#define FBHEOCGJGMC_EKPBDDGNFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x184C2170)

inline static constexpr unsigned int FBHEOCGJGMC_EKPBDDGNFIH_TypeDefinitionIndex = 52573;

class FBHEOCGJGMC_EKPBDDGNFIH : public ::System::Object
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_EKPBDDGNFIH__CTOR_OFFSET))(this);
	}

	::System::Void CDDHFDPCIAP(::MoleMole::NotificationBadgeEx* KFBAHPIBHKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_EKPBDDGNFIH_CDDHFDPCIAP_OFFSET))(this, KFBAHPIBHKF);
	}
};
