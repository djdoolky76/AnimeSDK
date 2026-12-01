#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MMOGLKOGNAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132ED150)
#define MMOGLKOGNAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132ED0C0)
#define MMOGLKOGNAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132ECF10)
#define MMOGLKOGNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x132ED140)

inline static constexpr unsigned int MMOGLKOGNAD_TypeDefinitionIndex = 86222;

class MMOGLKOGNAD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::RectTransform* JPMJPBGCKEE; // 0x20
	::UnityEngine::RectTransform* ODMHABBEDAK; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::UnityEngine::Transform* NDFJCLGAIOP; // 0x38
	::UnityEngine::Transform* LEHPDAJBBOG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOGLKOGNAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMOGLKOGNAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMOGLKOGNAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOGLKOGNAD_OOMHGIGLFKE_OFFSET))(this);
	}
};
