#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPLOBIODNID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7E6F40)
#define FPLOBIODNID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C7E6E00)
#define FPLOBIODNID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7E6BC0)
#define FPLOBIODNID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E6F30)

inline static constexpr unsigned int FPLOBIODNID_TypeDefinitionIndex = 91813;

class FPLOBIODNID : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::EBCLJGKEICM* LJMMBHJHCEI; // 0x30
	::UnityEngine::RectTransform* NEEGFFGFHDH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x48
	::FBHGBBPGIDE* JAGGAMAMEBH; // 0x50
	::EBCLJGKEICM* EFMKJDCFIGN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLOBIODNID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPLOBIODNID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLOBIODNID_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPLOBIODNID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
