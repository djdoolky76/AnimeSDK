#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define INLEGNMEGJG_GFMNPECENPA_OFFSET UNITYSDK_OFFSET(0x15618DF0)
#define INLEGNMEGJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156190C0)
#define INLEGNMEGJG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15618F40)
#define INLEGNMEGJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15618B40)
#define INLEGNMEGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x156190B0)

inline static constexpr unsigned int INLEGNMEGJG_TypeDefinitionIndex = 49191;

class INLEGNMEGJG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x18
	::UnityEngine::Transform* GCFMFNCOFJA; // 0x20
	::FBHGBBPGIDE* FHAHICHGLFJ; // 0x28
	::EBCLJGKEICM* CKMOOAMIMIK; // 0x30
	::FBHGBBPGIDE* BJNHBECONGC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BNNGHJNOCCK; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::Transform* JOPPLBAGDBI; // 0x50
	::EBCLJGKEICM* MNMLFLHAOMF; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* BDDCKOBEAGF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ANDDOIAILPI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLEGNMEGJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INLEGNMEGJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* GFMNPECENPA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INLEGNMEGJG_GFMNPECENPA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLEGNMEGJG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INLEGNMEGJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
