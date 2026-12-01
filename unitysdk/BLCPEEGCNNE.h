#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BLCPEEGCNNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1677F9E0)
#define BLCPEEGCNNE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1677F8A0)
#define BLCPEEGCNNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1677F6B0)
#define BLCPEEGCNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1677F9D0)

inline static constexpr unsigned int BLCPEEGCNNE_TypeDefinitionIndex = 81792;

class BLCPEEGCNNE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CHCINOFLODK; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x38
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCPEEGCNNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLCPEEGCNNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLCPEEGCNNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCPEEGCNNE_OOMHGIGLFKE_OFFSET))(this);
	}
};
