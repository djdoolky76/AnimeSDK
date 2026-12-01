#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HILIMMJBNNO;
namespace MoleMole { class UIGachaPageContext; }
namespace System { class Action; }

#define HILIMMJBNNO_NAAFBFNJLNC_JIOMAABFCPF_OFFSET UNITYSDK_OFFSET(0xCFFE9E0)
#define HILIMMJBNNO_NAAFBFNJLNC__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFE9D0)

inline static constexpr unsigned int HILIMMJBNNO_NAAFBFNJLNC_TypeDefinitionIndex = 91689;

class HILIMMJBNNO_NAAFBFNJLNC : public ::System::Object
{
public:
	::MoleMole::UIGachaPageContext* ABEOFMCBJJC; // 0x10
	::HILIMMJBNNO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILIMMJBNNO_NAAFBFNJLNC__CTOR_OFFSET))(this);
	}

	::System::Void JIOMAABFCPF(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HILIMMJBNNO_NAAFBFNJLNC_JIOMAABFCPF_OFFSET))(this, EEGJLNBJNBI);
	}
};
