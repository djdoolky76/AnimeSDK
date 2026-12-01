#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DDDHAEPGGOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE5C1B0)
#define DDDHAEPGGOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE5C0E0)
#define DDDHAEPGGOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE5BF70)
#define DDDHAEPGGOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5C1A0)

inline static constexpr unsigned int DDDHAEPGGOA_TypeDefinitionIndex = 80761;

class DDDHAEPGGOA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x18
	::FBHGBBPGIDE* KHANFGMKLAJ; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAEPGGOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDDHAEPGGOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAEPGGOA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDDHAEPGGOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
