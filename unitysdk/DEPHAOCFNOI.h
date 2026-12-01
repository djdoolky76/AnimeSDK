#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class GAHFEIFNJIF_1;

#define DEPHAOCFNOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A0D240)
#define DEPHAOCFNOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A0D150)
#define DEPHAOCFNOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A0CFA0)
#define DEPHAOCFNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0D230)

inline static constexpr unsigned int DEPHAOCFNOI_TypeDefinitionIndex = 64443;

class DEPHAOCFNOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x18
	::MoleMole::NotificationBadge* JADFJMJKCLJ; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* HIAKOPMLMOH; // 0x28
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* LICIFODEENP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPHAOCFNOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPHAOCFNOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPHAOCFNOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPHAOCFNOI_OOMHGIGLFKE_OFFSET))(this);
	}
};
