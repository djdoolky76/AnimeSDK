#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDEIIIDJFGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126DEDE0)
#define CDEIIIDJFGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126DECE0)
#define CDEIIIDJFGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126DEAD0)
#define CDEIIIDJFGH__CTOR_OFFSET UNITYSDK_OFFSET(0x126DEDD0)

inline static constexpr unsigned int CDEIIIDJFGH_TypeDefinitionIndex = 61132;

class CDEIIIDJFGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DHFCBFCOHNI; // 0x18
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x20
	::UnityEngine::Transform* GCLIMFLNENC; // 0x28
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x30
	::FBHGBBPGIDE* KHCKLGHELOK; // 0x38
	::FBHGBBPGIDE* CCKMDGLHFLC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEIIIDJFGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDEIIIDJFGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEIIIDJFGH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDEIIIDJFGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
