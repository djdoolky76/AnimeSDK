#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DIABNJMEONB_ANMGAEAMKAP_OFFSET UNITYSDK_OFFSET(0x14420CD0)
#define DIABNJMEONB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14420EF0)
#define DIABNJMEONB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14420E20)
#define DIABNJMEONB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14420AE0)
#define DIABNJMEONB__CTOR_OFFSET UNITYSDK_OFFSET(0x14420EE0)

inline static constexpr unsigned int DIABNJMEONB_TypeDefinitionIndex = 42860;

class DIABNJMEONB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* EFNEJKNAOHD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FFBDNEJDACC; // 0x30
	::UnityEngine::RectTransform* BNJJMMNBIMF; // 0x38
	::UnityEngine::GameObject* PCMDLMPNIDB; // 0x40
	::EBCLJGKEICM* NCDFNFBLEJE; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* NAJAIHLBHHL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIABNJMEONB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIABNJMEONB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIABNJMEONB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* ANMGAEAMKAP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIABNJMEONB_ANMGAEAMKAP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIABNJMEONB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
