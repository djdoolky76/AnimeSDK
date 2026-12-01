#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AALBLLBEMKP;
namespace MoleMole { class UIZenkovMiningMixtureDialogPopWindowController; }

#define AALBLLBEMKP_JJCLNFFPACB_GFNNFNFCPAB_OFFSET UNITYSDK_OFFSET(0x157689F0)
#define AALBLLBEMKP_JJCLNFFPACB_KBNMHNHFBDO_OFFSET UNITYSDK_OFFSET(0x15768920)
#define AALBLLBEMKP_JJCLNFFPACB__CTOR_OFFSET UNITYSDK_OFFSET(0x15768910)

inline static constexpr unsigned int AALBLLBEMKP_JJCLNFFPACB_TypeDefinitionIndex = 89904;

class AALBLLBEMKP_JJCLNFFPACB : public ::System::Object
{
public:
	::AALBLLBEMKP* FNBOEMNMCMG; // 0x10
	::MoleMole::UIZenkovMiningMixtureDialogPopWindowController* OMBLOHJEKMO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_JJCLNFFPACB__CTOR_OFFSET))(this);
	}

	::System::Void KBNMHNHFBDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_JJCLNFFPACB_KBNMHNHFBDO_OFFSET))(this);
	}

	::System::Boolean GFNNFNFCPAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_JJCLNFFPACB_GFNNFNFCPAB_OFFSET))(this);
	}
};
