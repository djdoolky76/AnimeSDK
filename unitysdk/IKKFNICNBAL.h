#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IKKFNICNBAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166DD9D0)
#define IKKFNICNBAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166DD890)
#define IKKFNICNBAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166DD640)
#define IKKFNICNBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x166DD9C0)

inline static constexpr unsigned int IKKFNICNBAL_TypeDefinitionIndex = 40426;

class IKKFNICNBAL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x18
	::FBHGBBPGIDE* GAGHHNFKBHN; // 0x20
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x28
	::FBHGBBPGIDE* AOEICBHKAPI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKFNICNBAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKKFNICNBAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKKFNICNBAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKFNICNBAL_OOMHGIGLFKE_OFFSET))(this);
	}
};
