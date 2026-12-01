#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWorkbenchMainPageBigBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define PHHANMILACE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E5E6C0)
#define PHHANMILACE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E5E5B0)
#define PHHANMILACE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E5E380)
#define PHHANMILACE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5E6B0)

inline static constexpr unsigned int PHHANMILACE_TypeDefinitionIndex = 52643;

class PHHANMILACE : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NOLFLFAEENJ; // 0x18
	::MoleMole::MonoGamepadModule* KCKIEAGNLPD; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIWorkbenchMainPageBigBtnWidgetController*>* ICELAODPHHM; // 0x30
	::UnityEngine::RectTransform* LKEEHEGEDNP; // 0x38
	::MonoUITableScrollV2* PINCGHDMMJP; // 0x40
	::MoleMole::MonoGamepadModule* BPLJOGCPKOA; // 0x48
	::EBCLJGKEICM* JHBMDLNNABN; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHANMILACE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHHANMILACE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHHANMILACE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHANMILACE_OOMHGIGLFKE_OFFSET))(this);
	}
};
