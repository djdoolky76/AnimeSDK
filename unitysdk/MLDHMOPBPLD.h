#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MLDHMOPBPLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1427D5A0)
#define MLDHMOPBPLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1427D4C0)
#define MLDHMOPBPLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1427D590)

inline static constexpr unsigned int MLDHMOPBPLD_TypeDefinitionIndex = 49670;

class MLDHMOPBPLD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* DKPNLCNOMPH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OIJIFNIDOCL; // 0x20
	::UnityEngine::GameObject* BNHIIMIFPEI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDHMOPBPLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLDHMOPBPLD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLDHMOPBPLD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
