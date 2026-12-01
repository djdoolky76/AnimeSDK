#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITransitionPanelPopWindowController; }
namespace System { class Action; }

#define HJBJCPPDAKK_IFBHOCJBHMC_ABPIMIDKHPH_OFFSET UNITYSDK_OFFSET(0x1A403510)
#define HJBJCPPDAKK_IFBHOCJBHMC_MAMMNJIJKCB_OFFSET UNITYSDK_OFFSET(0x1A403690)
#define HJBJCPPDAKK_IFBHOCJBHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FBE40)

inline static constexpr unsigned int HJBJCPPDAKK_IFBHOCJBHMC_TypeDefinitionIndex = 56805;

class HJBJCPPDAKK_IFBHOCJBHMC : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Action* AJICOLNMHCO; // 0x18
	::MoleMole::UITransitionPanelPopWindowController* CFHAOBAJJKN; // 0x20
	::System::Single CPEPAIMGIKF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_IFBHOCJBHMC__CTOR_OFFSET))(this);
	}

	::System::Void ABPIMIDKHPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_IFBHOCJBHMC_ABPIMIDKHPH_OFFSET))(this);
	}

	::System::Void MAMMNJIJKCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_IFBHOCJBHMC_MAMMNJIJKCB_OFFSET))(this);
	}
};
