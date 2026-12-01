#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define JDGIIGLGMFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17854F50)
#define JDGIIGLGMFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17854E40)
#define JDGIIGLGMFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17854C90)
#define JDGIIGLGMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x17854F40)

inline static constexpr unsigned int JDGIIGLGMFE_TypeDefinitionIndex = 83339;

class JDGIIGLGMFE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LKOCFANAHHO; // 0x18
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x20
	::UnityEngine::GameObject* OKPKAFPAKOP; // 0x28
	::FBHGBBPGIDE* JHDMEPECHKG; // 0x30
	::FBHGBBPGIDE* FELJKILINAA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIGLGMFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGIIGLGMFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGIIGLGMFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGIIGLGMFE_OOMHGIGLFKE_OFFSET))(this);
	}
};
