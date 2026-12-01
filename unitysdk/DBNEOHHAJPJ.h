#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DBNEOHHAJPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192EE490)
#define DBNEOHHAJPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192EE400)
#define DBNEOHHAJPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192EE230)
#define DBNEOHHAJPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x192EE480)

inline static constexpr unsigned int DBNEOHHAJPJ_TypeDefinitionIndex = 80099;

class DBNEOHHAJPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNEOHHAJPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBNEOHHAJPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNEOHHAJPJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBNEOHHAJPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
