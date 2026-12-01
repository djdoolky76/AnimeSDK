#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BNAJNHOFLKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1391D8E0)
#define BNAJNHOFLKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1391D850)
#define BNAJNHOFLKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1391D6D0)
#define BNAJNHOFLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1391D8D0)

inline static constexpr unsigned int BNAJNHOFLKH_TypeDefinitionIndex = 70962;

class BNAJNHOFLKH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAJNHOFLKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNAJNHOFLKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNAJNHOFLKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAJNHOFLKH_OOMHGIGLFKE_OFFSET))(this);
	}
};
