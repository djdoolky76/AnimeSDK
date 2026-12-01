#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JMNINEMNOGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B5C860)
#define JMNINEMNOGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B5C760)
#define JMNINEMNOGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B5C500)
#define JMNINEMNOGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B5C850)

inline static constexpr unsigned int JMNINEMNOGN_TypeDefinitionIndex = 61007;

class JMNINEMNOGN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::GameObject* HEGNCKJNNCC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AODKHHECGPA; // 0x28
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* KPDHAMBCGCB; // 0x40
	::UnityEngine::UI::Text* NOCCLEBNBAJ; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNINEMNOGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNINEMNOGN_OOMHGIGLFKE_OFFSET))(this);
	}
};
