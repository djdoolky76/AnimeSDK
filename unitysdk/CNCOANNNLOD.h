#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CNCOANNNLOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191CC8A0)
#define CNCOANNNLOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191CC7D0)
#define CNCOANNNLOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191CC590)
#define CNCOANNNLOD__CTOR_OFFSET UNITYSDK_OFFSET(0x191CC890)

inline static constexpr unsigned int CNCOANNNLOD_TypeDefinitionIndex = 74468;

class CNCOANNNLOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FLDDMNONHCH; // 0x18
	::UnityEngine::RectTransform* JFLHKOPNCCH; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x30
	::UnityEngine::RectTransform* HBINAKBCHEI; // 0x38
	::UnityEngine::RectTransform* GLGINGMDPKE; // 0x40
	::UnityEngine::RectTransform* CPGMGNLNAJK; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PADAHKHKKAI; // 0x60
	::UnityEngine::RectTransform* EIPNHJNCMLI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOANNNLOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNCOANNNLOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNCOANNNLOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOANNNLOD_OOMHGIGLFKE_OFFSET))(this);
	}
};
