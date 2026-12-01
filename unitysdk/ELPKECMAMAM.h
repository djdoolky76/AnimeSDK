#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define ELPKECMAMAM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156BBD70)
#define ELPKECMAMAM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156BBCA0)
#define ELPKECMAMAM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156BBAC0)
#define ELPKECMAMAM__CTOR_OFFSET UNITYSDK_OFFSET(0x156BBD60)

inline static constexpr unsigned int ELPKECMAMAM_TypeDefinitionIndex = 86795;

class ELPKECMAMAM : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* MPEKADIGPMO; // 0x28
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x30
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NBEFBIAFHGJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPKECMAMAM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELPKECMAMAM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELPKECMAMAM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPKECMAMAM_OOMHGIGLFKE_OFFSET))(this);
	}
};
