#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CFDEBGAAGLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142540D0)
#define CFDEBGAAGLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14253FD0)
#define CFDEBGAAGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x142540C0)

inline static constexpr unsigned int CFDEBGAAGLO_TypeDefinitionIndex = 43901;

class CFDEBGAAGLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CPDKGFMDNPO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::UnityEngine::Transform* NOJAKNPGFIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEBGAAGLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFDEBGAAGLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFDEBGAAGLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
