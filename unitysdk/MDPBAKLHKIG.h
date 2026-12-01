#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MDPBAKLHKIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x159A8870)
#define MDPBAKLHKIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x159A8770)
#define MDPBAKLHKIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159A8520)
#define MDPBAKLHKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x159A8860)

inline static constexpr unsigned int MDPBAKLHKIG_TypeDefinitionIndex = 53108;

class MDPBAKLHKIG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GIBJKPHADMK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PPMBFIKHNIE; // 0x28
	::EBCLJGKEICM* FLGKPKLFCLE; // 0x30
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x38
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* HGEKNBHBJLE; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* DCDMEMGNCNA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPBAKLHKIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
