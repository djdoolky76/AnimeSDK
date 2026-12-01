#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PFLEKCGGBHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E59220)
#define PFLEKCGGBHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E59150)
#define PFLEKCGGBHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E58FD0)
#define PFLEKCGGBHE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E59210)

inline static constexpr unsigned int PFLEKCGGBHE_TypeDefinitionIndex = 84138;

class PFLEKCGGBHE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::Animation* OOEFFNHLOAH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJJDCJKGDFL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLEKCGGBHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFLEKCGGBHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFLEKCGGBHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLEKCGGBHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
