#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OJBBGMCILOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1957C3B0)
#define OJBBGMCILOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1957C2C0)
#define OJBBGMCILOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1957C0F0)
#define OJBBGMCILOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1957C3A0)

inline static constexpr unsigned int OJBBGMCILOO_TypeDefinitionIndex = 41398;

class OJBBGMCILOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x18
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* MLKOBCPBJCC; // 0x28
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x30
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x38
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CPBGEMMJABJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBBGMCILOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJBBGMCILOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJBBGMCILOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBBGMCILOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
