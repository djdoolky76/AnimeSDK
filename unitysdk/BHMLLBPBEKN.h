#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BHMLLBPBEKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140129D0)
#define BHMLLBPBEKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14012900)
#define BHMLLBPBEKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14012780)
#define BHMLLBPBEKN__CTOR_OFFSET UNITYSDK_OFFSET(0x140129C0)

inline static constexpr unsigned int BHMLLBPBEKN_TypeDefinitionIndex = 81126;

class BHMLLBPBEKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMLLBPBEKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHMLLBPBEKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMLLBPBEKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHMLLBPBEKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
