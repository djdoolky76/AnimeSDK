#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG_PMFHOONGAMB;
namespace MoleMole { class UIUrbanMapPageContext; }

#define GCCAGBPGEMG_LELGNPELMIB_LKADJJPPLMN_OFFSET UNITYSDK_OFFSET(0x1606BB00)
#define GCCAGBPGEMG_LELGNPELMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1606BAF0)

inline static constexpr unsigned int GCCAGBPGEMG_LELGNPELMIB_TypeDefinitionIndex = 81389;

class GCCAGBPGEMG_LELGNPELMIB : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapPageContext* JFOCNGJBBPF; // 0x10
	::GCCAGBPGEMG_PMFHOONGAMB* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_LELGNPELMIB__CTOR_OFFSET))(this);
	}

	::System::Void LKADJJPPLMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_LELGNPELMIB_LKADJJPPLMN_OFFSET))(this);
	}
};
