#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITransitionPanelPopWindowController; }
namespace System { class Action; }

#define HJBJCPPDAKK_EFLHOHEIGHO_NJKJMNEIKND_OFFSET UNITYSDK_OFFSET(0x1A4033E0)
#define HJBJCPPDAKK_EFLHOHEIGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A403130)

inline static constexpr unsigned int HJBJCPPDAKK_EFLHOHEIGHO_TypeDefinitionIndex = 56801;

class HJBJCPPDAKK_EFLHOHEIGHO : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::MoleMole::UITransitionPanelPopWindowController* CFHAOBAJJKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_EFLHOHEIGHO__CTOR_OFFSET))(this);
	}

	::System::Void NJKJMNEIKND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_EFLHOHEIGHO_NJKJMNEIKND_OFFSET))(this);
	}
};
