#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define LAKCKFJDHGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12644940)
#define LAKCKFJDHGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126448B0)
#define LAKCKFJDHGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12644730)
#define LAKCKFJDHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x12644930)

inline static constexpr unsigned int LAKCKFJDHGD_TypeDefinitionIndex = 49780;

class LAKCKFJDHGD : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKCKFJDHGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAKCKFJDHGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAKCKFJDHGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKCKFJDHGD_OOMHGIGLFKE_OFFSET))(this);
	}
};
