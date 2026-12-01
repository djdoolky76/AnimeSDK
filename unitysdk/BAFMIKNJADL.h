#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BAFMIKNJADL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DBC4D0)
#define BAFMIKNJADL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DBC420)
#define BAFMIKNJADL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DBC240)
#define BAFMIKNJADL__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBC4C0)

inline static constexpr unsigned int BAFMIKNJADL_TypeDefinitionIndex = 88277;

class BAFMIKNJADL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HBECBIHICJP; // 0x18
	::EBCLJGKEICM* ECIHBDDGPGC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x38
	::UnityEngine::GameObject* MDFCPIOFDFN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFMIKNJADL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAFMIKNJADL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAFMIKNJADL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFMIKNJADL_OOMHGIGLFKE_OFFSET))(this);
	}
};
