#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define IFIDEPIBOGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C74E1A0)
#define IFIDEPIBOGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C74E100)
#define IFIDEPIBOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C74E190)

inline static constexpr unsigned int IFIDEPIBOGG_TypeDefinitionIndex = 73846;

class IFIDEPIBOGG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* DKOMDJNDEDK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIDEPIBOGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIDEPIBOGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIDEPIBOGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
