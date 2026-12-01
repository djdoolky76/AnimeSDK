#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLEEJAOHICF;
namespace MoleMole { class UILoginMessageBoxPopWindowController; }

#define KLEEJAOHICF_ANFKNLDJKDL_AGNHKKHIHHI_OFFSET UNITYSDK_OFFSET(0x15B73F10)
#define KLEEJAOHICF_ANFKNLDJKDL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B73F00)

inline static constexpr unsigned int KLEEJAOHICF_ANFKNLDJKDL_TypeDefinitionIndex = 56163;

class KLEEJAOHICF_ANFKNLDJKDL : public ::System::Object
{
public:
	::KLEEJAOHICF* FNBOEMNMCMG; // 0x10
	::MoleMole::UILoginMessageBoxPopWindowController* BMGICHCPIGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_ANFKNLDJKDL__CTOR_OFFSET))(this);
	}

	::System::Void AGNHKKHIHHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_ANFKNLDJKDL_AGNHKKHIHHI_OFFSET))(this);
	}
};
