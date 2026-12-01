#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define COGEMMCGAHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183942B0)
#define COGEMMCGAHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18394200)
#define COGEMMCGAHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18394030)
#define COGEMMCGAHN__CTOR_OFFSET UNITYSDK_OFFSET(0x183942A0)

inline static constexpr unsigned int COGEMMCGAHN_TypeDefinitionIndex = 56656;

class COGEMMCGAHN : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x18
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::EBCLJGKEICM* PANDHPJEEEH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGEMMCGAHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COGEMMCGAHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COGEMMCGAHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGEMMCGAHN_OOMHGIGLFKE_OFFSET))(this);
	}
};
