#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;

#define OBMHCPMOFNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14136230)
#define OBMHCPMOFNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14136140)
#define OBMHCPMOFNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14135F30)
#define OBMHCPMOFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14136220)

inline static constexpr unsigned int OBMHCPMOFNC_TypeDefinitionIndex = 57054;

class OBMHCPMOFNC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x20
	::UnityEngine::Transform* FANOMLEODFP; // 0x28
	::UnityEngine::UI::Extension::UITabButton* JNLMAKNBPLP; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMHCPMOFNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBMHCPMOFNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMHCPMOFNC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBMHCPMOFNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
