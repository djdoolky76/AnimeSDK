#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HAOHCDGDOEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1460F620)
#define HAOHCDGDOEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1460F550)
#define HAOHCDGDOEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1460F350)
#define HAOHCDGDOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1460F610)

inline static constexpr unsigned int HAOHCDGDOEN_TypeDefinitionIndex = 51669;

class HAOHCDGDOEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x18
	::MoleMole::MonoGamepadCustomList* IIAMHNJGLIF; // 0x20
	::UnityEngine::RectTransform* INNNPILCHPL; // 0x28
	::FBHGBBPGIDE* HFDFMCCHIFL; // 0x30
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x38
	::MoleMole::MonoInputKey* LHJOCOCPJMA; // 0x40
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOHCDGDOEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAOHCDGDOEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOHCDGDOEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAOHCDGDOEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
