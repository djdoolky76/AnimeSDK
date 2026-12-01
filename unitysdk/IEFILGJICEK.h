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
namespace UnityEngine::UI { class VerticalLayoutGroup; }

#define IEFILGJICEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C46C20)
#define IEFILGJICEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C46B30)
#define IEFILGJICEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C46940)
#define IEFILGJICEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15C46C10)

inline static constexpr unsigned int IEFILGJICEK_TypeDefinitionIndex = 41991;

class IEFILGJICEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GEAAKNBBPGE; // 0x18
	::EBCLJGKEICM* OEDGAODKAJI; // 0x20
	::UnityEngine::GameObject* EJOAAIGEBMH; // 0x28
	::EBCLJGKEICM* HHFFGLKBECG; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* MFBCPMKJMAL; // 0x38
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::UI::Text* CDEAOJDKMJD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFILGJICEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEFILGJICEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEFILGJICEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFILGJICEK_OOMHGIGLFKE_OFFSET))(this);
	}
};
