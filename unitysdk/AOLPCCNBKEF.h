#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOLPCCNBKEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179DF700)
#define AOLPCCNBKEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179DF630)
#define AOLPCCNBKEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179DF480)
#define AOLPCCNBKEF__CTOR_OFFSET UNITYSDK_OFFSET(0x179DF6F0)

inline static constexpr unsigned int AOLPCCNBKEF_TypeDefinitionIndex = 73373;

class AOLPCCNBKEF : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x20
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLPCCNBKEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOLPCCNBKEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLPCCNBKEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOLPCCNBKEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
