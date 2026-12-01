#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GMGDJEDCMAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BE2F60)
#define GMGDJEDCMAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BE2E40)
#define GMGDJEDCMAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BE2B10)
#define GMGDJEDCMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE2F50)

inline static constexpr unsigned int GMGDJEDCMAD_TypeDefinitionIndex = 82151;

class GMGDJEDCMAD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x20
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x30
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x38
	::EBCLJGKEICM* JHEOCEOMAHP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FEINHJDJKOM; // 0x48
	::UnityEngine::RectTransform* MHOJOLFGBEP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BOIOOGICKGN; // 0x58
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* CAFALDOAKFL; // 0x68
	::UnityEngine::RectTransform* LHFJJHFOIAM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DFLAHFKMKIK; // 0x78
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x88
	::UnityEngine::Transform* OPJDOKKHECK; // 0x90
	::EBCLJGKEICM* ENEOFBAMKNK; // 0x98
	::MonoUITableScrollV2* GMAIFJBPKND; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDJEDCMAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGDJEDCMAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDJEDCMAD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGDJEDCMAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
