#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFJCCJKJFLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D95B30)
#define JFJCCJKJFLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D95A80)
#define JFJCCJKJFLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D95880)
#define JFJCCJKJFLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D95B20)

inline static constexpr unsigned int JFJCCJKJFLA_TypeDefinitionIndex = 83380;

class JFJCCJKJFLA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PCCDFBJOFMO; // 0x18
	::UnityEngine::GameObject* CJEOGCDDKNJ; // 0x20
	::UnityEngine::Transform* GKPLOLILHCO; // 0x28
	::EBCLJGKEICM* KBMLICMFNJJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x38
	::UnityEngine::GameObject* BBNNMINJHCA; // 0x40
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCCJKJFLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFJCCJKJFLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCCJKJFLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFJCCJKJFLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
