#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define BLLJDLKNNNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1421F920)
#define BLLJDLKNNNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1421F850)
#define BLLJDLKNNNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1421F650)
#define BLLJDLKNNNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1421F910)

inline static constexpr unsigned int BLLJDLKNNNG_TypeDefinitionIndex = 81869;

class BLLJDLKNNNG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HBHOGKPIEJF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* LJIBCDBOMAA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLJDLKNNNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_OOMHGIGLFKE_OFFSET))(this);
	}
};
