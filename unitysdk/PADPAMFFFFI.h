#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define PADPAMFFFFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E34E70)
#define PADPAMFFFFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E34DA0)
#define PADPAMFFFFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E34B50)
#define PADPAMFFFFI__CTOR_OFFSET UNITYSDK_OFFSET(0x15E34E60)

inline static constexpr unsigned int PADPAMFFFFI_TypeDefinitionIndex = 75973;

class PADPAMFFFFI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PGPIPNMAIEN; // 0x18
	::MoleMole::MonoGamepadSelectable* KNCAOOLICJM; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AKLHEHCMHAH; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::EBCLJGKEICM* IONDFHEJMDK; // 0x40
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x48
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* PBMBIOGLLOE; // 0x58
	::UnityEngine::RectTransform* HCCCPBMIEON; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPAMFFFFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PADPAMFFFFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPAMFFFFI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PADPAMFFFFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
