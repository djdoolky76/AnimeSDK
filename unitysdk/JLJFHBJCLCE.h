#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define JLJFHBJCLCE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C928B30)
#define JLJFHBJCLCE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C928A60)
#define JLJFHBJCLCE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9288B0)
#define JLJFHBJCLCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C928B20)

inline static constexpr unsigned int JLJFHBJCLCE_TypeDefinitionIndex = 42967;

class JLJFHBJCLCE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x20
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x28
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x30
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFHBJCLCE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLJFHBJCLCE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFHBJCLCE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLJFHBJCLCE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
