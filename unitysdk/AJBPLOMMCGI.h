#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AJBPLOMMCGI_FMCFMBFHOID_OFFSET UNITYSDK_OFFSET(0x13704F10)
#define AJBPLOMMCGI_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x13704F20)
#define AJBPLOMMCGI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13704D40)
#define AJBPLOMMCGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13704AC0)
#define AJBPLOMMCGI_PPJALCAJFKP_OFFSET UNITYSDK_OFFSET(0x13704BF0)
#define AJBPLOMMCGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13704E80)

inline static constexpr unsigned int AJBPLOMMCGI_TypeDefinitionIndex = 51835;

class AJBPLOMMCGI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _IGLGAOFFDEG_k__BackingField; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DKAPIDHMENN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJBPLOMMCGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJBPLOMMCGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJBPLOMMCGI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* PPJALCAJFKP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJBPLOMMCGI_PPJALCAJFKP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void FMCFMBFHOID(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + AJBPLOMMCGI_FMCFMBFHOID_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HLNMHAPKNIL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJBPLOMMCGI_HLNMHAPKNIL_OFFSET))(this);
	}
};
