#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDHJGMBFJOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154374B0)
#define CDHJGMBFJOI_JIFIENGIJCE_OFFSET UNITYSDK_OFFSET(0x15437290)
#define CDHJGMBFJOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154373E0)
#define CDHJGMBFJOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15437040)
#define CDHJGMBFJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x154374A0)

inline static constexpr unsigned int CDHJGMBFJOI_TypeDefinitionIndex = 85724;

class CDHJGMBFJOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x38
	::UnityEngine::GameObject* LJIBCDBOMAA; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NDLAJNDJJDI; // 0x48
	::EBCLJGKEICM* NKLCJOKEJGD; // 0x50
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::EBCLJGKEICM* JJGGGFIPJBD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJGMBFJOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHJGMBFJOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* JIFIENGIJCE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHJGMBFJOI_JIFIENGIJCE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHJGMBFJOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHJGMBFJOI_OOMHGIGLFKE_OFFSET))(this);
	}
};
