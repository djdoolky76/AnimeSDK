#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMLKOBBGODN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16296570)
#define JMLKOBBGODN_PGIEADKJBHC_OFFSET UNITYSDK_OFFSET(0x16296410)
#define JMLKOBBGODN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162962E0)
#define JMLKOBBGODN__CTOR_OFFSET UNITYSDK_OFFSET(0x16296560)

inline static constexpr unsigned int JMLKOBBGODN_TypeDefinitionIndex = 89526;

class JMLKOBBGODN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GBNAPCLIOII; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* IGHJEAKOHHB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CIEALOCABJP; // 0x30
	::UnityEngine::RectTransform* KLHNKMNPOEE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLKOBBGODN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMLKOBBGODN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* PGIEADKJBHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMLKOBBGODN_PGIEADKJBHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMLKOBBGODN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
