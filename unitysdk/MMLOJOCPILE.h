#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define MMLOJOCPILE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1429B070)
#define MMLOJOCPILE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1429AF80)
#define MMLOJOCPILE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1429ADA0)
#define MMLOJOCPILE__CTOR_OFFSET UNITYSDK_OFFSET(0x1429B060)

inline static constexpr unsigned int MMLOJOCPILE_TypeDefinitionIndex = 73853;

class MMLOJOCPILE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x20
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLOJOCPILE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMLOJOCPILE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLOJOCPILE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMLOJOCPILE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
