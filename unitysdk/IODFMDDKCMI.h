#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UIImgText; }

#define IODFMDDKCMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C1B030)
#define IODFMDDKCMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C1AF20)
#define IODFMDDKCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1B020)

inline static constexpr unsigned int IODFMDDKCMI_TypeDefinitionIndex = 51918;

class IODFMDDKCMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CDALDGLHJPD; // 0x18
	::UnityEngine::UI::Text* DOAPALGAOOJ; // 0x20
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* JJEBPGBELOD; // 0x28
	::UnityEngine::UI::Extension::UIImgText* PDFIMGEPCGK; // 0x30
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* FKBJHIPAGFE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODFMDDKCMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IODFMDDKCMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IODFMDDKCMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
