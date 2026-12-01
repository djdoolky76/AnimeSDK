#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDDADJGLDL.h"

namespace MoleMole { class UINewbiePopWindowController; }

#define HEPHLEEMGNP_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x13A3C4E0)
#define HEPHLEEMGNP_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x13A3C3D0)
#define HEPHLEEMGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3C4D0)

inline static constexpr unsigned int HEPHLEEMGNP_TypeDefinitionIndex = 46771;

class HEPHLEEMGNP : public ::HLDDADJGLDL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPHLEEMGNP__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + HEPHLEEMGNP_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void AODNEECABKJ(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + HEPHLEEMGNP_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
