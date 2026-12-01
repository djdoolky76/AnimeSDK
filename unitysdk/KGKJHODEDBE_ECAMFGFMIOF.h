#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/System/Object.h"

class FJCMNKOLNPB;
class KGKJHODEDBE;

#define KGKJHODEDBE_ECAMFGFMIOF_KEIADCMFLNC_OFFSET UNITYSDK_OFFSET(0x10BABB10)
#define KGKJHODEDBE_ECAMFGFMIOF_LDJAKPDMHKK_OFFSET UNITYSDK_OFFSET(0x10BABE00)
#define KGKJHODEDBE_ECAMFGFMIOF__CTOR_OFFSET UNITYSDK_OFFSET(0x10BABB00)

inline static constexpr unsigned int KGKJHODEDBE_ECAMFGFMIOF_TypeDefinitionIndex = 96613;

class KGKJHODEDBE_ECAMFGFMIOF : public ::System::Object
{
public:
	::FJCMNKOLNPB* EIEALCPCANH; // 0x10
	::KGKJHODEDBE* FNBOEMNMCMG; // 0x18
	::MoleMole::UI::FlowerShop::ESlotType DLLJOJDADDJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKJHODEDBE_ECAMFGFMIOF__CTOR_OFFSET))(this);
	}

	::System::Void KEIADCMFLNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKJHODEDBE_ECAMFGFMIOF_KEIADCMFLNC_OFFSET))(this);
	}

	::System::Void LDJAKPDMHKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKJHODEDBE_ECAMFGFMIOF_LDJAKPDMHKK_OFFSET))(this);
	}
};
