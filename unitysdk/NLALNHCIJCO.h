#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define NLALNHCIJCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1358CEF0)
#define NLALNHCIJCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1358CE20)
#define NLALNHCIJCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1358CBD0)
#define NLALNHCIJCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1358CEE0)

inline static constexpr unsigned int NLALNHCIJCO_TypeDefinitionIndex = 80740;

class NLALNHCIJCO : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* HBKIKKIFHPG; // 0x18
	::UnityEngine::GameObject* OIPPJDLNHHN; // 0x20
	::MoleMole::NotificationBadgeEx* KIBEMJNNFIE; // 0x28
	::MoleMole::NotificationBadgeEx* BJJPHEHFFEP; // 0x30
	::UnityEngine::RectTransform* KCAFFGIOGOD; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLALNHCIJCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLALNHCIJCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLALNHCIJCO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLALNHCIJCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
