#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define CAOPMBOBGMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BC14A0)
#define CAOPMBOBGMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BC1390)
#define CAOPMBOBGMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BC1150)
#define CAOPMBOBGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC1490)

inline static constexpr unsigned int CAOPMBOBGMI_TypeDefinitionIndex = 60210;

class CAOPMBOBGMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* BGDHIONOINB; // 0x18
	::UnityEngine::Animation* NENAKEFNIAO; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::UnityEngine::GameObject* KCBGELLIENA; // 0x30
	::UnityEngine::UI::Extension::UITabButton* DHEJDDPPFGB; // 0x38
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x48
	::EBCLJGKEICM* NMBIKBLCJAA; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::UnityEngine::UI::Extension::UITabButton* AMAPAPJHLJJ; // 0x60
	::UnityEngine::UI::Extension::UITabButton* JLKBJMOEMKB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBOBGMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAOPMBOBGMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAOPMBOBGMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBOBGMI_OOMHGIGLFKE_OFFSET))(this);
	}
};
