#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EAHGAIPDEAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC61DE0)
#define EAHGAIPDEAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC61C50)
#define EAHGAIPDEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC61DD0)

inline static constexpr unsigned int EAHGAIPDEAO_TypeDefinitionIndex = 53213;

class EAHGAIPDEAO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::MoleMole::MonoGamepadNavigatableList* JFHAANPNJLE; // 0x20
	::MoleMole::MonoGamepadCustomList* FIAHEJJHKON; // 0x28
	::MoleMole::MonoGamepadCustomList* ANJJBGIAMFC; // 0x30
	::MonoUITableScrollV2* LODDJMAGJBD; // 0x38
	::MoleMole::UIGeneralButtonController* LJNJLBAILFO; // 0x40
	::MoleMole::MonoGamepadNavigatableList* MBJJDHJKDGG; // 0x48
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x50
	::MonoUITableScrollV2* KIAOFNNHDNL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AMNIIEDOGCN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGAIPDEAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAHGAIPDEAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAHGAIPDEAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
