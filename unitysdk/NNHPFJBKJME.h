#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNHPFJBKJME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x107E5DF0)
#define NNHPFJBKJME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x107E5D20)
#define NNHPFJBKJME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x107E5B70)
#define NNHPFJBKJME__CTOR_OFFSET UNITYSDK_OFFSET(0x107E5DE0)

inline static constexpr unsigned int NNHPFJBKJME_TypeDefinitionIndex = 88839;

class NNHPFJBKJME : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GLDKJOKDFCL; // 0x28
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x30
	::UnityEngine::Transform* IHJOCGMLIHA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHPFJBKJME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNHPFJBKJME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHPFJBKJME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNHPFJBKJME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
