#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIPainting;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HKBGKIAHNNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD004330)
#define HKBGKIAHNNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD0041F0)
#define HKBGKIAHNNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD003F60)
#define HKBGKIAHNNG__CTOR_OFFSET UNITYSDK_OFFSET(0xD004320)

inline static constexpr unsigned int HKBGKIAHNNG_TypeDefinitionIndex = 91157;

class HKBGKIAHNNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0x20
	::MonoUIPainting* FIBPPOMMIMO; // 0x28
	::UnityEngine::GameObject* NGLKJEPPPNL; // 0x30
	::EBCLJGKEICM* BCNODCMCKGM; // 0x38
	::EBCLJGKEICM* EIDGALPANLB; // 0x40
	::UnityEngine::Animation* NNIKPHHOLBK; // 0x48
	::UnityEngine::UI::Text* FKCABJDCNEB; // 0x50
	::FBHGBBPGIDE* NMJHCGGNHOA; // 0x58
	::UnityEngine::GameObject* FLOFDENLAOE; // 0x60
	::UnityEngine::GameObject* DGABNAHKLOG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBGKIAHNNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKBGKIAHNNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBGKIAHNNG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKBGKIAHNNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
