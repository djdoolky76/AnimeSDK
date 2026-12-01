#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IJHIINOKDLE;
namespace MoleMole::Battle { class Entity; }

#define POOPHLJJOKK_KLEPBLFBMDP_FJDAHCIGJJC_OFFSET UNITYSDK_OFFSET(0x187A11B0)
#define POOPHLJJOKK_KLEPBLFBMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x187A11A0)

inline static constexpr unsigned int POOPHLJJOKK_KLEPBLFBMDP_TypeDefinitionIndex = 96572;

class POOPHLJJOKK_KLEPBLFBMDP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::IJHIINOKDLE* FAKOBNJCFFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_KLEPBLFBMDP__CTOR_OFFSET))(this);
	}

	::System::Void FJDAHCIGJJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_KLEPBLFBMDP_FJDAHCIGJJC_OFFSET))(this);
	}
};
