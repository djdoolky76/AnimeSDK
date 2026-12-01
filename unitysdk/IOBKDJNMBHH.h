#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define IOBKDJNMBHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160B7D70)
#define IOBKDJNMBHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160B7C30)
#define IOBKDJNMBHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160B7980)
#define IOBKDJNMBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x160B7D60)

inline static constexpr unsigned int IOBKDJNMBHH_TypeDefinitionIndex = 51674;

class IOBKDJNMBHH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x18
	::UnityEngine::GameObject* DKIKMCBNEKC; // 0x20
	::UnityEngine::RectTransform* EBPJHNAGMNG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LIDHOEEDMPN; // 0x30
	::UnityEngine::GameObject* BCOGCMOADAG; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* EDADMLDEGJN; // 0x48
	::EBCLJGKEICM* IONDFHEJMDK; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x58
	::EBCLJGKEICM* COHBKNJKFIO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DLALEHINFGJ; // 0x68
	::MonoUITableScrollV2* EPHDEPCKJLM; // 0x70
	::EBCLJGKEICM* BCNODCMCKGM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBKDJNMBHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOBKDJNMBHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBKDJNMBHH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOBKDJNMBHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
