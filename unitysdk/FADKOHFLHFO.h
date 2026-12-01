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

#define FADKOHFLHFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1570C820)
#define FADKOHFLHFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1570C6E0)
#define FADKOHFLHFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1570C400)
#define FADKOHFLHFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1570C810)

inline static constexpr unsigned int FADKOHFLHFO_TypeDefinitionIndex = 53801;

class FADKOHFLHFO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CHCINOFLODK; // 0x18
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADKOHFLHFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FADKOHFLHFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADKOHFLHFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FADKOHFLHFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
