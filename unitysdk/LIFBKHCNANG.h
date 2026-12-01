#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIFBKHCNANG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180F6DF0)
#define LIFBKHCNANG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180F6D60)
#define LIFBKHCNANG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180F6BF0)
#define LIFBKHCNANG__CTOR_OFFSET UNITYSDK_OFFSET(0x180F6DE0)

inline static constexpr unsigned int LIFBKHCNANG_TypeDefinitionIndex = 74193;

class LIFBKHCNANG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFBKHCNANG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIFBKHCNANG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFBKHCNANG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIFBKHCNANG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
