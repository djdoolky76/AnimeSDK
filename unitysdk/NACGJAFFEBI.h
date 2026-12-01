#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NACGJAFFEBI_BMOKJLONNNI_OFFSET UNITYSDK_OFFSET(0x14E85C50)
#define NACGJAFFEBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E85EC0)
#define NACGJAFFEBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E85DA0)
#define NACGJAFFEBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E85970)
#define NACGJAFFEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14E85EB0)

inline static constexpr unsigned int NACGJAFFEBI_TypeDefinitionIndex = 40583;

class NACGJAFFEBI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OKGNBCOECIK; // 0x18
	::EBCLJGKEICM* IKBFHPODLDH; // 0x20
	::EBCLJGKEICM* AGKDOMAGOOB; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x58
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x60
	::EBCLJGKEICM* NKOMMEFMJOJ; // 0x68
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* GMHCHDAMFLM; // 0x70
	::BAMNBJMCMFE* LLOCCLOJDCJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGJAFFEBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NACGJAFFEBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACGJAFFEBI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NACGJAFFEBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* BMOKJLONNNI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NACGJAFFEBI_BMOKJLONNNI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
