#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CNEKHNPKIPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1396A360)
#define CNEKHNPKIPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1396A2B0)
#define CNEKHNPKIPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1396A0E0)
#define CNEKHNPKIPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1396A350)

inline static constexpr unsigned int CNEKHNPKIPA_TypeDefinitionIndex = 74069;

class CNEKHNPKIPA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x28
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEKHNPKIPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNEKHNPKIPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNEKHNPKIPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEKHNPKIPA_OOMHGIGLFKE_OFFSET))(this);
	}
};
