#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define GMOOBPGIJBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14601B20)
#define GMOOBPGIJBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14601A10)
#define GMOOBPGIJBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146017E0)
#define GMOOBPGIJBG__CTOR_OFFSET UNITYSDK_OFFSET(0x14601B10)

inline static constexpr unsigned int GMOOBPGIJBG_TypeDefinitionIndex = 59182;

class GMOOBPGIJBG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* BAAGEIOMDAM; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* BHBFMOGOKFB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOOBPGIJBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMOOBPGIJBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMOOBPGIJBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOOBPGIJBG_OOMHGIGLFKE_OFFSET))(this);
	}
};
