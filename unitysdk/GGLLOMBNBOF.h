#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GGLLOMBNBOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x145E5180)
#define GGLLOMBNBOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x145E5090)
#define GGLLOMBNBOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x145E4EB0)
#define GGLLOMBNBOF__CTOR_OFFSET UNITYSDK_OFFSET(0x145E5170)

inline static constexpr unsigned int GGLLOMBNBOF_TypeDefinitionIndex = 96514;

class GGLLOMBNBOF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x30
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLLOMBNBOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGLLOMBNBOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLLOMBNBOF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGLLOMBNBOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
