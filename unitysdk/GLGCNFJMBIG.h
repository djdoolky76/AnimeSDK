#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLGCNFJMBIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CB1CB0)
#define GLGCNFJMBIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CB1C00)
#define GLGCNFJMBIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CB1A00)
#define GLGCNFJMBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB1CA0)

inline static constexpr unsigned int GLGCNFJMBIG_TypeDefinitionIndex = 94848;

class GLGCNFJMBIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::RectTransform* FOLMLLHLOOL; // 0x28
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x30
	::FBHGBBPGIDE* FBKLEJILMPB; // 0x38
	::EBCLJGKEICM* ADAIGEEJGEP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGCNFJMBIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLGCNFJMBIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLGCNFJMBIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGCNFJMBIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
