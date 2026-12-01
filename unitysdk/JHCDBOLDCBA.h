#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }

#define JHCDBOLDCBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A09C380)
#define JHCDBOLDCBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A09C2F0)
#define JHCDBOLDCBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A09C180)
#define JHCDBOLDCBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A09C370)

inline static constexpr unsigned int JHCDBOLDCBA_TypeDefinitionIndex = 72010;

class JHCDBOLDCBA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNavigatableList* GCLIADBLLEM; // 0x18
	::EBCLJGKEICM* DFDINFMFELD; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCDBOLDCBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHCDBOLDCBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCDBOLDCBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHCDBOLDCBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
