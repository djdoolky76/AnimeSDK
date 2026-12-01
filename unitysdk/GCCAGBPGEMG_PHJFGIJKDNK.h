#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class GCCAGBPGEMG;
namespace MoleMole { class MonoGamepadVirtualCursor; }
namespace MoleMole { class UITwoDMapElement_Data; }

#define GCCAGBPGEMG_PHJFGIJKDNK_FNEDICODANI_OFFSET UNITYSDK_OFFSET(0x15D0EBA0)
#define GCCAGBPGEMG_PHJFGIJKDNK_LBOKGOOGEGO_OFFSET UNITYSDK_OFFSET(0x15D0F380)
#define GCCAGBPGEMG_PHJFGIJKDNK_MPMIFCDACDO_OFFSET UNITYSDK_OFFSET(0x15D0EBB0)
#define GCCAGBPGEMG_PHJFGIJKDNK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0EB90)

inline static constexpr unsigned int GCCAGBPGEMG_PHJFGIJKDNK_TypeDefinitionIndex = 81375;

class GCCAGBPGEMG_PHJFGIJKDNK : public ::System::Object
{
public:
	::MoleMole::MonoGamepadVirtualCursor* BFDIHCGNIMG; // 0x10
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x18
	::MoleMole::UITwoDMapElement_Data* GJCMKPJKPGA; // 0x20
	::System::Single KINMLJIBJOP; // 0x28
	::UnityEngine::Vector2 JKALBANAODN; // 0x2C
	::System::Single CPPPOINMFGN; // 0x34
	::System::Single FMFNCMCILOL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_PHJFGIJKDNK__CTOR_OFFSET))(this);
	}

	::System::Single FNEDICODANI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_PHJFGIJKDNK_FNEDICODANI_OFFSET))(this);
	}

	::System::Void MPMIFCDACDO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_PHJFGIJKDNK_MPMIFCDACDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LBOKGOOGEGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_PHJFGIJKDNK_LBOKGOOGEGO_OFFSET))(this);
	}
};
