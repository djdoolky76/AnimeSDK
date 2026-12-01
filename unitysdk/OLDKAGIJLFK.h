#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadVirtualCursor; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDisplayCaseEditWidgetController; }
namespace MoleMole { class UIDisplayCasePreviewWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define OLDKAGIJLFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A17D80)
#define OLDKAGIJLFK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A17C10)
#define OLDKAGIJLFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A17960)
#define OLDKAGIJLFK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17D70)

inline static constexpr unsigned int OLDKAGIJLFK_TypeDefinitionIndex = 91988;

class OLDKAGIJLFK : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIDisplayCaseEditWidgetController*>* EHPAOFBAPOK; // 0x18
	::EBCLJGKEICM* PFLOIFCIGAB; // 0x20
	::EBCLJGKEICM* LALJJHALBOL; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIDisplayCasePreviewWidgetController*>* IOGIBGAAIBH; // 0x30
	::MoleMole::MonoGamepadVirtualCursor* AFOJMBEBDGH; // 0x38
	::EBCLJGKEICM* CDBPBNDJHBO; // 0x40
	::EBCLJGKEICM* DLFEELGHPLG; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* DCJCICLIIMH; // 0x50
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKAGIJLFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLDKAGIJLFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLDKAGIJLFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKAGIJLFK_OOMHGIGLFKE_OFFSET))(this);
	}
};
