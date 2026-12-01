#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define EEHEPMBIPGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BABB210)
#define EEHEPMBIPGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BABB140)
#define EEHEPMBIPGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BABAFD0)
#define EEHEPMBIPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABB200)

inline static constexpr unsigned int EEHEPMBIPGH_TypeDefinitionIndex = 92072;

class EEHEPMBIPGH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x18
	::UnityEngine::UI::Text* GKOPNPELKNO; // 0x20
	::UnityEngine::GameObject* JCDIDDIFJLD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHEPMBIPGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEHEPMBIPGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEHEPMBIPGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHEPMBIPGH_OOMHGIGLFKE_OFFSET))(this);
	}
};
