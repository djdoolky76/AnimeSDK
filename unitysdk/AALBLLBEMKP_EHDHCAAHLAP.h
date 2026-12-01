#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AALBLLBEMKP_MPBHMPKDAFE.h"
#include "unitysdk/System/Object.h"

class AALBLLBEMKP;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }

#define AALBLLBEMKP_EHDHCAAHLAP_EEOKACPPHLE_OFFSET UNITYSDK_OFFSET(0x13A5C870)
#define AALBLLBEMKP_EHDHCAAHLAP_KOIBAJCFJIB_OFFSET UNITYSDK_OFFSET(0x13A5C590)
#define AALBLLBEMKP_EHDHCAAHLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5C580)

inline static constexpr unsigned int AALBLLBEMKP_EHDHCAAHLAP_TypeDefinitionIndex = 89898;

class AALBLLBEMKP_EHDHCAAHLAP : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* OMBLOHJEKMO; // 0x10
	::AALBLLBEMKP* FNBOEMNMCMG; // 0x18
	::System::Action* ACBDJJOGBAA; // 0x20
	::AALBLLBEMKP_MPBHMPKDAFE NKEKHKDPNKD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_EHDHCAAHLAP__CTOR_OFFSET))(this);
	}

	::System::Void KOIBAJCFJIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_EHDHCAAHLAP_KOIBAJCFJIB_OFFSET))(this);
	}

	::System::Void EEOKACPPHLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_EHDHCAAHLAP_EEOKACPPHLE_OFFSET))(this);
	}
};
