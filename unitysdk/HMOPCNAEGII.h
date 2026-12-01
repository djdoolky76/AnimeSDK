#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIActivityDemoTrialPreviewBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
template <typename T> class DKHLMKMHCDN_1;

#define HMOPCNAEGII_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1306E5A0)
#define HMOPCNAEGII_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1306E4D0)
#define HMOPCNAEGII_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1306E360)
#define HMOPCNAEGII__CTOR_OFFSET UNITYSDK_OFFSET(0x1306E590)

inline static constexpr unsigned int HMOPCNAEGII_TypeDefinitionIndex = 83208;

class HMOPCNAEGII : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityDemoTrialPreviewBtnWidgetController*>* ICFKNDBGCMI; // 0x20
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOPCNAEGII__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMOPCNAEGII_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOPCNAEGII_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMOPCNAEGII_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
