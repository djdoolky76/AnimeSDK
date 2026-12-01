#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define POOPHLJJOKK_NIPNAIKIDDO_BBGMKAICFLG_OFFSET UNITYSDK_OFFSET(0x1DF01510)
#define POOPHLJJOKK_NIPNAIKIDDO_FJCOFOBIFME_OFFSET UNITYSDK_OFFSET(0x1DF012F0)
#define POOPHLJJOKK_NIPNAIKIDDO_IJMOCCLDDGB_OFFSET UNITYSDK_OFFSET(0x1DF01430)
#define POOPHLJJOKK_NIPNAIKIDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF8840)

inline static constexpr unsigned int POOPHLJJOKK_NIPNAIKIDDO_TypeDefinitionIndex = 96577;

class POOPHLJJOKK_NIPNAIKIDDO : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JONECECBMNO; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_NIPNAIKIDDO__CTOR_OFFSET))(this);
	}

	::System::Void FJCOFOBIFME(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_NIPNAIKIDDO_FJCOFOBIFME_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void IJMOCCLDDGB(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_NIPNAIKIDDO_IJMOCCLDDGB_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void BBGMKAICFLG(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POOPHLJJOKK_NIPNAIKIDDO_BBGMKAICFLG_OFFSET))(this, MGGDCJKMBEP);
	}
};
