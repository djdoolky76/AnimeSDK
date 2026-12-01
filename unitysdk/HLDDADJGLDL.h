#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UINewbiePopWindowController; }

#define HLDDADJGLDL_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x18B13040)
#define HLDDADJGLDL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18B12FF0)
#define HLDDADJGLDL_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x18B12FA0)
#define HLDDADJGLDL__CTOR_OFFSET UNITYSDK_OFFSET(0x18B13080)

inline static constexpr unsigned int HLDDADJGLDL_TypeDefinitionIndex = 86000;

class HLDDADJGLDL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDDADJGLDL__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + HLDDADJGLDL_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + HLDDADJGLDL_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDDADJGLDL_FBNEMGNHFCG_OFFSET))(this);
	}
};
