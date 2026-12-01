#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DHDCNDKBEBK;
namespace MoleMole::GalGame { class TransitionWithActionsCfg; }

#define DHDCNDKBEBK_DHHABNDDHKD_LDBEEAGNABM_OFFSET UNITYSDK_OFFSET(0x13AF5D10)
#define DHDCNDKBEBK_DHHABNDDHKD__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF51A0)

inline static constexpr unsigned int DHDCNDKBEBK_DHHABNDDHKD_TypeDefinitionIndex = 87554;

class DHDCNDKBEBK_DHHABNDDHKD : public ::System::Object
{
public:
	::MoleMole::GalGame::TransitionWithActionsCfg* MFHIEHEPABP; // 0x10
	::DHDCNDKBEBK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_DHHABNDDHKD__CTOR_OFFSET))(this);
	}

	::System::Void LDBEEAGNABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_DHHABNDDHKD_LDBEEAGNABM_OFFSET))(this);
	}
};
