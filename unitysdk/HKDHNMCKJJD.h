#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class GNNKHLMGIIH;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralTopCafeBuffDetailWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define HKDHNMCKJJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A409400)
#define HKDHNMCKJJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A409110)
#define HKDHNMCKJJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A408BE0)
#define HKDHNMCKJJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4093F0)

inline static constexpr unsigned int HKDHNMCKJJD_TypeDefinitionIndex = 83404;

class HKDHNMCKJJD : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x18
	::GAHFEIFNJIF_1<::GNNKHLMGIIH*>* LLNKGAJFAPD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLJMBBBJCFH; // 0x28
	::UnityEngine::Transform* BLBFLGFCIKH; // 0x30
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* CKMCAOCGGEH; // 0x38
	::EBCLJGKEICM* BMBJCKOCLED; // 0x40
	::MonoUITableScrollV2* NKKBBIJLNKE; // 0x48
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x50
	::EBCLJGKEICM* ALCBMBFKDEB; // 0x58
	::EBCLJGKEICM* BCNODCMCKGM; // 0x60
	::EBCLJGKEICM* JHBMDLNNABN; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTopCafeBuffDetailWidgetController*>* MEBMIBPJFJN; // 0x70
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x78
	::GAHFEIFNJIF_1<::GNNKHLMGIIH*>* GJAEFHNLILB; // 0x80
	::UnityEngine::Transform* DDDHCHIJCID; // 0x88
	::GAHFEIFNJIF_1<::GNNKHLMGIIH*>* DDEEBDPIMCI; // 0x90
	::UnityEngine::Animation* GNGBFIAGCOK; // 0x98
	::EBCLJGKEICM* HBDANCLICLA; // 0xA0
	::FBHGBBPGIDE* BGBOJBIDBOF; // 0xA8
	::EBCLJGKEICM* MHFOHIBPIHO; // 0xB0
	::UnityEngine::Transform* PCMLGACGJBD; // 0xB8
	::GAHFEIFNJIF_1<::GNNKHLMGIIH*>* AKMMDHNNGLP; // 0xC0
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* NBFIMAGPHBC; // 0xC8
	::MoleMole::MonoGamepadNavigatableList* MNOIODPINPL; // 0xD0
	::MonoUITableScrollV2* JKNKPKJKHAI; // 0xD8
	::UnityEngine::UI::Extension::UILocalizationText* LEIHGAEKFGA; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDHNMCKJJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDHNMCKJJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDHNMCKJJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDHNMCKJJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
