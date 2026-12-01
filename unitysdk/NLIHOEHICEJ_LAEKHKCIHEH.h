#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHFNJEKMIM.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_LAEKHKCIHEH_PPNDGFMLMII_OFFSET UNITYSDK_OFFSET(0x1201F940)
#define NLIHOEHICEJ_LAEKHKCIHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1201F930)

inline static constexpr unsigned int NLIHOEHICEJ_LAEKHKCIHEH_TypeDefinitionIndex = 39357;

class NLIHOEHICEJ_LAEKHKCIHEH : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::BDHFNJEKMIM LPLNGKGBNBA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LAEKHKCIHEH__CTOR_OFFSET))(this);
	}

	::System::Void PPNDGFMLMII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_LAEKHKCIHEH_PPNDGFMLMII_OFFSET))(this);
	}
};
