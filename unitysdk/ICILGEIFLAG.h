#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICILGEIFLAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166B1E70)
#define ICILGEIFLAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166B1DA0)
#define ICILGEIFLAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166B1BD0)
#define ICILGEIFLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x166B1E60)

inline static constexpr unsigned int ICILGEIFLAG_TypeDefinitionIndex = 54753;

class ICILGEIFLAG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BJBGBJCLGCG; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICILGEIFLAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICILGEIFLAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICILGEIFLAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICILGEIFLAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
